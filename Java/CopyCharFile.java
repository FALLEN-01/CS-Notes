import java.io.*;

class CopyCharFile {
    public static void main(String[] args) {
        @SuppressWarnings("unused")
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        try {
            FileReader fis = new FileReader("source.txt");
            FileWriter fos = new FileWriter("output.txt");
            int bufferSize;
            char[] buffer = new char[1024];
            while ((bufferSize = fis.read(buffer)) != -1) {
                fos.write(buffer, 0, bufferSize);
            }
            fis.close();
            fos.close();
            System.out.println("File copied successfully.");
        } catch (FileNotFoundException e) {
            System.out.print("Error: " + e);
        } catch (IOException e) {
            System.out.println("An error occurred: " + e);
        }
    }
}

