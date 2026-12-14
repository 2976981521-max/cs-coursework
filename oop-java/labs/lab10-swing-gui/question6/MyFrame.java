package question6;

import java.awt.BorderLayout;
import java.awt.FlowLayout;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JPanel;

public class MyFrame extends JFrame {
    public MyFrame() {
        this.setTitle("Question 6");
        this.setSize(400, 300);
        this.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        this.setLayout(new BorderLayout());

        MyPanel centerPanel = new MyPanel();

        // Top panel with Reset and Undo buttons.
        JPanel topPanel = new JPanel(new FlowLayout(FlowLayout.CENTER));
        JButton resetButton = new JButton("Reset");
        JButton undoButton = new JButton("Undo");

        resetButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                // Clear the drawing.
                centerPanel.clearAllPoints();
            }
        });

        undoButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                // Remove the last point.
                centerPanel.undoPoint();
            }
        });

        topPanel.add(resetButton);
        topPanel.add(undoButton);
        this.add(topPanel, BorderLayout.NORTH);

        // Drawing panel in the center.
        this.add(centerPanel, BorderLayout.CENTER);

        this.setVisible(true);
    }
}
