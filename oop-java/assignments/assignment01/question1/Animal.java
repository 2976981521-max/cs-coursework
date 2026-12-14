package question1;

public class Animal {
	private String name;
	private String oldOrYoung;
	private int nLegs;
	private int age;
	private boolean endangered;

	// public method
	// constructor to initialize
	public Animal(String name, int nLegs, int age, boolean endangered) {
		this.name = name;
		this.nLegs = nLegs;
		this.age = age;
		this.endangered = endangered;
	}

	public String getName() {
		return name;
	}

	public void setName(String name) {
		this.name = name;
	}

	public int getnLegs() {
		return nLegs;
	}

	public void setnLegs(int nLegs) {
		this.nLegs = nLegs;
	}

	public int getAge() {
		return age;
	}

	public void setAge(int age) {
		this.age = age;
		// update oldOrYoung
		if (age > 5)
			this.oldOrYoung = "old";
		else
			this.oldOrYoung = "young";

	}

	public boolean getEndangered() {
		if (endangered == true)
			return true;
		else
			return false;
	}

	public void setEndangered(boolean endangered) {
		this.endangered = endangered;
	}

	public String getOldOrYoung() {
		// condition, decide whether old or young
		if (this.age > 5)
			return "old";
		else
			return "young";
	}

	public void info() {
		// print out all information
		if (getEndangered() == true) {
			System.out.println("The " + name + " has an age of " + age + ", a " + getOldOrYoung() + " animal.");
		}
	}

	public static void testAnimal() {
		Animal animal = new Animal("Elephant", 4, 10, true);

		// test the constructor
		System.out.println(animal.getName() == "Elephant");
		System.out.println(animal.getnLegs() == 4);
		System.out.println(animal.getAge() == 10);
		System.out.println(animal.getEndangered() == true);
		System.out.println(animal.getOldOrYoung() == "old");
		animal.info();

		// test the setters
		animal.setName("Cat");
		animal.setAge(2);
		animal.setEndangered(false);
		System.out.println(animal.getName() == "Cat");
		System.out.println(animal.getnLegs() == 4);
		System.out.println(animal.getAge() == 2);
		System.out.println(animal.getEndangered() == false);
		System.out.println(animal.getOldOrYoung() == "young");
		animal.info();
	}

}
