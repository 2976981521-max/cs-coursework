package question3;

public class Dog {
	private String name;
	private String breed = "unknown";
	private double weight;

	// constructor
	public Dog(String name, double weight) {
		this.name = name;
		this.weight = weight;
	}

	// getter
	public String getName() {
		return name;
	}

	public double getWeight() {
		return weight;
	}

	public String getBreed() {
		return breed;
	}

	// setter
	public void setBreed(String breed) {
		this.breed = breed;
	}

	public void feed() {
		this.weight = weight + 2;
	}

	public static void testDog() {
		System.out.println("Test constructor");
		Dog d = new Dog("Woof", 2.0);
		System.out.println("name: " + (d.getName() == "Woof"));
		System.out.println("weight: " + (d.getWeight() == 2.0));
		System.out.println("breed: " + (d.getBreed() == "unknown"));

		System.out.println("\nTest setBreed");
		d.setBreed("Poodle");
		System.out.println("name: " + (d.getName() == "Woof"));
		System.out.println("weight: " + (d.getWeight() == 2.0));
		System.out.println("breed: " + (d.getBreed() == "Poodle"));

		System.out.println("\nTest feed");
		d.feed();
		System.out.println("name: " + (d.getName() == "Woof"));
		System.out.println("weight: " + (d.getWeight() == 4.0));
		System.out.println("breed: " + (d.getBreed() == "Poodle"));
	}
}