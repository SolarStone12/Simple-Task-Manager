# Simple Task Manager (WinAPI)

A lightweight Windows console application that retrieves and displays a real-time snapshot of running processes using the Native Windows API. 

## Features
- **System Snapshot:** Efficiently captures all active processes via `CreateToolhelp32Snapshot`.
- **Unicode Support:** Correctly handles and renders process names in any language using wide-character functions (`PROCESSENTRY32W`, `Process32FirstW`, `Process32NextW`).
- **Clean Formatting:** Displays structured output mapping each Process ID (PID) directly to its executable file name.

## Technologies Used
- **Language:** C++17
- **API:** Windows API (WinAPI)
- **Headers:** `<windows.h>`, `<tlhelp32.h>`, `<iostream>`

## How to Run
1. Open the project in Visual Studio.
2. Ensure your project configuration is set to **Unicode Character Set** (default in modern VS).
3. Build and run the solution.