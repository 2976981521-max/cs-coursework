package question6;

public class Car {
	private String name;
	private Door[] doors;

	public Car(String name, int numberOfDoors) throws BadCarException {
		this.name = name;
		if (numberOfDoors < 1) {
			throw new BadCarException("A car must have at least one door!");
		} else {
			this.doors = new Door[numberOfDoors];

			for (int i = 0; i < numberOfDoors; i++) {
				this.doors[i] = new Door();
			}
		}
	}

	public String getName() {
		return name;
	}

	public void listDoors() {
		for (Door d : doors) {
			if (d.isOpen() == true) {
				System.out.println(this.getName() + ": door is open");
			} else {
				System.out.println(this.getName() + ": door is closed");
			}
		}
	}

	public int countOpenDoors() {
		int count = 0;
		for (Door d : doors) {
			if (d.isOpen() == true) {
				count++;
			}
		}
		return count;
	}

	public void openOneDoor(int doorNumber) throws BadDoorException {
		if (doorNumber - 1 >= doors.length || doorNumber - 1 < 0) {
			throw new BadDoorException("Door " + doorNumber + " does not exist!");
		} else
			doors[doorNumber - 1].open();
	}

	public void changeAllDoors() {
		for (Door d : doors) {
			if (d.isOpen() == true)
				d.close();
			else
				d.open();
		}
	}

	public void replaceDoor(int doorNumber) throws BadDoorException {
		if (doorNumber - 1 >= doors.length || doorNumber - 1 < 0) {
			throw new BadDoorException("Door " + doorNumber + " does not exist!");
		} else {
			doors[doorNumber - 1] = new Door();
		}
	}

	public void replaceAllDoors() {
		for (int i = 0; i < doors.length; i++) {
			doors[i] = new Door();
			// use for loop to new a real Door
		}
	}

	public void replaceManyDoors(int numOfDoorsToReplace) {
		for (int i = 0; i < numOfDoorsToReplace; i++) {
			doors[i] = new Door();
		}
	}

	public void expandCar() {
		Door[] newDoors = new Door[this.doors.length + 2];

		for (int i = 0; i < this.doors.length; i++) {
			newDoors[i] = this.doors[i];
		}

		for (int i = this.doors.length; i < newDoors.length; i++) {
			newDoors[i] = new Door();
		}

		this.doors = newDoors;
	}

	public static void testCar() {
		try {
			Car brokencar = new Car("Broken", 0);
		} catch (BadCarException ex) {
			System.out.println(ex.getMessage() == "A car must have at least one door!");
		}
		Car c = null;
		try {
			c = new Car("Biggy", 7);
		} catch (BadCarException ex) {
			System.out.println("BUG! This must never happen!");
		}
		c.listDoors();
		System.out.println(c.countOpenDoors() == 0);
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 7);
		c.listDoors();
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 0);
		try {
			c.openOneDoor(8);
		} catch (BadDoorException ex) {
			System.out.println(ex.getMessage().equals("Door 8 does not exist!"));
		}
		try {
			c.openOneDoor(3);
		} catch (BadDoorException ex) {
			System.out.println("BUG! This must never happen!");
		}
		System.out.println(c.countOpenDoors() == 1);
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 6);
		c.listDoors();
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 1);
		c.listDoors();
		try {
			c.replaceDoor(8);
		} catch (BadDoorException ex) {
			System.out.println(ex.getMessage().equals("Door 8 does not exist!"));
		}
		try {
			c.replaceDoor(3);
		} catch (BadDoorException ex) {
			System.out.println("BUG! This must never happen!");
		}
		System.out.println(c.countOpenDoors() == 0);
		c.listDoors();
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 7);
		c.listDoors();
		c.replaceAllDoors();
		System.out.println(c.countOpenDoors() == 0);
		c.listDoors();
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 7);
		c.listDoors();
		c.replaceManyDoors(4);
		System.out.println(c.countOpenDoors() == 3);
		c.listDoors();
		try {
			c.replaceManyDoors(20);
		} catch (ArrayIndexOutOfBoundsException ex) {
			System.out.println(ex.getMessage().equals("Index 7 out of bounds for length 7"));
		}
		System.out.println(c.countOpenDoors() == 0);
		c.listDoors();
		c.expandCar();
		c.changeAllDoors();
		System.out.println(c.countOpenDoors() == 9);
		c.listDoors();
	}

	public static void testDoor() {
		Door d = new Door();
		System.out.println(d.isOpen() == false);
		d.close();
		System.out.println(d.isOpen() == false);
		d.open();
		System.out.println(d.isOpen() == true);
	}
}