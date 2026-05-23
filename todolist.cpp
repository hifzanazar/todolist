#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<string> tasks;
  int choice;

  do {
    cout << "\n===== TO DO LIST APP =====\n";
    cout << "1. Add Task\n";
    cout << "2. Show Tasks\n";
    cout << "3. Delete Task\n";
    cout << "4. Exit\n";
    cout << "Enter choice: ";
    cin >> choice;

    cin.ignore();

    if (choice == 1) {
      string task;
      cout << "Enter task: ";
      getline(cin, task);

      tasks.push_back(task);
      cout << "Task added successfully!\n";
    } else if (choice == 2) {
      if (tasks.empty()) {
        cout << "No tasks available.\n";
      } else {
        cout << "\n----- TASK LIST -----\n";
        for (int i = 0; i < tasks.size(); i++) {
          cout << i << ". " << tasks[i] << endl;
        }
      }
    } else if (choice == 3) {
      if (tasks.empty()) {
        cout << "No tasks to delete.\n";
      } else {
        int index;

        cout << "\n----- TASK LIST -----\n";
        for (int i = 0; i < tasks.size(); i++) {
          cout << i << ". " << tasks[i] << endl;
        }

        cout << "Enter index to delete: ";
        cin >> index;

        if (index >= 0 && index < tasks.size()) {
          tasks.erase(tasks.begin() + index);
          cout << "Task deleted successfully!\n";
        } else {
          cout << "Invalid index!\n";
        }
      }
    } else if (choice == 4) {
      cout << "Exiting program...\n";
    } else {
      cout << "Invalid choice!\n";
    }

  } while (choice != 4);

  return 0;
}
