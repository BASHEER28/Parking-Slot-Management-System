# PARKING SLOT MANAGEMENT SYSTEM

##  Project Overview

The **Parking SLot Management System** is a console-based application developed using the **C programming language**.

This project automates vehicle entry, parking slot allocation, waiting queue management, vehicle exit, and parking fee calculation.

It demonstrates practical implementation of **C programming concepts**, including structures, pointers, linked lists, queues, dynamic memory allocation, enumerations, and time handling.

##  Objectives

- Automate vehicle entry and exit operations.
- Allocate parking slots based on vehicle category.
- Manage waiting vehicles using a FIFO queue.
- Generate unique parking tickets.
- Calculate parking fees based on parking duration.
- Automatically allocate available slots to waiting vehicles.
- Display parking slot availability and queue status.

##  Features

### 1. Vehicle Entry
- Supports three vehicle categories: Bike, Car, and Truck.
- Accepts vehicle registration numbers.
- Generates unique ticket IDs starting from 1001.
- Records vehicle entry time.

### 2. Automatic Parking Slot Allocation
- Allocates the first available slot based on vehicle category.
- Maintains a fixed parking capacity of 10 slots.
- Prevents allocation when all slots in a category are occupied.

### 3. Waiting Queue Management
- Uses a linked-list-based FIFO queue.
- Adds vehicles to the waiting queue when category-specific slots are full.
- Maintains queue positions.
- Automatically assigns available slots to eligible waiting vehicles.

### 4. Vehicle Exit
- Identifies parked vehicles using ticket IDs.
- Calculates total parking duration.
- Generates an itemized parking receipt.
- Releases the occupied parking slot.
- Automatically parks a waiting vehicle of the same category, if available.

### 5. Parking Fee Calculation
Parking charges are calculated based on vehicle category and parking duration.

| Vehicle Type | Hourly Rate |
|---|---|
| Bike | $2 |
| Car | $5 |
| Truck | $10 |

**Billing Rules:**
- Minimum billing duration is 1 hour.
- Partial hours are rounded up to the next full hour.
- Parking duration is calculated using `difftime()`.

### 6. Parking Status
- Displays occupied and available parking slots.
- Shows vehicle details.
- Displays waiting queue information.

##  Parking Slot Configuration

| Vehicle Type | Slot Numbers | Capacity |
|---|---|---|
| Bike | 1–4 | 4 |
| Car | 5–8 | 4 |
| Truck | 9–10 | 2 |
| **Total** | | **10** |

##  Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Platform:** Linux
- **Standard:** C99/C11

### C Programming Concepts
- Structures
- Enumerations
- Pointers
- Dynamic Memory Allocation
- Singly Linked Lists
- FIFO Queues
- Arrays of Structures
- Functions
- Time Handling

##  Data Structures

### Vehicle
Stores vehicle information:
- Vehicle registration number
- Vehicle category
- Entry timestamp
- Unique ticket ID
- Pointer to the next vehicle

### ParkingSlot
Maintains parking slot information:
- Slot ID
- Vehicle category
- Occupancy status
- Pointer to the parked vehicle

### Queue
Manages waiting vehicles:
- Front pointer
- Rear pointer
- Vehicle count

##  How the System Works

### Vehicle Entry
1. Select the vehicle category.
2. Enter the vehicle registration number.
3. The system checks for an available parking slot.
4. If available, the vehicle is parked and a ticket is generated.
5. Otherwise, the vehicle is added to the waiting queue.

### Vehicle Exit
1. Enter the parking ticket ID.
2. The system searches for the corresponding vehicle.
3. Parking duration and charges are calculated.
4. A receipt is generated.
5. The parking slot becomes available.
6. The first eligible waiting vehicle is automatically allocated the vacant slot.

##  Compilation and Execution

### Compile the Project

Using GCC:

`gcc -std=c11 -o parking_mgmt main.c`

### Run the Application

`./parking_mgmt`

**Note:** If the project contains multiple `.c` files, compile all required source files together or use the project's Makefile.

##  Main Menu

1. Park Vehicle
2. Exit Vehicle
3. Display Slots
4. Display Queue
5. Exit

##  Advantages

- Reduces manual parking management.
- Provides automatic category-based slot allocation.
- Manages waiting vehicles efficiently.
- Generates accurate duration-based parking bills.
- Demonstrates practical data structure implementation.
- Uses dynamic memory management for vehicle records.

##  Future Enhancements

- Database integration
- Online parking reservations
- Graphical user interface
- Digital payment integration
- Automated number plate recognition
- Parking availability monitoring

## Conclusion

The **Parking Slot Management System** demonstrates the application of C programming, data structures, and dynamic memory management to solve a real-world parking management problem.

It provides an organized approach to vehicle parking, waiting queue handling, automated slot allocation, and parking fee calculation.
