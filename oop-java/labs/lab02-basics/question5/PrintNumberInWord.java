package question5;
import java.util.Scanner;
public class PrintNumberInWord {

	public static void main(String[] args) {
		// TODO Auto-generated method stub
		Scanner input=new Scanner(System.in);
		int i=input.nextInt();
		//if-else statement
		if(i==1)
			System.out.println("ONE");
		else if(i==2)
			System.out.println("TWO");
		else if(i==3)
			System.out.println("THREE");
		else if(i==4)
			System.out.println("FOUR");
		else if(i==5)
			System.out.println("FIVE");
		else if(i==6)
			System.out.println("SIX");
		else if(i==7)
			System.out.println("SEVEN");
		else if(i==8)
			System.out.println("EIGHT");
		else if(i==9)
			System.out.println("NINE");
		// not in 1 to 9
		else
			System.out.println("OTHER");
		//switch-case statement
		switch(i) {
		case 1:
			System.out.println("ONE");
			break;
		case 2:
			System.out.println("TWO");
			break;
		case 3:
			System.out.println("THREE");
			break;
		case 4:
			System.out.println("FOUR");
			break;
		case 5:
			System.out.println("FIVE");
			break;
		case 6:
			System.out.println("SIX");
			break;
		case 7:
			System.out.println("SEVEN");
		case 8:
			System.out.println("EIGHT");
			break;
		case 9:
			System.out.println("NINE");
			break;
		// not in 1 to 9
		default:
			System.out.println("OTHER");
		}
	}

}
