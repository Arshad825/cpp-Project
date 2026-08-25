#include <iostream>
#include <vector>
using namespace std;

class subject {
public:
    string subjectname;
    int credit;
    float gradepoint;

    subject(string name, int cr, float gp) {
        subjectname = name;
        credit = cr;
        gradepoint = gp;
    }
};

class student {
public:
    string name;
    vector<subject> subjects;

    student(string studentname) {
        name = studentname;
    }

    void addSubject(string subjectname, int credit, float gradepoint) {
        subject newSubject(subjectname, credit, gradepoint);
        subjects.push_back(newSubject);
    }

    float calculateCGPA() {
        int totalcredit = 0;
        float weightedgradepoint = 0;

        for (const subject &s : subjects) {
            totalcredit += s.credit;
            weightedgradepoint += s.credit * s.gradepoint;
        }

        return (totalcredit > 0) ? (weightedgradepoint / totalcredit) : 0;
    }

    void displayCGPA() {
        cout << "Student Name: " << name << endl;

        float cgpa = calculateCGPA();

        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {

    string studentname;
    int numsub;

    cout << "Enter student's name: ";
    getline(cin, studentname);

    cout << "Enter the number of subjects: ";
    cin >> numsub;

    student s(studentname);

    cin.ignore();

    for (int i = 0; i < numsub; i++) {

        string subjectname;
        int credit;
        float gradepoint;

        cout << "\nEnter the subject's name: ";
        getline(cin, subjectname);

        cout << "Enter the credit: ";
        cin >> credit;

        cout << "Enter the grade point: ";
        cin >> gradepoint;

        cin.ignore();

        s.addSubject(subjectname, credit, gradepoint);
    }

    cout << "\n----------------------\n";
    s.displayCGPA();

    return 0;
}