#include <bits/stdc++.h> // include all header file
using namespace std;

class Student
{
public:
    int id;
    string name;
    string gender;
    float score;
    Student(int id, string name, string gender, float score)
    {
        this->id = id;
        this->name = name;
        this->gender = gender;
        this->score = score;
    }
    void display()
    {
        cout << "Student ID : " << id << endl;
        cout << "Student Name : " << name << endl;
        cout << "Student Gender : " << gender << endl;
        cout << "Student Score : " << score << endl;
    }
};
vector<Student> getAllStudent()
{
    vector<Student> students = {
        Student(1001, "James", "male", 90),
        Student(1005, "Bopha", "female", 80),
        Student(1002, "Piseth", "male", 75),
        Student(1004, "Bona", "male", 85),
        Student(1003, "Long", "male", 70),
    };
    return students;
}
bool byStudentId(Student student1, Student student2)
{
    return student1.id > student2.id;
}
bool byStudentName(Student student1, Student student2)
{
    return student1.name > student2.name;
}
void bubbleSort(vector<Student> &students, bool byName, bool byId)
{
    for (int i = 0; i < students.size() - 1; i++)
    {
        for (int j = 0; j < students.size() - i - 1; j++)
        {
            if (byId == true && byName == false)
            {
                if (byStudentId(students[j], students[j + 1]))
                {
                    swap(students[j], students[j + 1]);
                }
            }
            else if (byName == true && byId == false)
            {
                if (byStudentName(students[j], students[j + 1]))
                {
                    swap(students[j], students[j + 1]);
                }
            }
        }
    }
};

void studentDisplay(vector<Student> &students, string messages)
{
    cout << messages << endl;
    for (auto stu : students)
    {
        stu.display();
        cout << endl;
    }
}
int main()
{
    system("cls");
    vector<Student> students = getAllStudent();
    studentDisplay(students, "=========== Student Data Before Sort ===========");
    bubbleSort(students, true, false);
    studentDisplay(students, "=========== Student Data After Sort ===========");
    return 0;
}