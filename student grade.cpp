#include <iostream>
using namespace std;

class Quiz {
public:
    string name;
    int score;

    void addMarks() {
        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Score: ";
        cin >> score;
    }

    void displayGrade() {
        cout << "\nStudent Name: " << name << endl;
        cout << "Score: " << score << endl;

        if (score >= 90)
            cout << "Grade: A";
        else if (score >= 75)
            cout << "Grade: B";
        else if (score >= 60)
            cout << "Grade: C";
        else
            cout << "Grade: Needs Improvement";
    }
};

int main() {
    Quiz s;

    s.addMarks();
    s.displayGrade();

    return 0;
}
