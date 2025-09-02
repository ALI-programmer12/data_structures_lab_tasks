#include <iostream>
#include <cstring>
using namespace std;

class Exam
{

    char *studentName;
    char *examDate;
    double *score;

public:
    Exam()
    {

        studentName = new char[100];
        examDate = new char[100];
        score = new double;
    }
    ~Exam()
    {

        delete studentName;
        delete examDate;
        delete score;
    }
    void setStudentName( char *name)
    {
        strcpy(studentName, name);
    }

    void setExamDate( char *date)
    {
       strcpy(examDate, date);
    }

    void setScore(double score)
    {
        *this->score = score;
    }

    void printExamDetails()
    {

        cout << "Student name: " << *studentName << endl;
        cout << "Exam date: " << *examDate << endl;
        cout << "Score: " << *score << endl;
    }
};

int main()
{
    Exam exam1;
    char name[] = "ali";
    char date[] = "12 july";
    double score = 20;
    exam1.setStudentName(name);
    exam1.setExamDate(date);
    exam1.setScore(score);
    exam1.printExamDetails();

    // creating a shallow copy
    Exam exam2;
    exam1 = exam2;
    cout << endl
         << "~~~After shallow copy results~~~" << endl;

    cout << endl
         << "Exam 1" << endl;
    exam1.setStudentName(name);
    exam1.setExamDate(date);
    exam1.setScore(score);
    exam1.printExamDetails();

    cout << endl
         << "Exam 2" << endl;
    exam2.setStudentName(name);
    exam2.setExamDate(date);
    exam2.setScore(score);
    exam2.printExamDetails();


    /*
    When a shallow copy is performed, both objects end up pointing to the same memory location. As a result, when the destructors of these objects are called, each object will attempt to free (delete) the same memory. 
    This leads to double deletion, which causes undefined behavior. Although the program might still appear to run without showing an immediate error, it corrupts memory and can result in crashes or unpredictable behavior.
    */ 
}