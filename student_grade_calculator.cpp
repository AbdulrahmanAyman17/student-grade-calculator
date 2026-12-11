#include <iostream>
#include <string>
using namespace std;

const int MAX_STUDENTS = 50;
const int MAX_SUBJECTS = 10;

int readInt(string message, int low, int high) {
    int value;
    while (true) {
        cout << message;
        if (cin >> value && value >= low && value <= high) {
            cin.ignore();
            return value;
        }
        cout << "Invalid input. Enter a number between " << low << " and " << high << ".\n";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

double calculateAverage(double grades[], int numSubjects) {
    double sum = 0;
    for (int i = 0; i < numSubjects; i++) {
        sum = sum + grades[i];
    }
    double average = sum / numSubjects;
    return (int)(average * 10) / 10.0;
}

char getLetterGrade(double average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else if (average >= 60) return 'D';
    else return 'F';
}

void displayResults(string names[], double averages[], char letters[], int numStudents) {
    cout << "\n===== Student Results =====\n";
    cout << "Name\t\tAverage\t\tGrade\tStatus\n";
    for (int i = 0; i < numStudents; i++) {
        cout << names[i] << "\t\t" << averages[i] << "\t\t" << letters[i] << "\t";
        if (averages[i] >= 60) cout << "Pass";
        else cout << "Fail";
        cout << endl;
    }
}

void displayStatistics(double averages[], int numStudents) {
    double sum = 0;
    int passed = 0;
    for (int i = 0; i < numStudents; i++) {
        sum = sum + averages[i];
        if (averages[i] >= 60) passed++;
    }
    cout << "\n===== Class Statistics =====\n";
    cout << "Students      : " << numStudents << endl;
    cout << "Passed        : " << passed << endl;
    cout << "Failed        : " << numStudents - passed << endl;
    cout << "Class average : " << (int)(sum / numStudents * 10) / 10.0 << endl;
    cout << "Pass rate     : " << (int)((double)passed * 1000 / numStudents) / 10.0 << "%" << endl;
}

int main() {
    string names[MAX_STUDENTS];
    double averages[MAX_STUDENTS];
    char letters[MAX_STUDENTS];
    double grades[MAX_SUBJECTS];

    cout << "===== Student Grade Calculator =====\n";
    int numStudents = readInt("Enter number of students (1-50): ", 1, MAX_STUDENTS);
    int numSubjects = readInt("Enter number of subjects (1-10): ", 1, MAX_SUBJECTS);

    for (int i = 0; i < numStudents; i++) {
        cout << "\nStudent " << i + 1 << " name: ";
        getline(cin, names[i]);
        while (names[i].empty()) {
            cout << "Name cannot be empty. Enter again: ";
            getline(cin, names[i]);
        }
        for (int j = 0; j < numSubjects; j++) {
            grades[j] = readInt("Enter grade for subject " + to_string(j + 1) + " (0-100): ", 0, 100);
        }
        averages[i] = calculateAverage(grades, numSubjects);
        letters[i] = getLetterGrade(averages[i]);
    }

    displayResults(names, averages, letters, numStudents);
    displayStatistics(averages, numStudents);

    return 0;
}
