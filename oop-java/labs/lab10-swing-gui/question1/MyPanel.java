package question1;

import java.awt.event.MouseAdapter;
import java.awt.event.MouseEvent;

import javax.swing.JPanel;

public class MyPanel extends JPanel {
    public MyPanel() {
        this.addMouseListener(new MouseAdapter() {
            @Override
            public void mouseClicked(MouseEvent e) {
                // Only handle left mouse clicks.
                if (e.getButton() == MouseEvent.BUTTON1) {
                    System.out.println("Left button clicked at " + e.getX() + ", " + e.getY());
                }
            }
        });
    }
}
