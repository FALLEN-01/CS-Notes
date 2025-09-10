import javax.swing.*;
import java.awt.*;
import java.awt.event.*;
import java.sql.*;

public class SimpleLogin extends JFrame implements ActionListener {
    private JTextField userField;
    private JPasswordField passField;

    // Database credentials (update if needed)
    private static final String DB_URL = "jdbc:mysql://localhost:3306/userdb";
    private static final String DB_USER = "root";       // Your MySQL username
    private static final String DB_PASS = "12345";   // Your MySQL password

    public SimpleLogin() {
        setTitle("Login Page");
        setSize(400, 250);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setLocationRelativeTo(null);

        JPanel panel = new JPanel(new GridBagLayout());
        panel.setBorder(BorderFactory.createEmptyBorder(20, 20, 20, 20));
        panel.setBackground(new Color(245, 245, 245));

        GridBagConstraints gbc = new GridBagConstraints();
        gbc.insets = new Insets(10, 10, 10, 10);
        gbc.fill = GridBagConstraints.HORIZONTAL;

        // Username
        gbc.gridx = 0; gbc.gridy = 0;
        panel.add(new JLabel("Username:"), gbc);

        userField = new JTextField(15);
        gbc.gridx = 1; gbc.gridy = 0;
        panel.add(userField, gbc);

        // Password
        gbc.gridx = 0; gbc.gridy = 1;
        panel.add(new JLabel("Password:"), gbc);

        passField = new JPasswordField(15);
        gbc.gridx = 1; gbc.gridy = 1;
        panel.add(passField, gbc);

        // Login button
        JButton loginButton = new JButton("Login");
        loginButton.setPreferredSize(new Dimension(100, 30));
        loginButton.setBackground(new Color(70, 130, 180));
        loginButton.setForeground(Color.WHITE);
        loginButton.setFocusPainted(false);

        gbc.gridx = 1; gbc.gridy = 2;
        panel.add(loginButton, gbc);

        add(panel);
        loginButton.addActionListener(this);

        setVisible(true);
    }

    @Override
    public void actionPerformed(ActionEvent e) {
        String username = userField.getText().trim();
        String password = new String(passField.getPassword()).trim();

        if (checkLogin(username, password)) {
            JOptionPane.showMessageDialog(this,
                    "✅ Login successful! Welcome " + username,
                    "Success", JOptionPane.INFORMATION_MESSAGE);
        } else {
            JOptionPane.showMessageDialog(this,
                    "❌ User not found or invalid credentials",
                    "Error", JOptionPane.ERROR_MESSAGE);
        }
    }

    // Function to check login credentials from database
  private boolean checkLogin(String username, String password) {
    boolean isValid = false;

    try {
        // Load MySQL JDBC Driver
        Class.forName("com.mysql.cj.jdbc.Driver");


        Connection conn = DriverManager.getConnection(DB_URL, DB_USER, DB_PASS);
        String sql = "SELECT * FROM users WHERE username = ? AND password = ?";
        PreparedStatement pst = conn.prepareStatement(sql);
        pst.setString(1, username);
        pst.setString(2, password);

        ResultSet rs = pst.executeQuery();
        if (rs.next()) {
            isValid = true;
        }

        rs.close();
        pst.close();
        conn.close();

    } catch (Exception ex) {   // changed SQLException → Exception to also catch ClassNotFoundException
        ex.printStackTrace();
    }
    return isValid;
}

    public static void main(String[] args) {
        SwingUtilities.invokeLater(SimpleLogin::new);
    }
}