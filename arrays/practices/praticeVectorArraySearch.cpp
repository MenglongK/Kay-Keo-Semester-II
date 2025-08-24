#include <iostream>
#include <vector>
using namespace std;

class Student
{
public:
    int id;
    string name;
    float score;
    string classname;
    Student(int id, string name, float score, string classname)
    {
        this->id = id;
        this->name = name;
        this->score = score;
        this->classname = classname;
    }
    void output()
    {
        cout << " Student ID: " << id << endl;
        cout << " Student Name: " << name << endl;
        cout << " Student Score: " << score << endl;
        cout << " Student Classname: " << classname << endl;
    }
};

int binarySearch(vector<Student> &students, int id)
{
    int low = 0, high = students.size() - 1;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (students[mid].id == id)
            return mid;
        else if (students[mid].id > id)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}

// Util function for printing the list of students
void printStudent(vector<Student> &students)
{
    for (auto student : students)
    {
        student.output();
        cout << endl;
    }
}
int main()
{
    system("cls");
    // 1. create a vector of students

    vector<Student> studentList = {
        Student(1001, "bona", 80, "DevOp"),
        Student(1002, "lona", 70, "Blockchain"),
        Student(1003, "jona", 60, "Data Analytics"),
        Student(1004, "kona", 65, "Web Design"),
        Student(1005, "gona", 67, "Back-end"),
    };

    // 1.1 Printing the student
    printStudent(studentList);
    // 2. target = studentID
    int studentId = 1002;
    // 3. calling the binarySearch function to search the student
    int index = binarySearch(studentList, studentId);
    if (index == -1)
        cout << " Student with id = " << studentId << " not found ! " << endl;
    else
    {
        cout << " Student with id = " << studentId << " found at index = " << index << endl;
        cout << "\n[+] Student Details : " << endl;
        studentList[index].output();
    }

    return 0;
}