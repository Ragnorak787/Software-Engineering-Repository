#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

// Class that tracks item frequencies from an input file
class GroceryTracker {
public:
    // Constructor takes the input file name
    GroceryTracker(const string& fileName) {
        inputFileName = fileName;
    }

    // Load data from input file into the map
    void LoadData() {
        ifstream inFile(inputFileName);
        if (!inFile.is_open()) {
            cout << "Error: Could not open input file: " << inputFileName << endl;
            return;
        }

        string item;
        while (inFile >> item) {
            ++itemFrequency[item]; // increment count for this item
        }

        inFile.close();
    }

    // Write backup file with item frequencies
    void WriteBackupFile(const string& backupFileName) const {
        ofstream outFile(backupFileName);
        if (!outFile.is_open()) {
            cout << "Error: Could not open backup file: " << backupFileName << endl;
            return;
        }

        for (const auto& pair : itemFrequency) {
            outFile << pair.first << " " << pair.second << endl;
        }

        outFile.close();
    }

    // Return frequency of a specific item (0 if not found)
    int GetItemFrequency(const string& item) const {
        auto it = itemFrequency.find(item);
        if (it != itemFrequency.end()) {
            return it->second;
        }
        return 0;
    }

    // Print all items and their frequencies
    void PrintAllFrequencies() const {
        for (const auto& pair : itemFrequency) {
            cout << pair.first << " " << pair.second << endl;
        }
    }

    // Print histogram of all items
    void PrintHistogram() const {
        for (const auto& pair : itemFrequency) {
            cout << pair.first << " ";
            for (int i = 0; i < pair.second; ++i) {
                cout << "*";
            }
            cout << endl;
        }
    }

private:
    map<string, int> itemFrequency;  // item -> count
    string inputFileName;
};

// Display menu
void PrintMenu() {
    cout << endl;
    cout << "1. Search for item frequency" << endl;
    cout << "2. Print all item frequencies" << endl;
    cout << "3. Print histogram" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice: ";
}

int main() {
    // Create tracker and load data from input file
    GroceryTracker tracker("CS210_Project_Three_Input_File.txt");
    tracker.LoadData();
    tracker.WriteBackupFile("frequency.dat");

    int choice = 0;
    while (true) {
        PrintMenu();
        cin >> choice;

        if (!cin) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number between 1 and 4." << endl;
            continue;
        }

        if (choice == 1) {
            // Menu option 1: individual frequency
            string item;
            cout << "Enter item name: ";
            cin >> item;
            int freq = tracker.GetItemFrequency(item);
            cout << item << " appears " << freq << " time(s)." << endl;
        }
        else if (choice == 2) {
            // Menu option 2: overall frequency
            tracker.PrintAllFrequencies();
        }
        else if (choice == 3) {
            // Menu option 3: histogram
            tracker.PrintHistogram();
        }
        else if (choice == 4) {
            // Menu option 4: exit
            cout << "Exiting program." << endl;
            break;
        }
        else {
            cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
        }
    }

    return 0;
}
