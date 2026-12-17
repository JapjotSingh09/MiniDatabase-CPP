
#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <sstream>

using namespace std;

// Our in-memory database table
vector<map<string, string>> table;

int main() {
    string input;

    cout << "===== MINI DATABASE =====\n";
    cout << "Type HELP to see commands.\n";

    while (true) {
        cout << "\nDB> ";
        getline(cin, input);

        stringstream ss(input);
        string command;

        ss >> command;

        // HELP command
        if (command == "HELP") {
            cout << "\nAvailable Commands:\n";
            cout << "INSERT key=value ...\n";
            cout << "SELECT ALL\n";
            cout << "HELP\n";
            cout << "QUIT\n";
        }

        // INSERT command
        else if (command == "INSERT") {
            map<string, string> record;
            string token;
            bool valid = true;

            while (ss >> token) {
                size_t pos = token.find('=');

                if (pos == string::npos ||
                    pos == 0 ||
                    pos == token.length() - 1) {
                    valid = false;
                    break;
                }

                string key = token.substr(0, pos);
                string value = token.substr(pos + 1);

                record[key] = value;
            }

            if (!valid || record.empty()) {
                cout << "Error: Invalid INSERT syntax!\n";
            } else {
                table.push_back(record);
                cout << "Record inserted successfully!\n";
            }
        }

        // SELECT ALL command
        
else if (command == "SELECT") {
    string option;
    ss >> option;

    if (option != "ALL" || (ss >> ws && !ss.eof())) {
        cout << "Error: Use SELECT ALL\n";
    }
    else if (table.empty()) {
        cout << "No records found.\n";
    }
    else {
        // Collect all unique column names
        vector<string> columns;

        for (const auto& record : table) {
            for (const auto& field : record) {
                bool found = false;

                for (const string& col : columns) {
                    if (col == field.first) {
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    columns.push_back(field.first);
                }
            }
        }

        // Add ID column
        cout << "\n+------+";
        for (const string& col : columns) {
            cout << "----------+";
        }
        cout << "\n";

        cout << "| ID   |";
        for (const string& col : columns) {
            cout << " " << col;
            for (int i = col.length(); i < 8; i++)
                cout << " ";
            cout << "|";
        }
        cout << "\n";

        cout << "+------+";
        for (const string& col : columns) {
            cout << "----------+";
        }
        cout << "\n";

        // Print records
        for (size_t i = 0; i < table.size(); i++) {
            cout << "| " << i + 1 << "    |";

            for (const string& col : columns) {
                auto it = table[i].find(col);

                string value = (it != table[i].end())
                               ? it->second : "-";

                cout << " " << value;

                for (int j = value.length(); j < 8; j++)
                    cout << " ";

                cout << "|";
            }

            cout << "\n";
        }

        cout << "+------+";
        for (const string& col : columns) {
            cout << "----------+";
        }
        cout << "\n";
    }
}


        // QUIT command
        else if (command == "QUIT") {
            if (ss >> ws && !ss.eof()) {
                cout << "Error: QUIT takes no arguments.\n";
            } else {
                cout << "Goodbye!\n";
                break;
            }
        }

        // Invalid command
        else if (command.empty()) {
            continue;
        }
        else {
            cout << "Error: Unknown command. Type HELP.\n";
        }
    }

    return 0;
}
