import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class jasw{ //extends JFrame implements ActionListener{
  JButton button,button1;
  JLabel lab;
  
  void jaws(){
   JFrame fr = new JFrame("asdfg");
          fr.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
         //JButton bfds ;//= new Jbutton();
        
         fr.setLayout(new FlowLayout());
          button = new JButton("aaaaaaaa");
         //button.addActionListener(this);
         fr.add(button);
         lab = new JLabel("yyyyyyy");
         lab.add(lab);
         //fr.
         fr.setSize(800,400);
         //fr.
        
         fr.setVisible(true);
         fr.pack();
  }
 
   /* public void actionPerformed(ActionEvent e){
   if(e.getSource()==button){


    lab.setText("gggggg");
   }


    }
     */
  
    public static void main(String[] args){

        new jasw();


    }
    
}
