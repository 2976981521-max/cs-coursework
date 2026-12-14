package question6;

public class Start {
    public static void main(String[] args) {
        // Run the GUI on the event dispatch thread.
        javax.swing.SwingUtilities.invokeLater(new Runnable() {
            @Override
            public void run() {
                new MyFrame();
            }
        });
    }
}
