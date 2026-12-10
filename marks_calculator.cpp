#include <iostream>
using namespace std;

double calculatePercentage(double obtained, double total) {
    if (total <= 0) return 0;
    return (obtained / total) * 100.0;
}

int main() {
    double obtained, total;
    cout << "=== Student Marks Calculator ===" << endl;
    cout << "Enter obtained marks: ";
    cin >> obtained;
    cout << "Enter total marks: ";
    cin >> total;
    cout << "Percentage: " << calculatePercentage(obtained, total) << "%" << endl;
    return 0;
}