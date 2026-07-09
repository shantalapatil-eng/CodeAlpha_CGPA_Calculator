#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

struct Course
{
    string name;
    float grade;
    int credit;
};

float calculateGPA(vector<Course> courses)
{
    float totalGradePoints = 0;
    int totalCredits = 0;

    for (int i = 0; i < courses.size(); i++)
    {
        totalGradePoints += courses[i].grade * courses[i].credit;
        totalCredits += courses[i].credit;
    }

    if (totalCredits == 0)
        return 0;

    return totalGradePoints / totalCredits;
}

int main()
{
    int n;

    cout << "=============================\n";
    cout << "      CGPA CALCULATOR\n";
    cout << "=============================\n";

    cout << "Enter number of courses: ";
    cin >> n;

    vector<Course> courses(n);

    for (int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Course Name: ";
        cin >> courses[i].name;

        cout << "Grade Point (0-10): ";
        cin >> courses[i].grade;

        cout << "Credit Hours: ";
        cin >> courses[i].credit;
    }

    float semesterGPA = calculateGPA(courses);

    float previousCGPA;
    int previousCredits;

    cout << "\nEnter Previous CGPA (0 if first semester): ";
    cin >> previousCGPA;

    cout << "Enter Previous Total Credits: ";
    cin >> previousCredits;

    int currentCredits = 0;

    for (auto c : courses)
        currentCredits += c.credit;

    float overallCGPA;

    if (previousCredits == 0)
    {
        overallCGPA = semesterGPA;
    }
    else
    {
        overallCGPA =
            ((previousCGPA * previousCredits) +
             (semesterGPA * currentCredits))
            / (previousCredits + currentCredits);
    }

    cout << "\n----------------------------------------------\n";
    cout << left << setw(20) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credits" << endl;

    for (auto c : courses)
    {
        cout << left << setw(20) << c.name
             << setw(10) << c.grade
             << setw(10) << c.credit << endl;
    }

    cout << "----------------------------------------------\n";

    cout << fixed << setprecision(2);

    cout << "\nSemester GPA : " << semesterGPA << endl;
    cout << "Overall CGPA : " << overallCGPA << endl;

    return 0;
}
