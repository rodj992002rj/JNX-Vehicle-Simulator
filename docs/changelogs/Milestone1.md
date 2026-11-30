# JNX Vehicle Simulator - Changelog

## Milestone 1 - Foundation and Planning
November 29, 2026

### Added
- Created the Vehicle class for vehicle attributes,
  acceleration, braking, and speed limits.
- Created the Vehicle Garage class using a vector
  to store preset and custom vehicles.
- Created the Driving Session class to manage driving
  controls, elapsed time, and distance traveled.
- Created the Simulator class to manage the main menu
  and overall program flow.
- Implemented custom vehicle creation.
- Implemented input validation.
- Added three preset vehicles:
  - 2021 Chevrolet Silverado
  - 2015 Infiniti QX70 AWD
  - 2007 Hummer H3

### Testing
- Verified acceleration and braking.
- Verified minimum and maximum speed limits.
- Verified custom vehicle creation and selection.
- Verified invalid input handling.
- Verified simulation time and distance calculations.
- Added screenshots documenting successful tests.

### Current Limitations
- Vehicle performance uses simplified simulation values.
- Driving actions use five-second simulation steps.
- Custom vehicles are not saved between program runs.

### Planned for Milestone 2
- Improve vehicle physics.
- Expand vehicle specifications.
- Implement engine RPM and transmission behavior.
- Introduce fuel consumption.
- Continue improving input validation and testing.
