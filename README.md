 
<p align="center">
  <h1 align="center">Password Protected Traffic Light Controller</h1>
</p>

<p align="center">
  <b>An Arduino-based password-protected traffic light control system</b><br>
  Built with <code>Arduino Uno</code> • <code>Embedded C/C++</code> • <code>Serial Communication</code>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Platform-Arduino%20Uno-blue.svg" alt="Arduino Uno" />
  <img src="https://img.shields.io/badge/Language-C%2FC%2B%2B-orange.svg" alt="C/C++" />
  <img src="https://img.shields.io/badge/Project-Cybersecurity-red.svg" alt="Cybersecurity" />
  <img src="https://img.shields.io/badge/Type-IoT%20Project-green.svg" alt="IoT Project" />
  <img src="https://img.shields.io/badge/Status-Educational-brightgreen.svg" alt="Educational Project" />
</p>

---

> **A beginner-friendly cybersecurity and IoT project that demonstrates password-based authentication and access control for an Arduino traffic light system.**

##  About the Project

The CyberSecure Traffic Light Controller is an Arduino-based mini-project that combines basic traffic light automation with cybersecurity concepts.

Unlike a traditional traffic light system, this project requires password authentication before allowing users to control the LEDs through the Serial Monitor.

It demonstrates how authentication and access control can be applied to embedded systems.

##  Key Features

- **Password Authentication:** Requires a password before granting access.
- **Manual LED Control:** Controls red, yellow and green LEDs.
- **Automatic Mode:** Runs the predefined traffic light sequence.
- **Stop Command:** Stops automatic operation.
- **Failed Login Protection:** Tracks consecutive incorrect password attempts.
- **Temporary Lockout:** Blocks access for a limited time after repeated failures.
- **Logout:** Ends the authenticated session.

##  Tech Stack

- Arduino Uno
- Arduino IDE
- Embedded C/C++
- Serial Communication
- LED Indicators



##  Hardware Components

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| Red LED | 1 |
| Yellow LED | 1 |
| Green LED | 1 |
| Current-limiting resistors | 3 |
| Jumper wires | As required |
| Breadboard | 1 |

**Pin Connections:**

| LED | Arduino Pin |
|---|---|
| Red | D8 |
| Yellow | D9 |
| Green | D10 |

##  How to Run

### 1. Install Arduino IDE

Download and install the Arduino IDE.

### 2. Connect Arduino

Connect your Arduino Uno to your computer using a USB cable.

### 3. Open the Project

Open `CyberSecure_Traffic_Controller.ino` in Arduino IDE.

### 4. Select Board and Port

- Board: Arduino Uno
- Select the correct COM port.

### 5. Upload the Code

Click the Upload button.

### 6. Open Serial Monitor

- Set baud rate to `9600`.
- Use the Serial Monitor to enter the password and control the traffic lights.

##  Available Commands

After successful authentication:

| Command | Function |
|---|---|
| `1` / `RED` | Turn ON red LED |
| `2` / `GREEN` | Turn ON green LED |
| `3` / `YELLOW` | Turn ON yellow LED |
| `4` / `AUTO` | Start automatic mode |
| `STOP` | Stop automatic mode |
| `5` / `LOGOUT` | End the session |

<img width="800" height="600" alt="WhatsApp Image 2026-12-19 at 4 11 01 PM" src="https://github.com/user-attachments/assets/1b9096b5-49f3-47fb-bdfb-b44672442f67" />

##  Cybersecurity Concepts Demonstrated

- User authentication
- Access control
- Failed login attempt monitoring
- Temporary account lockout
- Session management
<img width="317" height="285" alt="image" src="https://github.com/user-attachments/assets/682629da-4597-4837-9e28-5b29c56415dd" />

**Security Note:** This is an educational prototype. The password stored in Arduino firmware is not strongly protected, and USB serial communication is not encrypted. Do not use real or personal passwords.

##  Learning Objectives

- Understand Arduino-based embedded systems.
- Learn basic IoT security concepts.
- Implement password-based authentication.
- Understand access control in hardware systems.
- Explore the connection between cybersecurity and IoT.

## Future Improvements

- Secure buzzer-based alert system.
- Improved credential protection.
- LCD display for system status.
- Additional monitoring and security features.
- Wireless communication with appropriate security controls.

##  Project Information

**Project Name:** CyberSecure Traffic Light Controller

**Platform:** Arduino Uno

**Domain:** Cybersecurity and Internet of Things (IoT)

**Project Type:** Educational Mini Project

##  Author

**Mantra Patil**

- GitHub: https://github.com/mantrapatil003
- LinkedIn: https://www.linkedin.com/in/mantrapatil25/
- Email: techmantrapatil@gmail.com

---

##  Disclaimer

This project is developed strictly for educational and demonstration purposes. It is not designed or approved for controlling real-world traffic signals or public infrastructure.

<p align="center">
  If you find this project interesting, please star the repository!
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Explore-Cybersecurity%20%2B%20IoT-purple?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Learning-By%20Building-blue?style=for-the-badge" />
</p>
