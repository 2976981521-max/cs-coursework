package question2;

public class Student {
	// attribute
	private int ID;
	private boolean sleeping;

	// method
	public Student(int ID) {
		this.ID = ID;
		this.sleeping = false;
	}

	// getter
	public int getID() {
		return ID;
	}

	// decide whether sleeping
	public boolean isSleeping() {
		return sleeping;
	}

	// setter
	public void fallAsleep() {
		if (sleeping == false)
			sleeping = true;
	}

	public void wakeUp() {
		if (sleeping == true)
			sleeping = false;
	}

	public static void testStudent() {
		Student s = new Student(1234567890);

		System.out.println(s.getID() == 1234567890);
		System.out.println(s.isSleeping() == false);
		s.fallAsleep();
		System.out.println(s.isSleeping() == true);
		s.fallAsleep(); // should do nothing because the student is already sleeping
		System.out.println(s.isSleeping() == true);
		s.wakeUp();
		System.out.println(s.isSleeping() == false);
		s.wakeUp(); // should do nothing because the student is already awake
		System.out.println(s.isSleeping() == false);
	}
}