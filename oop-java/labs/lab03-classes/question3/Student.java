package question3;
///////////
public class Student {
	private int ID;
	private String name;
	//tttttttttttttttttttt
	public Student(int ID, String name) {
		if (ID <= 0) {
			this.ID = 0;
		} else {
			this.ID = ID;
		}
		this.name = name;
	}
	//yyyyyyyyyyyyyyyyyyy
	public int getID() { return ID; }
	public String getName() { return name; }
	public void setName(String name) { this.name = name; }
	//yyyyyyyyyyyyyyyyyyyyyy
	public static void testStudent() {
		Student s1 = new Student(9999999, "Alice");
		System.out.println(s1.getID() == 9999999);
		System.out.println(s1.getName() == "Alice");
		s1.setName("Smith");
		System.out.println(s1.getName() == "Smith");
		//yyyyyyyyyyyyyyyyyy
		Student s2 = new Student(-9999999, "Unknown");
		System.out.println(s2.getID() == 0);
		Student s3 = new Student(0, "Unknown");
		System.out.println(s3.getID() == 0);
	}
}