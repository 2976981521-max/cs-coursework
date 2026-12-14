package question2;

import java.awt.BorderLayout;
import java.awt.FlowLayout;

import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JPanel;

public class MyFrame extends JFrame {
    public MyFrame() {
        this.setTitle("Question 2");
        this.setSize(400, 300);
        this.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        this.setLayout(new BorderLayout());

        // Top panel with two buttons.
        JPanel topPanel = new JPanel(new FlowLayout(FlowLayout.CENTER));
        topPanel.add(new JButton("Button 1"));
        topPanel.add(new JButton("Button 2"));
        this.add(topPanel, BorderLayout.NORTH);

        // Drawing panel in the center.
        this.add(new MyPanel(), BorderLayout.CENTER);

        this.setVisible(true);
    }
}
