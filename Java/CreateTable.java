import java.sql.*;

public class CreateTable {
    public static void main(String[] args) {

        // Establish connection and execute query
        try (Connection conn = DriverManager.getConnection("jdbc:mysql://localhost:3306/jb","root", "1234");
             Statement stmt = conn.createStatement()) {

            // Execute the SQL query
            stmt.executeUpdate("CREATE TABLE Employees ("
                + "id INT AUTO_INCREMENT PRIMARY KEY, "
                + "name VARCHAR(100) NOT NULL, "
                + "age INT NOT NULL, "
                + "department VARCHAR(50)"
                + ")"); // SQL query to create a table
            System.out.println("Table 'Employees' created successfully!");

        } catch (Exception e) {
            e.printStackTrace();
        }
    }
}
