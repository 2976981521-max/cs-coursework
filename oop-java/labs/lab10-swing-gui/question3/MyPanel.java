package question3;

import java.awt.Color;
import java.awt.Graphics;
import java.awt.Point;
import java.awt.event.MouseAdapter;
import java.awt.event.MouseEvent;
import java.util.ArrayList;

import javax.swing.JPanel;

public class MyPanel extends JPanel {
    private ArrayList<Point> points;

    public MyPanel() {
        points = new ArrayList<Point>();

        this.addMouseListener(new MouseAdapter() {
            @Override
            public void mouseClicked(MouseEvent e) {
                if (e.getButton() == MouseEvent.BUTTON1) {
                    // Store every clicked point.
                    Point point = e.getPoint();
                    points.add(point);
                    System.out.println("Left button clicked at " + point.x + ", " + point.y);
                    repaint();
                }
            }
        });
    }

    @Override
    protected void paintComponent(Graphics g) {
        super.paintComponent(g);

        g.setColor(Color.RED);
        // Draw all saved points.
        for (int i = 0; i < points.size(); i++) {
            Point point = points.get(i);
            g.fillRect((int) point.getX(), (int) point.getY(), 1, 1);
        }
    }
}
