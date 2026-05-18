#include <iostream>
#include <string>
using namespace std;
class Student {
protected:
public:
    int rollNumber;
    void setRoll(int r) { rollNumber = r; }
};
class Test : virtual public Student {
public:
    float mathMarks, physicsGrade;
    void setGrades(float m, float p) {
        mathMarks = m;
        physicsGrade = p;
    }
};

class Sports : virtual public Student {
protected:
public:
    float score;
    void setScore(float s) { score = s; }
};

class Result : public Test, public Sports {
public:
    float total;
    void display() {
        total = mathMarks + physicsGrade + score;
        cout << "Roll No: " << rollNumber << endl;
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
    Result studentResult;
    studentResult.setRoll(99);
    studentResult.setGrades(88.5, 92.0);
    studentResult.setScore(9.0);
    studentResult.display();
    
    return 0;
}