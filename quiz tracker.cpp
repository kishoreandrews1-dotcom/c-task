#include <iostream>
#include <string>

class QuizScoreTracker {
public:

    std::string studentName;
    int score;


    QuizScoreTracker(std::string name, int initialScore) {
        studentName = name;
        score = initialScore;
    }

    void addMarks(int marks) {
        score += marks;
    }

    void displayGrade() {
        std::string grade;

        if (score >= 90) {
            grade = "A";
        } else if (score >= 75) {
            grade = "B";
        } else if (score >= 60) {
            grade = "C";
        } else {
            grade = "Needs Improvement";
        }

        std::cout << studentName << " - Score: " << score << ", Grade: " << grade << std::endl;
    }
};

int main() {

    QuizScoreTracker student("Alex", 55);
    student.addMarks(25);
    student.displayGrade();

    return 0;
}
