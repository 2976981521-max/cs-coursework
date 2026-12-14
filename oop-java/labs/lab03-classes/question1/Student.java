package question1;

public class Student {
	private int ID;
	public Student(int ID) {
		this.ID=ID;
	}//yyyyyyyyyyyyyyyyyyy
	public int getID() {
		return ID;
	}
	//yyyyyyyyyyyyyyyyyyy

	

	public static void testStudent() {
		// Testing the constructor and the getID method
		Student s = new Student(9999999);
		System.out.println(s.getID() == 9999999);
	}
}
//yyyyyyyyyyyyyyyyyyy