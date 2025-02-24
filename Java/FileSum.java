import java.io.*;

public class FileSum {
    @SuppressWarnings("resource")
    public static void main(String[] args) {
        try (BufferedReader br = new BufferedReader(new InputStreamReader(System.in))) {
            FileReader fis = new FileReader("numbers.txt");
            BufferedReader fileReader = new BufferedReader(fis);
            FileWriter fos = new FileWriter("numberoutput.txt");
            String line;
            if ((line = fileReader.readLine()) != null) {
                String[] numbers = line.split("\\s+");
                int sum = 0;
                for (String num : numbers) {
                    int currentNumber = Integer.parseInt(num);
                    System.out.print(currentNumber + " ");
                    sum += currentNumber;
                }
                BufferedWriter bw = new BufferedWriter(fos);
                for (String num : numbers) {
                    bw.write("Integer: " + num + "\n");
                }
                bw.write("Sum: " + sum);
                bw.close();
                System.out.println("\nSum and Integers copied to numberoutput.txt");
            } else {
                System.out.println("Input file is empty.");
            }
        } catch (IOException e) {
            System.out.println("Error: " + e);
        }
        
    }
}

