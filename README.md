# 🚆 Railway Platform Occupancy & Coach Tracker

A **C++ console-based Railway Management System** that manages train arrivals, departures, platform allocation, and coach-wise passenger occupancy using Object-Oriented Programming (OOP) concepts.

## 📌 Project Overview

The Railway Platform Occupancy & Coach Tracker is designed to simplify railway platform management.

Users can manually select platforms for arriving trains, enter train and coach details, monitor passenger occupancy, and manage train departures.

The system prevents double allocation of platforms and overcrowded coaches using exception handling. It also provides a platform status board and station statistics.

## ✨ Key Features

### 1. Manual Platform Allocation
- Users can select a platform (1–3) for an arriving train.
- Checks platform availability before allocation.
- Prevents multiple trains from occupying the same platform.

### 2. Train Arrival Management
- Enter train number.
- Select the destination platform.
- Specify the number of coaches.
- Enter passenger counts for individual coaches.
- Automatically updates the station status after successful allocation.

### 3. Train Departure Management
- Displays currently occupied platforms.
- Shows the train number on each occupied platform.
- Allows users to select the platform for departure.
- Releases the selected platform after successful departure.
- Prevents departure from an empty platform.

### 4. Coach Occupancy Monitoring
- Tracks passengers in each coach.
- Maximum capacity: 100 passengers per coach.
- Calculates occupancy percentage.
- Displays occupancy alerts:
  - Below 70%: Normal
  - 70–90%: Filling
  - Above 90%: Almost Full
  - Above 100%: Rejected

### 5. Platform Status Board
Displays:
- Platform number and availability.
- Allocated train number.
- Number of coaches.
- Coach-wise passenger occupancy.
- Total passengers in each train.

### 6. Station Statistics Dashboard
Displays:
- Total number of platforms.
- Currently occupied platforms.
- Available platforms.
- Total passengers currently at the station.
- Total trains successfully handled.

### 7. Exception Handling
Handles invalid operations such as:
- Selecting an invalid platform.
- Allocating a train to an occupied platform.
- Entering an invalid train number.
- Entering an invalid coach count.
- Exceeding coach passenger capacity.
- Departing a train from an empty platform.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| iostream | Input and output |
| Object-Oriented Programming | Program structure |
| Command-Line Interface | User interaction |
| GCC / G++ | Compilation |

## 🧠 OOP Concepts Implemented

| Concept | Implementation |
|---|---|
| Classes & Objects | Coach, Platform, Station |
| Encapsulation | Private data members and public methods |
| Constructors | Initialize coach, platform and station objects |
| Static Data Members | Maintain the total train arrival count |
| Arrays of Objects | Store multiple platforms and coaches |
| Exception Handling | `try`, `throw`, `catch` |
| Loops | Manage multiple platforms and coaches |
| Conditional Statements | Validate user operations |

## 🏗️ Project Structure

```text
Railway-Platform-Tracker/
│
├── main.cpp
│
└── README.md
```

## ⚙️ System Specifications

| Component | Specification |
|---|---|
| Total Platforms | 3 |
| Maximum Coaches per Train | 5 |
| Maximum Passengers per Coach | 100 |
| Platform Allocation | Manual |
| Train Arrival | User-controlled |
| Train Departure | Platform selection |
| Occupancy Monitoring | Percentage-based |
| Event Limit | Unlimited |
| Data Storage | Temporary (during execution) |

## ▶️ How to Run

### Step 1: Clone the Repository

```bash
git clone https://github.com/your-username/Railway-Platform-Tracker.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Railway-Platform-Tracker
```

### Step 3: Compile the Program

Using GCC:

```bash
g++ main.cpp -o railway
```

### Step 4: Run the Program

**Windows:**

```bash
railway.exe
```

**Linux:**

```bash
./railway
```

## 📋 Application Menu

```text
--------------- MAIN MENU ---------------
1. Train Arrival
2. Train Departure
3. Display Platform Board
4. Exit
-----------------------------------------
Enter Your Choice:
```

## 📊 Sample Platform Board

```text
========================================
       RAILWAY PLATFORM BOARD
========================================

-----------------------------------
Platform Number: 1
Status: FREE

-----------------------------------
Platform Number: 2
Status: OCCUPIED
Train Number: 12988
Total Coaches: 3

    Coach 1 : 75/100 passengers (75%) - Filling
    Coach 2 : 95/100 passengers (95%) - Almost Full
    Coach 3 : 60/100 passengers (60%) - Normal

Total Passengers: 230

-----------------------------------
Platform Number: 3
Status: FREE

========== STATION SUMMARY ==========
Total Platforms: 3
Occupied Platforms: 1
Free Platforms: 2
Current Passengers: 230
Total Trains Handled: 1
=====================================
```

## 🔄 Application Workflow

1. Start the application.
2. Select Train Arrival from the main menu.
3. Choose an available platform.
4. Enter train number and coach details.
5. The system validates passenger capacity and allocates the train.
6. View the updated platform board.
7. Select Train Departure when a train is ready to leave.
8. Choose the occupied platform.
9. The system releases the platform and updates station statistics.
10. Continue managing trains until the user exits.

## ⚠️ Current Limitations

- The system supports only three platforms.
- Each train supports a maximum of five coaches.
- Each coach has a fixed capacity of 100 passengers.
- Train and passenger information is not permanently stored.
- The system is a console-based application without a graphical interface.
- The static counter tracks successful train arrivals, not departures.

## 🔮 Future Enhancements

- File handling for permanent train records.
- Train arrival and departure scheduling.
- Different coach categories such as AC, Sleeper and General.
- Dynamic platform and coach management.
- Graphical user interface.
- Database integration for long-term data storage.

## 🎯 Project Objective

The main objective of this project is to demonstrate the practical implementation of C++ Object-Oriented Programming concepts through a railway station management application.

It focuses on encapsulation, constructors, static data members, arrays of objects, and exception handling while solving a practical platform allocation and passenger monitoring problem.

## 👨‍💻 Author

**Pushpam**

B.Tech – Computer Science and Engineering (CSE Core)

Arya College of Engineering

## 📄 License

This project is developed for educational and academic purposes.
