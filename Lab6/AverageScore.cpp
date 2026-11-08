
#include <iostream>
using namespace std;

const int NUM_SCORES = 5;

void displayHeader();
int getScore();
char findGrade(double average);
void displayResult(double average, char grade);

int main() {
    int total = 0;
    double average;
    char grade;

    displayHeader();

    for (int i = 1; i <= NUM_SCORES; i++) {
        total += getScore();
    }

    average = static_cast<double>(total) / NUM_SCORES;
    grade = findGrade(average);

    displayResult(average, grade);

    return 0;
}

void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "----------------------------------------" << endl;
    cout << "----------------------------------------" << endl;
}

int getScore() {
    int score;

    cout << "Enter score: ";
    cin >> score;

    while (score < 0 || score > 100) {
        cout << "!!! INVALID SCORE" << endl;
        cout << "Enter score: ";
        cin >> score;
    }

    return score;
}

char findGrade(double average) {
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

void displayResult(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "----------------------------------------" << endl;
    cout << "----------------------------------------" << endl;
}
