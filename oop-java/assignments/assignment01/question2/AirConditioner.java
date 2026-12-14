package question2;

public class AirConditioner {
	private boolean powerOn;
	// 0 for cool, 1 for heat, 2 for dry
	private int mode;
	private int temperature;

	public AirConditioner() {
		this.powerOn = false;
		// cool mode corresponding to 0
		this.mode = 0;
		this.temperature = 18;
	}

	public void turnOn() {
		powerOn = true;
	}

	public void turnOff() {
		powerOn = false;
	}

	public boolean getPower() {
		return powerOn;
	}

	public void setMode(int mode) {
		// power off
		if (getPower() == false) {
			System.out.println("AC is off. Please turn it on.");
			return;
		}
		// power on :can change mode
		else {
			// mode number legal
			if (mode == 0 || mode == 1 || mode == 2) {
				this.mode = mode;
			}
			// mode number illegal
			else {
				System.out.println("Invalid mode");
				return;
			}
		}
	}

	public int getMode() {
		return mode;
	}

	public void setTemperature(int temp) {
		// power off
		if (getPower() == false) {
			System.out.println("AC is off. Please turn it on.");
			return;
		} else {
			// mode 2 can't be change
			if (mode == 2) {
				System.out.println("Cannot change temperature in Dry Mode.");
				return;
			} else {
				// temperature illegal
				if (temp < 18 || temp > 27) {
					System.out.println("Invalid temperature");
					return;
				}
				// temperature legal
				else {
					this.temperature = temp;
				}
			}
		}
	}

	public int getTemperature() {
		return temperature;
	}

	public static void testAirConditioner() {
		AirConditioner ac = new AirConditioner();
		// test the constructor
		System.out.println(ac.getPower() == false);
		System.out.println(ac.getMode() == 0);
		System.out.println(ac.getTemperature() == 18);
		// test the power functions
		ac.turnOn();
		System.out.println(ac.getPower() == true);
		ac.turnOff();
		System.out.println(ac.getPower() == false);
		// test the mode functions
		ac.setMode(1);
		System.out.println(ac.getMode() == 0);
		ac.turnOn();
		ac.setMode(5);
		System.out.println(ac.getMode() == 0);
		ac.setMode(2);
		System.out.println(ac.getMode() == 2);
		// test the temperature functions
		ac.turnOff();
		ac.setTemperature(20);
		System.out.println(ac.getTemperature() == 18);
		ac.turnOn();
		ac.setTemperature(20);
		System.out.println(ac.getTemperature() == 18);
		ac.setMode(1);
		ac.setTemperature(28);
		System.out.println(ac.getTemperature() == 18);
		ac.setTemperature(20);
		System.out.println(ac.getTemperature() == 20);
	}
}
