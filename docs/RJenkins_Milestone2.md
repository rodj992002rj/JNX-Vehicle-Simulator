# Milestone 2 - Development Documentation

**Developer:** Roderick Jenkins
**Project:** JNX Vehicle Simulator
**Studio:** JNX Interactive
**Date:** December 6, 2026

## Development Overview

During Milestone 2, I expanded the functionality of my
vehicle simulator, improved input validation, and made
the application easier to use.

## New Features

- Implemented a reusable InputValidator class.
- Added try/catch input validation using std::stoi()
  and std::stod().
- Added vehicle-specific acceleration and braking.
- Expanded vehicle information to display performance
  characteristics.
- Improved the driving dashboard.

## Code Structure Improvements

The application now contains five classes:

- Simulator: Controls the main menu and program flow.
- Vehicle: Manages vehicle information and performance.
- VehicleGarage: Stores, creates, and selects vehicles.
- DrivingSession: Controls driving behavior, elapsed
  time, and distance traveled.
- InputValidator: Provides reusable input validation
  throughout the application.

## Usability Improvements

- Added clearer menu prompts with valid input ranges.
- Improved error messages.
- Allowed users to retry invalid input without
  returning to the main menu.
- Improved driving menu instructions.
- Displayed vehicle acceleration and braking values.
- Clarified how to return to the main menu.

## Vehicle Performance

| Vehicle | Acceleration | Braking |
|---|---|---|
| Chevrolet Silverado | 12 MPH | 15 MPH |
| Infiniti QX70 AWD | 16 MPH | 18 MPH |
| Hummer H3 | 8 MPH | 12 MPH |
| Custom Vehicle | 10 MPH | 15 MPH |

These are simplified simulation values per action,
not actual manufacturer performance measurements.

## Testing and Debugging

- Successful compilation.
- Invalid letter and symbol input.
- Negative and out-of-range numerical input.
- Repeated invalid input.
- Vehicle selection.
- Custom vehicle creation.
- Vehicle-specific acceleration and braking.
- Driving dashboard and menu navigation.

Testing screenshots are stored in the images folder.

## Challenges

I encountered compilation errors while updating
functions and expanding the Vehicle class. I resolved
these issues by reviewing function declarations,
removing duplicate functions, rebuilding the program,
and testing the updated functionality.

## Future Development

- Expand vehicle specifications and drivetrain attributes.
- Implement engine RPM and transmission behavior.
- Implement fuel consumption.
- Add simulation save and load functionality.
- Continue improving simulation accuracy and code quality.

## Conclusion

Milestone 2 improved the functionality, reliability,
and usability of the JNX Vehicle Simulator. I also
strengthened my understanding of C++ classes, pointers,
exception handling, and debugging.

---

**JNX Interactive**

*Experience the Next Level.*
