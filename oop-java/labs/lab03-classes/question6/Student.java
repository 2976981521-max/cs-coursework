package question6;

public class Student{
	    //Your code here
	private int ID;
	private String name;
	private char grade='A';
	private boolean sleeping=false;
	public Student(int ID,String name) {
		this.ID=ID;
		this.name=name;
	}
	public Student(int ID,String name,char grade) {
		this.ID=ID;
		this.name=name;
		this.grade=grade;
	}
	public int getID() {
		return ID;
	}
	public String getName() {
		return name;
	}
	public void setName(String name) {
		this.name=name;
	}
	public char getGrade() {
		return grade;
	}
	public void setGrade(char grade) {
		this.grade=grade;
	}
	public boolean isSleeping() {
		return sleeping;
	}
	public void goToSleep() {
		this.sleeping=true;
		switch(grade) {
		case 'A':
			grade='B';
			break;
		case 'B':
			grade='C';
			break;
		case 'C':
			grade='D';
			break;
		case 'D':
			grade='F';
			break;
		default:
			grade='F';
		}
	}/////////////////
	public void wakeUp() {
		this.sleeping=false;
	}
	
	public static void testStudent() {
		// Testing the first constructor and the getID method
		Student s1 = new Student(9999999, "Alice");
		System.out.println(s1.getID() == 9999999);

		// Testing the getName and setName methods
		System.out.println(s1.getName() == "Alice");
		s1.setName("Smith");
		System.out.println(s1.getName() == "Smith");

		// Testing the getGrade and setGrade methods
		System.out.println(s1.getGrade() == 'A');
		s1.setGrade('B');
		System.out.println(s1.getGrade() == 'B');

		// Testing the isSleeping, goToSleep, and wakeUp methods
		// As part of these tests we need to check that the grade
		// correctly changes when the students goes to sleep and
		// when the student wakes up.
		System.out.println(s1.isSleeping() == false);
		s1.goToSleep();
		System.out.println(s1.isSleeping() == true);
		System.out.println(s1.getGrade() == 'C');
		s1.wakeUp();
		System.out.println(s1.isSleeping() == false);
		System.out.println(s1.getGrade() == 'C');

		// The 'if' statement of the goToSleep method has two
		// branches: one for the 'A', 'B', and 'C' cases, and one
		// for the 'D', 'F', and 'other' cases.  We tested the first
		// branch just above, so here we test the other branch
		s1.setGrade('X');
		s1.goToSleep();
		System.out.println(s1.isSleeping() == true);
		System.out.println(s1.getGrade() == 'F');
		s1.wakeUp();
		System.out.println(s1.isSleeping() == false);
		System.out.println(s1.getGrade() == 'F');

		// Testing the 'if' test in the first constructor
		Student s2 = new Student(-9999999, "Unknown");
		System.out.println(s2.getID() == 0);
		Student s3 = new Student(0, "Unknown");
		System.out.println(s3.getID() == 0);

		// Testing the second constructor
		Student s4 = new Student(9999999, "Alice", 'B');
		System.out.println(s4.getID() == 9999999);
		System.out.println(s4.getName() == "Alice");
		System.out.println(s4.getGrade() == 'B');

		// Testing the 'if' test in the second constructor
		Student s5 = new Student(-9999999, "Unknown", 'C');
		System.out.println(s5.getID() == 0);
		Student s6 = new Student(0, "Unknown", 'C');
		System.out.println(s6.getID() == 0);
	}
}