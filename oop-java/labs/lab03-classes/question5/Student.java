package question5;

public class Student {
	private int ID;
	private String name;
	private char grade = 'A';
	//yyyyyyyyyyyyyyyy
	public Student(int ID, String name) {
		if (ID <= 0) {
			this.ID = 0;
		} else {
			this.ID = ID;
		}
		this.name = name;
	}
	//yyyyyyyyyyyyyyyyyyyyyyy
	public Student(int ID, String name, char grade) {
		if (ID <= 0) {
			this.ID = 0;
		} else {
			this.ID = ID;
		}
		this.name = name;
		this.grade = grade;
	}
	//yyyyyyyyyyyyyyyyyy
	public int getID() { return ID; }
	public String getName() { return name; }
	public void setName(String name) { this.name = name; }
	public char getGrade() { return grade; }
	public void setGrade(char grade) { this.grade = grade; }
	
	public static void testStudent() {
		Student s1 = new Student(9999999, "Alice");
		System.out.println(s1.getID() == 9999999);
		System.out.println(s1.getName() == "Alice");
		s1.setName("Smith");
		System.out.println(s1.getName() == "Smith");
		//uuuuuuuuuuuuuuuuu
		System.out.println(s1.getGrade() == 'A');
		s1.setGrade('F');
		System.out.println(s1.getGrade() == 'F');
		//uuuuuuuu
		Student s2 = new Student(-9999999, "Unknown");
		System.out.println(s2.getID() == 0);
		Student s3 = new Student(0, "Unknown");
		System.out.println(s3.getID() == 0);
		System.out.println(s2.getGrade() == 'A');
		//yyyyy
		Student s4 = new Student(9999999, "Alice", 'B');
		System.out.println(s4.getID() == 9999999);
		System.out.println(s4.getName() == "Alice");
		System.out.println(s4.getGrade() == 'B');
		//jjjjjj
		Student s5 = new Student(-9999999, "Unknown", 'C');
		System.out.println(s5.getID() == 0);
		Student s6 = new Student(0, "Unknown", 'C');
		System.out.println(s6.getID() == 0);
        System.out.println(s5.getGrade() == 'C'); 
	}
}
