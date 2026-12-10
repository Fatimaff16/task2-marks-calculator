// CS 181L Lab 11 - Fatima (2604282)
#include <iostream>
using namespace std;

double calculatePercentage(double obtained, double total) {
    if (total <= 0) return 0;
    return (obtained / total) * 100.0;
}

char getGrade(double percentage) {
    if (percentage >= 80) return 'A';
    else if (percentage >= 60) return 'B';
    else if (percentage >= 50) return 'C';
    return 'F';
}

int main() {
    double obtained, total;
    cout << "=== Student Marks Calculator ===" << endl;
    cout << "Enter obtained marks: ";
    cin >> obtained;
    cout << "Enter total marks: ";
    cin >> total;
    double pct = calculatePercentage(obtained, total);
    cout << "Percentage: " << pct << "% | Grade: " << getGrade(pct) << endl;
    return 0;
}