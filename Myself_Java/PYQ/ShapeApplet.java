import java.awt.*;
import java.applet.*;
import java.awt.event.*;

public class ShapeApplet extends Applet implements ActionListener {
    Button circleButton, rectangleButton;
    boolean drawCircle, drawRectangle;
    
    public void init() {
        circleButton = new Button("Draw Circle");
        rectangleButton = new Button("Draw Rectangle");
        
        circleButton.addActionListener(this);
        rectangleButton.addActionListener(this);
        
        add(circleButton);
        add(rectangleButton);
    }
    
    public void actionPerformed(ActionEvent e) {
        if (e.getSource() == circleButton) {
            drawCircle = true;
            drawRectangle = false;
        } else if (e.getSource() == rectangleButton) {
            drawCircle = false;
            drawRectangle = true;
        }
        
        repaint(); // Trigger a repaint to update the applet display
    }
    
    public void paint(Graphics g) {
        super.paint(g);
        
        if (drawCircle) {
            g.setColor(Color.RED);
            g.fillOval(50, 50, 100, 100);
        } else if (drawRectangle) {
            g.setColor(Color.GREEN);
            g.fillRect(50, 50, 150, 100);
        }
    }
}
 
