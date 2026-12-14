package question2;
import java.util.Scanner;
public class SumOfDigits {

	public static void main(String[] args) {
		System.out.print("Input an integer between 0 and 1000:");
		Scanner input=new Scanner(System.in);
		//get an integer
		int i=input.nextInt();
		//get units
		int units= i % 10;
		//get hundreds
		int hundreds = i/100;
		//get tens 
		int tens=(i/10)%10;
		int sum=tens+hundreds+units;
		System.out.println("The sumofall digits in "+i+" is "+sum);

	}

}
