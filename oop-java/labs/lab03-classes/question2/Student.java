package question2;
//yyyyyyyyyyyyyyyyyyyyyyy
public class Student {
	private int ID;
	//yyyyyyyyyyyyyyy
	public Student(int ID) {
		if (ID <= 0) {
			this.ID = 0;
		} else {
			this.ID = ID;
		}
	}
	
	public int getID() {
		return ID;
	}
	//yyyyyyyyyyyyyyy
	public static void testStudent() {
		Student s1 = new Student(9999999);
		System.out.println(s1.getID() == 9999999);
		Student s2 = new Student(-9999999);
		System.out.println(s2.getID() == 0);
		Student s3 = new Student(0);
		System.out.println(s3.getID() == 0);
	}
}
//yyyyyyyyyyyyyyyyy