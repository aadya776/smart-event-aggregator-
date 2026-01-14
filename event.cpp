#include <iostream>
#include <vector>
#include <limits>
using namespace std;

struct Event {
    string name;
    string college;
    string date;
    string category;
    string mode;
};

int main() {
    vector<Event> events;
    int choice;

    while (true) {
        cout << "\n--- College Event Aggregator ---\n";
        cout << "1. Add Event\n";
        cout << "2. View All Events\n";
        cout << "3. Filter by Category\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // ✅ FIX

        if (choice == 1) {
            Event e;

            cout << "Enter Event Name: ";
            getline(cin, e.name);

            cout << "Enter College Name: ";
            getline(cin, e.college);

            cout << "Enter Date (DD-MM-YYYY): ";
            getline(cin, e.date);

            cout << "Enter Category: ";
            getline(cin, e.category);

            cout << "Enter Mode (Online/Offline): ";
            getline(cin, e.mode);

            events.push_back(e);
            cout << "Event added successfully!\n";
        }

        else if (choice == 2) {
            if (events.empty()) {
                cout << "No events available.\n";
            } else {
                for (int i = 0; i < events.size(); i++) {
                    cout << "\nEvent " << i + 1 << ":\n";
                    cout << "Name: " << events[i].name << endl;
                    cout << "College: " << events[i].college << endl;
                    cout << "Date: " << events[i].date << endl;
                    cout << "Category: " << events[i].category << endl;
                    cout << "Mode: " << events[i].mode << endl;
                }
            }
        }

        else if (choice == 3) {
            string cat;
            cout << "Enter category to filter: ";
            getline(cin, cat);

            bool found = false;
            for (auto e : events) {
                if (e.category == cat) {
                    cout << "\n" << e.name << " | "
                         << e.college << " | "
                         << e.date << " | "
                         << e.mode;
                    found = true;
                }
            }

            if (!found) {
                cout << "No events found in this category.\n";
            }
        }

        else if (choice == 4) {
            cout << "Exiting...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
