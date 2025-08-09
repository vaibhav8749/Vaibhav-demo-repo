# LDR Sensor with LED Circuit Connections

## Arduino Uno Pin Configuration

### LDR Sensor Circuit:
```
5V ----[LDR]----+----[10kΩ Resistor]---- GND
                |
                +---- A0 (Analog Pin)
```

### LED Circuit:
```
Digital Pin 13 ----[220Ω Resistor]----[LED]---- GND
                                      (Anode) (Cathode)
```

## Detailed Connections:

### LDR (Light Dependent Resistor):
- **LDR Terminal 1** → Arduino **5V**
- **LDR Terminal 2** → Arduino **A0** AND one end of **10kΩ resistor**
- **10kΩ Resistor other end** → Arduino **GND**

### LED:
- **LED Anode (longer leg)** → **220Ω resistor** → Arduino **Digital Pin 13**
- **LED Cathode (shorter leg)** → Arduino **GND**

### Optional External LED (Pin 7):
- **External LED Anode** → **220Ω resistor** → Arduino **Digital Pin 7**
- **External LED Cathode** → Arduino **GND**

## Component Values:
- **LDR**: Any standard LDR (GL5516, GL5528, etc.)
- **Pull-down Resistor**: 10kΩ (Brown-Black-Orange-Gold)
- **LED Current Limiting Resistor**: 220Ω (Red-Red-Brown-Gold)
- **LED**: Standard 5mm LED (any color)

## Power Supply:
- Connect Arduino to USB or 7-12V DC adapter
- Ensure stable power supply for consistent readings

## Visual Breadboard Layout:
```
    Arduino Uno
    +---------+
    |  5V  A0 |  ← LDR connections
    |         |
    | 13  GND |  ← LED connections
    |  7      |  ← Optional external LED
    +---------+

Breadboard:
Row 1: 5V ---- LDR ---- A0 & 10kΩ resistor
Row 2: 10kΩ resistor ---- GND
Row 3: Pin 13 ---- 220Ω resistor ---- LED anode
Row 4: LED cathode ---- GND
```

## Important Notes:
1. **Double-check polarity** of LED (longer leg = anode = positive)
2. **Ensure proper resistor values** to prevent component damage
3. **Secure all connections** on breadboard
4. **Test with multimeter** if readings seem incorrect