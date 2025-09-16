# Battery Check
An arduino project that measures the voltage of batteries (up to 5V) and displays it on an LCD screen

## Getting Started

### Hardware used in this project:
- Arduino Uno
- Prototype Board
- LCD 1602 with I2C module
- 8 wires
- Resistor

### Dependencies:
- [LiquidCrystal_I2C](https://github.com/johnrickman/LiquidCrystal_I2C)

### Getting code

1. Clone the repo: 
``` bash
git clone https://github.com/atomi19/battery-check.git
```

2. Navigate to the project directory:
```bash
cd battery-check
```

3. Connect everything as [shown here](/images/battery-check_connection.png)

4. Verify and upload the code into your arduino

## Caution
1. Designed for batteries up to 5V (not tested for higher voltage, may damage your arduino)
2. Always connect the positive (+) and negative (–) terminals correctly. Reversing polarity may damage your components

## License
This project is licensed under the [MIT](LICENSE.txt) License