![C++](https://img.shields.io/badge/C%2B%2B-17-blue)
![Status](https://img.shields.io/badge/status-active-success)
# 🌡️ Smart Environment Monitoring System

A C++ based embedded-style simulation system that monitors temperature and gas levels in real-time using configurable thresholds.

---

## 🚀 Features

- 📡 Sensor simulation (Temperature & Gas)
- ⚙️ Config file support (`config.txt`)
- 🔁 Real-time monitoring loop
- 📊 Event-based alert system
- 📝 File logging system
- 🧠 OOP-based modular design

---

## 🏗️ Project Structure
project/
│
├── main.cpp
├── config.cpp / config.h
├── sensors.cpp / sensors.h
├── monitor.cpp / monitor.h
├── logger.cpp / logger.h
├── config.txt
├── README.md
├── LICENSE

## ⚙️ How it works

1. Loads configuration from `config.txt`
2. Simulates sensor readings
3. Checks thresholds
4. Logs data into file
5. Runs continuously in real-time loop

---

## 🧪 Example Output
Temperature is safe: 24.7C
Gas level is safe: 24
