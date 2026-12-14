package question2;

import java.awt.Color;
import java.awt.Graphics;
import java.awt.event.MouseAdapter;
import java.awt.event.MouseEvent;

import javax.swing.JPanel;

public class MyPanel extends JPanel {
    private int x = -1;
    private int y = -1;

    public MyPanel() {
        this.addMouseListener(new MouseAdapter() {
            @Override
            public void mouseClicked(MouseEvent e) {
                if (e.getButton() == MouseEvent.BUTTON1) {
                    // Save the last click position.
                    x = e.getX();
                    y = e.getY();
                    System.out.println("Left button clicked at " + x + ", " + y);
                    // Ask Swing to redraw the panel.
                    repaint();
                }
            }
        });
    }

    @Override
    protected void paintComponent(Graphics g) {
        super.paintComponent(g);

        if (x >= 0 && y >= 0) {
            // Draw one small red point.
            g.setColor(Color.RED);
            g.fillRect(x, y, 1, 1);
        }
    }
}
