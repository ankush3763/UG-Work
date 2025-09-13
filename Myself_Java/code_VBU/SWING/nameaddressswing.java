package SWING;
import javax.swing.*;
public class nameaddressswing {
    public static void main(String[] args) {


    
        JFrame frame = new JFrame("NameAddressFrame");

        final JLabel nameLabel = new JLabel("My name is ");
        JTextField nameTextField = new JTextField("ANKUSH KUMAR GIRI");
        final JLabel addressLabel = new JLabel("Address:");
        JTextField addressTextField = new JTextField("Village+Post-Berui;PS-Baniapur;District-Saran");

        frame.getContentPane().add(nameLabel);
        frame.getContentPane().add(addressLabel);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        
        frame.pack();
        frame.setVisible(true);
    }
}
    