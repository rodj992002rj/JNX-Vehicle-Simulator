# Milestone 2 - Planning Worksheet

**Student:** Roderick Jenkins  
**Project:** JNX Vehicle Simulator  
**Company:** JNX Interactive  

> Experience the Next Level.

---

## 📌 Project Overview

**Project Name:**  
→ JNX Vehicle Simulator

**What does your program currently do? (1–3 sentences)**  
→ My program is a C++ console-based vehicle simulator that allows users to view available vehicles, select a vehicle, add custom vehicles, and view vehicle information. My goal is to expand the program into an interactive driving simulation where users can control different vehicles and experience different vehicle performance characteristics.

---

## 🔍 Current Progress Check

**What is working right now?**  
→ The main menu, vehicle garage, vehicle selection, custom vehicle creation, and vehicle information display are established. The program includes preset vehicles such as the 2021 Chevrolet Silverado, 2015 Infiniti QX70 AWD, and 2007 Hummer H3.

**What is NOT working or incomplete?**  
→ The driving simulation still needs further development. I want to implement more interactive driving controls, vehicle acceleration, braking, and speed management.

**What feels confusing or messy in your code?**  
→ Managing how the different functions and classes communicate can sometimes be challenging. I want to keep the menu logic, vehicle information, and driving simulation organized so the code is easier to understand, maintain, and expand.

---

## 🚀 Feature Planning

### Feature 1

**Name:**  
→ Interactive Driving Simulation

**What does this feature do?**  
→ Allows users to drive their selected vehicle through a console-based driving menu. Users will be able to accelerate, brake, view their current speed, and stop driving.

**Why is this feature important?**  
→ This feature is important because driving is the main purpose of my application. It will make the program more interactive instead of only displaying vehicle information.

---

### Feature 2

**Name:**  
→ Vehicle Performance and Speed Management

**What does this feature do?**  
→ Manages the current speed of the selected vehicle based on acceleration, braking, and maximum speed. The program will prevent the vehicle from exceeding its maximum speed or going below zero.

**Why is this feature important?**  
→ This feature will make the simulation more realistic and allow different vehicles to have different performance characteristics. It will also help me practice conditional statements and simulation logic.

---

### Feature 3 (optional)

**Name:**  
→ Improved Input Validation and Navigation

**What does this feature do?**  
→ Improves how the program handles invalid menu selections, incorrect data types, and invalid vehicle information. It will also allow users to return to the main menu from the driving simulation.

**Why is this feature important?**  
→ This will improve the user experience and help prevent the program from behaving incorrectly when users enter unexpected information.

---

## 🧩 System Design Updates

**Will you need to create any new classes? If so, which ones?**  
→ I plan to create a DrivingSimulation class if needed to manage driving controls, current speed, acceleration, and braking. This will help separate the driving functionality from the vehicle garage and main menu.

**Will you modify any existing classes? How?**  
→ I plan to expand the existing vehicle-related classes to support additional performance information. I will also review the VehicleGarage class to make sure it correctly manages vehicle selection and custom vehicle information.

**What data structures will you use (vectors, 2D vectors, etc.)?**  
→ I plan to continue using vectors to store and manage the available vehicles. I will also use strings for vehicle information, integers for menu selections and vehicle years, floating-point variables for speed, and Boolean variables to manage the driving simulation.

---

## 🔄 Program Flow

**Describe how a user interacts with your program:**

1. Program starts → Displays the JNX Interactive title, JNX Vehicle Simulator branding, and main menu.

2. User chooses → The user can view available vehicles, select a vehicle, add a custom vehicle, view vehicle information, start driving, or exit the program.

3. Program responds → The program processes the user's selection, displays the requested information, or starts the driving simulation. During the simulation, the user can accelerate, brake, and view their current speed.

4. Loop/next step → The user can continue interacting with the driving simulation or return to the main menu. The program continues running until the user chooses to exit.

---

## 🎯 Usability Improvements

- Clearer prompts:

→ I will improve the menu instructions and display clear messages explaining what information the user needs to enter.

- Better error handling:

→ I will improve input validation to prevent invalid menu selections, incorrect vehicle information, and unexpected input from causing problems.

- Improved menu/navigation:

→ I will organize the driving menu and provide an option to return to the main menu without restarting the program.

---

## ⚠️ Potential Challenges

**What do you think will be the hardest part this week?**  
→ I think the hardest part will be developing the driving simulation and making sure acceleration, braking, and speed limitations work correctly. Another challenge will be making sure the different classes and functions communicate properly.

**What is your plan if you get stuck?**  
→ I will break the problem into smaller tasks, review my course materials, use Visual Studio's debugging tools, and test individual functions. If I still have trouble, I will ask my instructor for assistance and use additional programming resources to better understand the problem.

---

## 📈 Level Up Goal

**What skill are you focusing on improving this week?**  
→ I am focusing on improving my understanding of object-oriented programming in C++, especially classes, functions, vectors, and how different parts of a program communicate.

**What will you do to improve it?**  
→ I will practice writing and modifying C++ code, review my previous course materials, use debugging tools, and test each feature individually. I will also continue using GitHub to organize my development tasks and track my progress.

---

## 🗓️ Task Breakdown (GitHub Issues Planning)

- [ ] Implement interactive driving simulation and driving menu.
- [ ] Implement acceleration, braking, and vehicle speed limitations.
- [ ] Improve input validation and menu navigation.
- [ ] Test driving functionality, fix bugs, and update project documentation.

---

## 🔥 Final Check

Before you start coding, ask yourself:

- [x] Do I know what I’m building this week?
- [x] Do I know where to start?
- [x] Did I break my work into small tasks?

If yes → start coding 🚀  
If no → refine your plan first.

---

## 😈 Final Thought

> Plan it now… or debug it later.
