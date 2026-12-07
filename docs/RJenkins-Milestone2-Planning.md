# Milestone 2 - Planning Worksheet

**Student:** Roderick Jenkins
**Project:** JNX Vehicle Simulator
**Studio:** JNX Interactive

> Experience the Next Level.

---

## 📌 Project Overview

**Project Name:**
→ JNX Vehicle Simulator

**What does your program currently do? (1–3 sentences)**
→ My program is a C++ console-based vehicle simulator that allows users to select preset vehicles, create custom vehicles, and participate in interactive driving sessions. Users can accelerate, brake, coast, and monitor their speed, elapsed time, and distance traveled.

---

## 🔍 Current Progress Check

**What is working right now?**
→ At the beginning of Milestone 2, the main menu, vehicle garage, custom vehicle creation, vehicle selection, and basic driving simulation were working. The program also supported speed limitations, distance tracking, and elapsed time.

**What is NOT working or incomplete?**
→ Before the Milestone 2 improvements, all vehicles used the same acceleration and braking values. Input validation also needed to be updated to follow the reusable try/catch approach demonstrated in the Day 3 lecture.

**What feels confusing or messy in your code?**
→ Input validation was handled differently throughout the application. I wanted to organize this functionality into a reusable class and improve how my existing classes communicate.

---

## 🚀 Feature Planning

### Feature 1

**Name:**
→ Reusable Input Validation

**What does this feature do?**
→ Uses getline(), std::stoi(), std::stod(), and try/catch exception handling to validate numerical input throughout the application.

**Why is this feature important?**
→ It prevents unexpected input from causing problems and allows users to correct invalid entries without restarting the program.

---

### Feature 2

**Name:**
→ Vehicle-Specific Driving Performance

**What does this feature do?**
→ Gives each vehicle its own acceleration and braking values while maintaining maximum and minimum speed limitations.

**Why is this feature important?**
→ It makes the simulation more interactive by allowing different vehicles to behave differently during driving sessions.

---

### Feature 3

**Name:**
→ Improved Driving Dashboard and Navigation

**What does this feature do?**
→ Displays vehicle performance information, provides clearer driving instructions, and improves menu navigation.

**Why is this feature important?**
→ It helps users understand the driving controls and see how their selected vehicle responds to different actions.

---

## 🧩 System Design Updates

**Will you need to create any new classes? If so, which ones?**
→ I will create an InputValidator class to handle reusable numerical input validation throughout the application.

**Will you modify any existing classes? How?**
→ The Vehicle class will be expanded with acceleration and braking attributes. The VehicleGarage class will assign individual performance values to preset vehicles. The DrivingSession class will use these values during driving sessions. The Simulator class will use the new input validation system.

**What data structures will you use (vectors, 2D vectors, etc.)?**
→ I will continue using a vector to store vehicle objects, strings for vehicle information, integers for menu selections and vehicle years, and doubles for speed, performance values, elapsed time, and distance. Pointers and references will allow different parts of the program to access the selected vehicle.

---

## 🔄 Program Flow

**Describe how a user interacts with your program:**

1. Program starts → Displays the JNX Vehicle Simulator main menu.
2. User chooses → Selects a vehicle, creates a custom vehicle, views vehicle information, starts driving, or exits.
3. Program responds → Validates input and performs the selected action. During driving, the program updates speed, distance, and elapsed time based on the vehicle's performance.
4. Loop/next step → The user continues driving or returns to the main menu. The program continues until the user selects the exit option.

---

## 🎯 Usability Improvements

- Clearer prompts:
→ Display valid input ranges and explain available driving commands.

- Better error handling:
→ Implement reusable try/catch input validation and allow users to retry invalid entries.

- Improved menu/navigation:
→ Provide clearer menu options and explain how to return from the driving session to the main menu.

---

## ⚠️ Potential Challenges

**What do you think will be the hardest part this week?**
→ Connecting the reusable input validation system to multiple classes and ensuring that individual vehicle performance values work correctly without breaking existing functionality.

**What is your plan if you get stuck?**
→ Review the Day 3 lecture, use Visual Studio debugging tools, examine compiler errors, isolate problems, and test each feature individually.

---

## 📈 Level Up Goal

**What skill are you focusing on improving this week?**
→ I am focusing on C++ exception handling, object-oriented programming, class interaction, pointers, and debugging.

**What will you do to improve it?**
→ I will review the lecture material, practice implementing reusable functions, test unexpected inputs, and review how my classes communicate.

---

## 🗓️ Task Breakdown (GitHub Issues Planning)

- [x] Implement reusable try/catch input validation.
- [x] Improve vehicle-specific acceleration and braking.
- [x] Improve driving dashboard and menu navigation.
- [x] Test driving functionality and invalid input.
- [ ] Expand vehicle specifications and drivetrain attributes.
- [ ] Implement additional vehicle simulation systems.

---

## 🔥 Final Check

- [x] Do I know what I’m building this week?
- [x] Do I know where to start?
- [x] Did I break my work into small tasks?

---

## Development Review

The original plan was revised after reviewing the existing
source code. The basic driving simulation was already
implemented, so I focused on improving input validation,
vehicle-specific performance, and usability instead of
rebuilding existing functionality.

The reusable InputValidator class, individual acceleration
and braking values, and improved driving dashboard were
implemented. The program compiled successfully, and testing
was performed on invalid inputs and driving functionality.

The vehicle performance values are simplified simulation
values rather than verified manufacturer measurements.

Additional vehicle specifications, engine RPM, transmission
behavior, fuel consumption, and save/load functionality
remain future development goals.

---

## 😈 Final Thought

> Plan it now… or debug it later.
