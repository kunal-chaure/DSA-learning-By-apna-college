
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the number of students: ";
    cin >> n;


    int attendance[100];

    cout << "Enter attendance for " << n << " students:\n";

    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> attendance[i];
    }

    int sum = 0;
    int highest = attendance[0];
    int lowest = attendance[0];
    int zeroCount = 0;

    // Calculate sum, highest, lowest and zero count
    for (int i = 0; i < n; i++) {
        sum += attendance[i];

        if (attendance[i] > highest)
            highest = attendance[i];

        if (attendance[i] < lowest)
            lowest = attendance[i];

        if (attendance[i] == 0)
            zeroCount++;
    }

    float average = (float)sum / n;

    // Find mode
    int mode = attendance[0];
    int maxCount = 0;

   
    // Display results
    cout << "\nAverage Attendance = " << average;
    cout << "\nHighest Attendance = " << highest;
    cout << "\nLowest Attendance = " << lowest;
    cout << "\nStudents with Zero Attendance = " << zeroCount;

    // Complexity
    cout << "\nTime Complexity:";
    cout << "\nAverage: O(n)";
    cout << "\nHighest/Lowest: O(n)";
    cout << "\nZero Count: O(n)";
    cout << "\nMode: O(n^2)";

    cout << "\nSpace Complexity: O(1) auxiliary space";

    return 0;
}
