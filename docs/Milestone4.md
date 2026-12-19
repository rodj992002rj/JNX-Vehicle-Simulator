# Milestone 4 - Final Development and Delivery

**Developer:** Roderick Jenkins
**Project:** JNX Vehicle Simulator
**Date:** December 18, 2026

## Overview

During Milestone 4, I focused on finalizing my vehicle
simulator, improving my code structure, fixing issues,
and testing the application.

## Final Features and Improvements

- Improved vehicle selection using index-based access.
- Preserved vehicle selection when adding custom vehicles.
- Added bounds-checked vehicle access.
- Added automatic coasting when attempting to accelerate
  without fuel.
- Added an empty-tank warning message.

## Code Refactoring

I updated the Simulator and VehicleGarage classes to use
index-based vehicle selection instead of storing a
persistent pointer to a vehicle inside the vector.

This prevents the selected vehicle pointer from becoming
invalid when the vector reallocates.

I added const and non-const vehicle access functions to
support safe access to vehicle objects.

I also replaced hardcoded driving values with named
constants for action duration and coasting deceleration
to improve readability and maintainability.

## Bug Fixes

- Improved vehicle selection when adding custom vehicles.
- Fixed the issue where repeated acceleration commands
  could maintain speed after running out of fuel.
- Verified that fuel levels cannot become negative.
- Verified minimum and maximum vehicle speed limits.

## Usability Improvements

- Users can retain their selected vehicle when adding
  custom vehicles.
- Clear warning messages are displayed when fuel runs out.
- Invalid menu choices display helpful error messages.
- The driving dashboard displays speed, elapsed time,
  distance, and remaining fuel.

## Testing and Validation

| Test | Result |
|---|---|
| Application startup | Passed |
| Vehicle garage display | Passed |
| Preset vehicle selection | Passed |
| Custom vehicle creation | Passed |
| Vehicle information | Passed |
| Acceleration | Passed |
| Braking | Passed |
| Coasting | Passed |
| Minimum speed limit | Passed |
| Maximum speed limit | Passed |
| Distance calculation | Passed |
| Fuel consumption | Passed |
| Invalid input handling | Passed |
| Vehicle selection preservation | Passed |
| Empty-tank behavior | Passed |
| Return to main menu | Passed |
| Normal program exit | Passed |
| Final solution rebuild | Passed |

I temporarily reduced the Hummer H3 fuel capacity to
0.001 gallons to test empty-tank behavior. The vehicle
successfully coasted to a complete stop and could not
accelerate without fuel.

After testing, I restored the original 20-gallon fuel
capacity and verified normal driving behavior.

The simulation calculates fuel depletion using
five-second driving actions.

## Future Development

- Save and load custom vehicles.
- Engine RPM and transmission simulation.
- Additional vehicle specifications.
- More realistic vehicle physics.

## Conclusion

Throughout this project, I improved my understanding of
C++ classes, objects, pointers, references, vectors,
input validation, debugging, and version control.

I also learned the importance of testing and refactoring
when developing an application. My program successfully
compiled and passed the core functionality tests performed
during this milestone.

