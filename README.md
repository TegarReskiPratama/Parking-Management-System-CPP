# 🚗 Parking Management System (C++)

A Smart Parking Management System developed using C++ and Object-Oriented Programming (OOP). This application manages vehicle entry and exit, calculates parking fees automatically, tracks active vehicles, and stores parking transaction history using file handling.

---

## 📌 Features

### Vehicle Entry

* Register vehicle entry
* Store plate number
* Select vehicle type (Motorcycle or Car)
* Record entry time automatically

### Vehicle Exit

* Search vehicle by plate number
* Calculate parking duration
* Calculate parking fee automatically
* Remove vehicle from active parking list

### Active Vehicle Tracking

* Display all vehicles currently parked
* Show plate number and vehicle type

### Parking History

* Save parking transactions into a text file
* Display previous parking records

### File Handling

* Store parking transaction data permanently
* Read parking history from file

---

## 🛠️ Technologies Used

* C++
* Object-Oriented Programming (OOP)
* Standard Template Library (STL)
* File Handling
* Visual Studio Code
* Git & GitHub

---

## 📂 Project Structure

```text
Parking-Management-System-CPP/
│
├── src/
│   ├── main.cpp
│   ├── Vehicle.h
│   ├── Vehicle.cpp
│   ├── ParkingManager.h
│   └── ParkingManager.cpp
│
├── data/
│   └── parking_history.txt
│
├── README.md
└── .gitignore
```

---

## ⚙️ Installation

### Clone Repository

```bash
git clone https://github.com/TegarReskiPratama/Parking-Management-System-CPP.git
```

### Open Project

```bash
cd Parking-Management-System-CPP
```

---

## 🚀 Compilation

Using G++ Compiler:

```bash
g++ src/*.cpp -o parking
```

---

## ▶️ Run Application

Windows:

```bash
parking.exe
```

Linux / macOS:

```bash
./parking
```

---

## 📖 Example Menu

```text
=========================================
     SMART PARKING MANAGEMENT SYSTEM
=========================================
1. Vehicle Entry
2. Vehicle Exit
3. Active Vehicles
4. Parking History
5. Exit
=========================================
Choose Menu :
```

---

## 💰 Parking Rates

| Vehicle Type | Rate per Hour |
| ------------ | ------------- |
| Motorcycle   | Rp 2,000      |
| Car          | Rp 5,000      |

---

## 🧠 Concepts Implemented

* Object-Oriented Programming
* Encapsulation
* Classes and Objects
* Vector STL
* File Handling
* Search Algorithms
* Time Management
* Modular Programming

---

## 🎯 Learning Objectives

This project was created to practice:

* C++ Programming
* OOP Design
* Data Management
* File Operations
* Software Development Workflow
* Git Version Control

---

## 🔮 Future Improvements

* Admin Login System
* Parking Slot Capacity Management
* Daily Revenue Report
* Monthly Revenue Report
* CSV Export
* Vehicle Search Feature
* Parking Statistics Dashboard
* Colored Terminal Interface
* Database Integration (MySQL)

---

## 👨‍💻 Author

**Tegar Reski Pratama**

Informatics Engineering Student
Universitas Muhammadiyah Malang

GitHub:
https://github.com/TegarReskiPratama

---

## 📄 License

This project is developed for educational and learning purposes.
