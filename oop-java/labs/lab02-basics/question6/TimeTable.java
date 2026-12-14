package question6;

public class TimeTable {

	public static void main(String[] args) {
		// TODO Auto-generated method stub
		System.out.println("* |  1  2  3  4  5  6  7  8  9");
		System.out.println("-------------------------------");
		// nested for
		for(int i=1;i<=9;i++) {
			//i for row
			System.out.print(i+" |");
			for(int j=1;j<=9;j++) {
			//j for column
				int product=i*j;
				// if product <10,print 2 spaces
				if(product<10) {
					System.out.print("  "+product);
				}
				//else, print 1 space
				else {
					System.out.print(" "+product);
				}
			}
			System.out.println();
		}
		
	}

}
