#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int totalStudents;
    int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;

    cout << "===== MULTI-STUDENT GRADE CALCULATOR =====" << endl;
    cout << "How many students? ";
    cin >> totalStudents;

    for (int i = 1; i <= totalStudents; i++) {
        string name;
        double score;
        char grade;
        char modifier = ' ';

        cout << "\n--- Student " << i << " ---" << endl;
        cout << "Enter student name: ";
        cin >> name;
        cout << "Enter score (0-100): ";
        cin >> score;

        // Input validation
        if (score < 0 || score > 100) {
            cout << "Invalid score! Please re-enter this student." << endl;
            i--; // Retry this student entry
            continue;
        }

        // Base Grade Determination
        if (score >= 90) { grade = 'A'; countA++; }
        else if (score >= 80) { grade = 'B'; countB++; }
        else if (score >= 70) { grade = 'C'; countC++; }
        else if (score >= 60) { grade = 'D'; countD++; }
        else { grade = 'F'; countF++; }

        // Modifier Logic
        if (grade != 'F') {
            int lastDigit = (int)score % 10;
            if (grade == 'A') {
                if (score >= 97) modifier = '+';
                else if (score < 93) modifier = '-';
            } else {
                if (lastDigit >= 7) modifier = '+';
                else if (lastDigit <= 3) modifier = '-';
            }
        }

        // Output Result for Student
        cout << "Result for " << name << ": " 
             << fixed << setprecision(1) << score << "% | Grade: " << grade;
        if (modifier != ' ') cout << modifier;
        cout << endl;
    }

    // Display Final Grade Summary
    cout << "\n================ SUMMARY ================" << endl;
    cout << "Total Students Processed: " << totalStudents << endl;
    cout << "A's: " << countA << " | B's: " << countB 
         << " | C's: " << countC << " | D's: " << countD 
         << " | F's: " << countF << endl;

    return 0;
}