🚆 Railway Platform Occupancy & Coach Tracker

A C++ console-based Railway Management System designed to manage train arrivals, departures, platform allocation, and coach occupancy using Object-Oriented Programming (OOP) concepts.

📌 Project Overview

The Railway Platform Occupancy & Coach Tracker helps manage railway station platforms efficiently. It tracks trains arriving at and departing from platforms, monitors passenger occupancy in individual coaches, and prevents multiple trains from being allocated to the same platform.

The system also handles overcrowded coaches and unavailable platforms using C++ exception handling.

✨ Features

- Platform Management: Maintains three railway platforms.
- Train Arrival: Automatically allocates arriving trains to available platforms.
- Train Departure: Releases platforms when trains depart.
- Coach Occupancy Tracking: Tracks passengers in individual coaches.
- Overcrowding Detection: Rejects coaches containing more than 100 passengers.
- Platform Allocation Validation: Prevents double allocation of platforms.
- Static Train Counter: Counts successfully handled train arrivals.
- Platform Status Board: Displays occupied and free platforms with train and coach information.
- Exception Handling: Handles invalid operations and runtime errors.
- Six-Event Tracking: Demonstrates station operations through six successful events.

🛠️ Technologies Used

- Programming Language: C++
- Header Files: "iostream", "string"
- Concepts: Object-Oriented Programming (OOP)
- Interface: Command-Line Interface (CLI)

🧠 OOP Concepts Implemented

Concept| Implementation
Classes & Objects| Coach, Platform, Station
Constructors| Initialize platform and coach objects
Encapsulation| Private data members and public methods
Arrays of Objects| Multiple platforms and coaches
Static Data Members| Count total trains handled
Exception Handling| "try", "throw", "catch"
Loops & Conditional Statements| Menu-driven operations

🏗️ Project Structure

Railway-Platform-Tracker/
│
├── main.cpp
│
└── README.md

⚙️ System Specifications

Component| Specification
Total Platforms| 3
Maximum Coaches per Train| 5
Maximum Passengers per Coach| 100
Train Allocation| Automatic
Train Departure| User-selected platform
Event Limit| 6 successful events

▶️ How to Run

1. Clone the Repository

git clone https://github.com/your-username/Railway-Platform-Tracker.git

2. Navigate to the Project Directory

cd Railway-Platform-Tracker

3. Compile the Program

Using GCC:

g++ main.cpp -o railway

4. Run the Program

Windows:

railway.exe

Linux:

./railway

📋 Available Operations

The application provides the following menu options:

1. Train Arrival
2. Train Departure
3. Display Platform Board
4. Exit

📊 Sample Platform Board

========== RAILWAY PLATFORM BOARD ==========

Platform 1 : Train Number: 101
   Coach 1 : 80/100 passengers
   Coach 2 : 95/100 passengers

Platform 2 : FREE

Platform 3 : Train Number: 103
   Coach 1 : 60/100 passengers

Total Trains Handled: 2

============================================

⚠️ Exception Handling

The application handles the following situations:

- Attempting to allocate a train when no platform is available.
- Attempting to allocate another train to an occupied platform.
- Entering more than 100 passengers in a coach.
- Entering an invalid coach count.
- Attempting to depart a train from an empty platform.
- Entering an invalid platform number.

🎯 Project Objective

The primary objective is to demonstrate the practical implementation of C++ Object-Oriented Programming concepts through a railway station management scenario.

This project focuses on object management, static data members, arrays of objects, constructors, and exception handling.

🔮 Future Enhancements

- Add train arrival and departure timings.
- Introduce different coach categories (AC, Sleeper, General).
- Implement file handling to store train records.
- Add a graphical user interface.
- Support dynamic platform and coach management.

👨‍💻 Author

Pushpam

B.Tech – Computer Science and Engineering (CSE Core)

Arya College of Engineering

📄 License

This project is developed for educational and academic purposes.
