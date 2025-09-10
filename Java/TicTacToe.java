import javax.swing.ImageIcon;
import javax.swing.JFrame;
import javax.swing.JLabel;
import java.awt.GridLayout;
import java.awt.Color;
import java.awt.event.MouseEvent;
import java.awt.Point;
import java.awt.event.MouseAdapter;
import java.awt.Font;

public class TicTacToe{

    static JLabel labels[]=new JLabel[9];
    static JFrame frame;
    static Point clickPoint=new Point(0,0);
    static boolean isPlayer=false;
    static boolean exitFlag=false;
    static int depth=9;
    static char cAI='O',cPlayer='X';
    char[] board=new char[9];
    JFrame frame2=new JFrame("hee hee");
    JLabel label=new JLabel();

    public static void main(String args[]){
        TicTacToe obj=new TicTacToe();
        obj.nextTurn();
    }

    public TicTacToe(){

        label.setFont(new Font("Serif", Font.BOLD, 20));
        frame2.setSize(250,200);
        frame2.setLocationRelativeTo(null);
        label.setHorizontalAlignment(JLabel.CENTER);
        frame2.add(label);

        frame=new JFrame();
        frame.setResizable(false);
        frame.setLayout(new GridLayout(3,3,5,5));
        frame.setTitle("Tic-Tac-Toe");
        frame.getContentPane().setBackground(Color.BLACK);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(600,600);
        frame.setLocationRelativeTo(null);

        for(int i=0;i<9;i++) {
            labels[i]=new JLabel();
        }

        for(JLabel p: labels) {
            p.setOpaque(true);
            p.setVisible(true);
            p.setBackground(Color.WHITE);
            frame.add(p);
            //System.out.println(p.getHeight()+" "+p.getWidth());
        }

        for(int i=0;i<9;i++) {
            board[i]=' ';
        }

        frame.setVisible(true);
        frame.addMouseListener(new clickListener());
    }

    private class clickListener extends MouseAdapter{

        ImageIcon X=new ImageIcon("D:\\Tic-Tac-Toe\\src\\X.png");

        public void mouseClicked(MouseEvent e) {

            if(exitFlag) {
                return;
            }

            clickPoint = e.getPoint();

            int pos=getClickedPanelIndex(clickPoint);
            if(board[pos]!=' ') {
                return;
            }

            //System.out.println(clickPoint);
            if(isPlayer) {
                JLabel marker=pointTo(clickPoint);
                marker.setIcon(X);
                depth--;
                isPlayer=false;    
            }
            nextTurn();
        }

        private int getClickedPanelIndex(Point clickPoint) {
            // TODO Auto-generated method stub
            int index=0;

            int x=(int) clickPoint.getX();
            int y=(int) clickPoint.getY();

            if(x>=0 && y<=200) {
                if(x<=195) {
                    index=0;
                }
                else if(x<=395) {
                    index=1;
                }
                else
                    index=2;
            }
            else if(x>=0 && y<=395) {
                if(x<=195) {
                    index=3;
                }
                else if(x<=395) {
                    index=4;
                }
                else
                    index=5;
            }
            else if(x>=0 && y<=595) {
                if(x<=195) {
                    index=6;
                }
                else if(x<=395) {
                    index=7;
                }
                else
                    index=8;
            }
            return index;
        }

        public JLabel pointTo (Point p) {
            int x=(int) p.getX();
            int y=(int) p.getY();
            //System.out.println(x+" "+y);

            if(x>=0 && y<=200) {
                if(x<=195) {
                    board[0]='X';
                    return labels[0];
                }
                else if(x<=395) {
                    board[1]='X';
                    return labels[1];
                }
                else if(x<=595) {
                    board[2]='X';
                    return labels[2];
                }
            }

            else if(x>=0 && y<=395) {
                if(x<=195) {
                    board[3]='X';
                    return labels[3];
                }
                else if(x<=395) {
                    board[4]='X';
                    return labels[4];
                }
                else if(x<=595) {
                    board[5]='X';
                    return labels[5];
                }
            }

            else if(x>=0 && y<=595){

                if(x<=195) {
                    board[6]='X';
                    return labels[6];
                }
                else if(x<=395) {
                    board[7]='X';
                    return labels[7];
                }
                else if(x<=595) {
                    board[8]='X';
                    return labels[8];
                }
            }

            return null;
        }
    }
    public void nextTurn() {

        if(isPlayer) {
            return;
        }

        ImageIcon O=new ImageIcon("D:\\Tic-Tac-Toe\\src\\O.png");
        //System.out.println(Arrays.toString(board));

        int move=aiMove(depth, board);
        //System.out.println(move);
        board[move]='O';
        labels[move].setIcon(O);
        depth--;

        char ch=winningConditions(board);
        //System.out.println(ch);
        if(ch=='O') {
            // label.setText("O wins");
            frame2.setVisible(true);
            //System.out.println("O wins");
            String text="";
            text="O wins";
            label.setText(text);
            exitFlag = true;
        }
        else if(ch=='X') {
            System.out.println("X wins");
            exitFlag=true;
        }
        else if(ch==' ' && depth==0) {
            label.setText("It's a tie :P");
            frame2.setVisible(true);
            //System.out.println("Its a tie :P");
            exitFlag=true;
        }

        isPlayer=true;
    }
    public int aiMove(int depth, char[] b)
    {
        int minEva=99999;
        int move=0; int eva=0;
        int vacant[]= vacantSpots(b);
        //System.out.println(Arrays.toString(vacant));
        for(int spot: vacant){
            b[spot]=cAI;
            eva=minimax(b, depth-1, true);
            if(eva<minEva)
            {
                minEva=eva;
                move=spot;
            }
            b[spot]=' ';
        }
        return move;
    }

    public int minimax(char[] Board, int depth, boolean isPlayer){
        //Base case- static evaluation of the board
        if(depth==0 || winningConditions(Board)=='X' || winningConditions(Board)=='O')
        {
            char ch=winningConditions(Board);
            if(ch==cAI)
                return -10;
            else if(ch==cPlayer)
                return 10;
            else return 0;
        }
        if(isPlayer)
        {
            int vacant[]=vacantSpots(Board);
            int eva=0;
            int maxEva=-99999;
            for(int spot: vacant){
                Board[spot]=cPlayer;
                eva=minimax(Board, depth-1, false);
                Board[spot]=' ';
                maxEva=Math.max(eva,maxEva);
            }
            return maxEva;
        }
        else{
            int vacant[]=vacantSpots(Board);
            int minEva=9999;
            int eva=0;
            for(int spot: vacant){
                Board[spot]=cAI;
                eva=minimax(Board, depth-1, true);
                Board[spot]=' ';
                minEva = Math.min(eva, minEva);
            }
            return minEva;
        }
    }

    private int[] vacantSpots(char[] board2) {
        //System.out.println(Arrays.toString(board2));
        int vacantSpots[];
        String hold="";
        for(int i=0;i<9;i++)
        {
            if(board2[i]==' ')
                hold+=i;
        }
        vacantSpots=new int[hold.length()];
        for(int i=0;i<hold.length();i++)
        {
            vacantSpots[i]=hold.charAt(i)-48;
        }
        return vacantSpots;
    }

    private char winningConditions(char[] board2) {

        if(board[0]==board[1] && board[0]==board[2] && board[0]!=' ')
            return board[0];
        else if(board[3]==board[4] && board[3]==board[5] && board[3]!=' ')
            return board[3];
        else if(board[6]==board[7] && board[6]==board[8] && board[6]!=' ')
            return board[6];
        else if(board[0]==board[3] && board[0]==board[6] && board[0]!=' ')
            return board[0];
        else if(board[1]==board[4] && board[1]==board[7] && board[1]!=' ')
            return board[1];
        else if(board[2]==board[5] && board[2]==board[8] && board[2]!=' ')
            return board[2];
        else if(board[0]==board[4] && board[0]==board[8] && board[0]!=' ')
            return board[0];
        else if(board[2]==board[4] && board[2]==board[6] && board[2]!=' ')
            return board[2];
        else return ' ';
    }
}
