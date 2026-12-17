# Mini Database in C++

A beginner-friendly in-memory database built using C++. It stores records as key-value pairs and provides a simple command-line interface to insert and view data.

## Features

- Insert records using key-value pairs.
- Store multiple records dynamically.
- Display all records in a formatted table.
- Support different fields for different records.
- Handle invalid commands gracefully.
- Built-in HELP command.
- Clean program exit using QUIT.

## Technologies Used

- C++
- STL Vector
- STL Map
- String and Stringstream

## Project Structure

```text
MiniDatabase/
├── main.cpp
└── README.md
```

## How to Run

Compile:

```bash
g++ main.cpp -o database
```

Run on Windows:

```powershell
.\database.exe
```

## Supported Commands

| Command | Description |
|---|---|
| INSERT name=Japjot age=19 | Insert a record |
| SELECT ALL | Display all records |
| HELP | Show available commands |
| QUIT | Exit the program |

## Example

```text
DB> INSERT name=Japjot age=19
Record inserted successfully!

DB> SELECT ALL
```

## Storage

All records are stored in memory using:

```cpp
vector<map<string, string>> table;
```

Data is temporary and gets cleared when the program exits.

## Future Improvements

- UPDATE records
- DELETE records
- Search records by key
- Persistent file storage
- Dynamic column width formatting

## Author

Japjot Singh

GitHub: https://github.com/JapjotSingh09