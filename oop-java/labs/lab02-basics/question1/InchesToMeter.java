package question1;
import java.util.Scanner;
public class InchesToMeter {

	public static void main(String[] args) {
		System.out.print("Input a value for inches: ");
		Scanner input=new Scanner(System.in);
		//get a double
		double inch=input.nextDouble(); 
		double meters=inch*0.0254;
		System.out.println(inch+" inches is "+meters+"meters");

	}

}
