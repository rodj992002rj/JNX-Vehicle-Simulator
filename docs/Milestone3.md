# Milestone 3 – JNX Vehicle Simulator

## Overview

During Week 3, I focused on improving my driving simulation, adding fuel consumption, and improving the organization of my C++ code.

## Features Added

- Vehicle-specific acceleration and braking rates.
- Fuel tank capacity and remaining fuel.
- Fuel economy measured in miles per gallon.
- Fuel consumption based on distance traveled.
- Fuel information displayed on the driving dashboard.
- Prevention of acceleration when the vehicle runs out of fuel.

## System Design Improvements

I expanded my Vehicle class to include fuel capacity, current fuel, and fuel economy. I also updated my DrivingSession class to calculate fuel consumption when the vehicle accelerates, brakes, or coasts.

## Refactoring Improvements

I used reusable input validation functions to reduce repetitive code and improve readability. I also updated the UpdateDistance function to handle distance, elapsed time, and fuel consumption in one location instead of repeating calculations in multiple functions.

## Input Validation Improvements

I implemented the updated try/catch approach with processed-character tracking. My program rejects letters, symbols, partially valid numbers, decimal values when integers are required, and numbers outside the allowed range. This makes the application more reliable without using cin.clear() or cin.ignore() for input validation.

## Testing

I tested my main menu using invalid inputs such as abc, 2abc, 3.5, symbols, negative numbers, and out-of-range values. The program successfully rejected these inputs and allowed the user to try again.

I also tested vehicle selection, acceleration, braking, coasting, and fuel consumption. The driving dashboard successfully displayed the remaining fuel, distance traveled, elapsed time, and fuel economy.

## Challenges

One of my biggest challenges was adding the fuel system without affecting the existing driving mechanics. I worked through this by making changes to my Vehicle and DrivingSession classes and testing the program after each improvement.

I also gained a better understanding of constructors, getters, member functions, and how classes work together.

## Next Steps

My goal for Week 4 is to continue improving the driving physics, review fuel consumption accuracy, test empty-tank behavior, and improve the overall organization of my code. I also want to make my simulator more presentable so I can eventually include it in my professional portfolio.
