#include <iostream>

using namespace std;

const int MAX_TASKS = 100;
string tasks[MAX_TASKS];
int taskCount = 0;

void addTask() {
    if (taskCount < MAX_TASKS) {
        cout << "Enter the task: ";
        cin.ignore(); // Clear buffer
        getline(cin, tasks[taskCount++]);
        cout << "Task added successfully.\n";
    } else {
        cout << "Task limit reached. Cannot add more tasks.\n";
    }
}

void deleteTask() {
    if (taskCount > 0) {
        cout << "Deleted task: " << tasks[--taskCount] << "\n";
    } else {
        cout << "No tasks to delete.\n";
    }
}

void viewPreviousTasks() {
    if (taskCount > 0) {
        cout << "Previous Tasks:\n";
        for (int i = 0; i < taskCount; ++i) {
            cout << i + 1 << ". " << tasks[i] << "\n";
        }
    } else {
        cout << "No previous tasks available.\n";
    }
}

void updateTask() {
    if (taskCount > 0) {
        int index;
        cout << "Enter the task index to update: ";
        cin >> index;

        if (index > 0 && index <= taskCount) {
            cout << "Enter the new task: ";
            cin.ignore(); // Clear buffer
            getline(cin, tasks[index - 1]);
            cout << "Task updated successfully.\n";
        } else {
            cout << "Invalid task index.\n";
        }
    } else {
        cout << "No tasks available to update.\n";
    }
}

void searchTask() {
    if (taskCount > 0) {
        string searchTerm;
        cout << "Enter the search term: ";
        cin.ignore(); // Clear buffer
        getline(cin, searchTerm);

        bool found = false;
        cout << "Search Results:\n";
        for (int i = 0; i < taskCount; ++i) {
            if (tasks[i].find(searchTerm) != string::npos) {
                cout << i + 1 << ". " << tasks[i] << "\n";
                found = true;
            }
        }

        if (!found) {
            cout << "No matching tasks found.\n";
        }
    } else {
        cout << "No tasks available to search.\n";
    }
}

int main() {
    int choice;
    do {
        cout << "\n--- TO-DO LIST ---\n";
        cout << "1. Add Task\n";
        cout << "2. Delete Task\n";
        cout << "3. View Previous Tasks\n";
        cout << "4. Update Task\n";
        cout << "5. Search Task\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addTask();
                break;
            case 2:
                deleteTask();
                break;
            case 3:
                viewPreviousTasks();
                break;
            case 4:
                updateTask();
                break;
            case 5:
                searchTask();
                break;
            case 0:
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 0);

    return 0;
}
