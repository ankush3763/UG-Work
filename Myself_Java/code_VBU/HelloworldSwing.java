import javax.swing.*;
public class HelloworldSwing {
    public static void main(String[] args){
        JFrame frame = new JFrame("HelloworldSwing");
        final JLabel label = new JLabel("HELLO WORLD");
        frame.getContentPane() .add(label);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.pack();
        frame.pack();
        frame.setVisible(true);


    }
}