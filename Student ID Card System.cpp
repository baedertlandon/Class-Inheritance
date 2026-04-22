#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    int person_age;
public:
    void setAge(int age_value)
    {
        person_age = age_value;
    }
    int getAge()
    {
        return person_age;
    }
};

class Student : public Person
{
private:
    string student_name;
public:
    void setname(string name_value)
    {
        student_name = name_value;
    }
    void displayStudent()
    {
        cout << "------Student ID Card-----" << endl;
        cout << "Name: " << student_name << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Status: Active Student" << endl;
    }
};

int main()
{
    Student student_1;
    string name_input;
    int age_input;

    cout << "Enter student name: ";
    getline(cin, name_input);

    cout << "Enter age: ";
    cin >> age_input;

    student_1.setname(name_input);
    student_1.setAge(age_input);
    student_1.displayStudent();

    return 0;
}