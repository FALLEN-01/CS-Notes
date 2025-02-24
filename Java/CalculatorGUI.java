import javax.swing.*;
import java.awt.event.*;

class Calculator extends JFrame implements ActionListener {
    private JTextField t1;
    private JButton b1, b2, b3, b4, b5, b6, b7, b8, b9, b10, b11, b12, b13, b14, b15, b16;
    private Integer res;
    private String operation;

    public Calculator() {
        setLayout(null);
        setSize(400, 400);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);

        t1 = new JTextField();
        t1.setBounds(100, 50, 200, 30);

        b1 = new JButton("1"); b1.setBounds(100, 100, 50, 30);
        b2 = new JButton("2"); b2.setBounds(150, 100, 50, 30);
        b3 = new JButton("3"); b3.setBounds(200, 100, 50, 30);
        b4 = new JButton("+"); b4.setBounds(250, 100, 50, 30);

        b5 = new JButton("4"); b5.setBounds(100, 130, 50, 30);
        b6 = new JButton("5"); b6.setBounds(150, 130, 50, 30);
        b7 = new JButton("6"); b7.setBounds(200, 130, 50, 30);
        b8 = new JButton("-"); b8.setBounds(250, 130, 50, 30);

        b9 = new JButton("7"); b9.setBounds(100, 160, 50, 30);
        b10 = new JButton("8"); b10.setBounds(150, 160, 50, 30);
        b11 = new JButton("9"); b11.setBounds(200, 160, 50, 30);
        b12 = new JButton("*"); b12.setBounds(250, 160, 50, 30);

        b13 = new JButton("/"); b13.setBounds(100, 190, 50, 30);
        b14 = new JButton("%"); b14.setBounds(150, 190, 50, 30);
        b15 = new JButton("="); b15.setBounds(200, 190, 50, 30);
        b16 = new JButton("C"); b16.setBounds(250, 190, 50, 30);

        add(t1); add(b1); add(b2); add(b3); add(b4); add(b5); add(b6);
        add(b7); add(b8); add(b9); add(b10); add(b11); add(b12); add(b13);
        add(b14); add(b15); add(b16);

        b1.addActionListener(this); b2.addActionListener(this); b3.addActionListener(this);
        b4.addActionListener(this); b5.addActionListener(this); b6.addActionListener(this);
        b7.addActionListener(this); b8.addActionListener(this); b9.addActionListener(this);
        b10.addActionListener(this); b11.addActionListener(this); b12.addActionListener(this);
        b13.addActionListener(this); b14.addActionListener(this); b15.addActionListener(this);
        b16.addActionListener(this);

        setVisible(true);
    }

    public void actionPerformed(ActionEvent e) {
        String command = e.getActionCommand();

        if (command.matches("[0-9]")) {
            t1.setText(t1.getText() + command);
        } else if (command.equals("C")) {
            t1.setText("");
            res = 0;
            operation = null;
        } else if (command.equals("=")) {
            doAction(operation);
        } else {
            if (t1.getText().isEmpty()) return;
            if (operation == null) {
                res = Integer.parseInt(t1.getText());
                t1.setText("");
                operation = command;
            } else {
                doAction(operation);
                operation = command;
            }
        }
    }

    public void doAction(String op) {
        try {
            if (operation == null) {
                operation = op;
                res = Integer.parseInt(t1.getText());
                t1.setText("");
            } else {
                switch (operation) {
                    case "+":
                        res += Integer.parseInt(t1.getText());
                        break;
                    case "-":
                        res -= Integer.parseInt(t1.getText());
                        break;
                    case "/":
                        if (t1.getText().equals("0")) {
                            throw new ArithmeticException("Divide by Zero");
                        }
                        res /= Integer.parseInt(t1.getText());
                        break;
                    case "*":
                        res *= Integer.parseInt(t1.getText());
                        break;
                    case "%":
                        res %= Integer.parseInt(t1.getText());
                        break;
                }
                t1.setText(res.toString());
                operation = null;
            }
        } catch (ArithmeticException e) {
            t1.setText("Error");
            res = 0;
            operation = null;
        }
    }

    public static void main(String[] args) {
        new Calculator();
    }
}
