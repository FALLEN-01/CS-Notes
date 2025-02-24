import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class W extends JFrame{
    
    public W(){
        JLabel jl = new JLabel("");
        setTitle("hello");
        setLayout(new FlowLayout());
        setSize(220,90);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        JButton b1 = new JButton("OK");
        JButton b2 = new JButton("CANCEL");
        b1.addActionListener(new ActionListener(){public void actionPerformed(ActionEvent e){jl.setText("OK PRESSED");}});
        b2.addActionListener(new ActionListener(){public void actionPerformed(ActionEvent e){jl.setText("CANCEL PRESSED");}});
        add(b1); add(b2);add(jl);
        setVisible(true);
    }

    public static void main(String args[]){
        new W();
    }
}