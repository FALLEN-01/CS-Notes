import javax.swing.*;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.util.StringTokenizer;

public class Calculator {
    public static void main(String[] args) {
        JFrame frame = new JFrame("Calculator");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setResizable(false);
        frame.setSize(250, 350);

        JTextField display = new JTextField();
        display.setEditable(false);
        display.setHorizontalAlignment(JTextField.RIGHT);
        display.setPreferredSize(new Dimension(300, 50));
        frame.add(display, BorderLayout.NORTH);

        JPanel panel = new JPanel();
        panel.setLayout(new GridLayout(4, 4));

        String[] buttonLabels = {
            "1","2","3","+",
            "4","5","6","-",
            "7","8","9","*",
            "/","%","=","C"
        };

        ActionListener buttonListener = new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                String command = e.getActionCommand();
                if (command.equals("=")) {
                    String result = evaluateExpression(display.getText());
                    display.setText(result);
                } else if (command.equals("C")) {
                    display.setText("");
                    panel.getComponent(0).requestFocusInWindow();
                } else {
                    display.setText(display.getText() + command);
                }
            }
        };

        for (String label : buttonLabels) {
            JButton button = new JButton(label);
            button.setFocusable(false);
            button.addActionListener(buttonListener);
            panel.add(button);
        }

        frame.add(panel);
        frame.setVisible(true);
    }

    private static String evaluateExpression(String expression) {
        StringTokenizer tokenizer = new StringTokenizer(expression, "+-*/%", true);
        int result = 0;
        int currentNumber = 0;
        String lastOperator = "+";

        while (tokenizer.hasMoreTokens()) {
            String token = tokenizer.nextToken().trim();
            if (token.isEmpty()) continue;

            if (token.matches("\\d+")) {
                currentNumber = Integer.parseInt(token);
            } else if ("+-*/%".contains(token)) {
                result = performOperation(result, currentNumber, lastOperator);
                lastOperator = token;
            }
        }

        result = performOperation(result, currentNumber, lastOperator);
        return String.valueOf(result);
    }

    private static int performOperation(int result, int currentNumber, String operator) {
        switch (operator) {
            case "+":
                return result + currentNumber;
            case "-":
                return result - currentNumber;
            case "*":
                return result * currentNumber;
            case "/":
                if (currentNumber == 0) {
                    JOptionPane.showMessageDialog(null, "Cannot divide by zero!");
                    return result;
                }
                return result / currentNumber;
            case "%":
                return result % currentNumber;
            default:
                return result;
        }
    }
}

