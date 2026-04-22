#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    int patient_age;
    string gender;
public:
    void setAge(int age_value)
    {
        patient_age = age_value;
    }

    int getAge()
    {
        return patient_age;
    }

    void setGender(string gender_value)
    {
        gender = gender_value;
    }

    string getGender()
    {
        return gender;
    }
};

class Patient : public Person
{
private:
    string patient_name;
    string disease_name;
    string doctor_name;
    int room_number;
    int days_admitted;
    double bill_amount;
public:
    void setPatient(string patient_value,string disease_value,string doctor_value,int room_value,int days_value,double bill_value)
    {
        patient_name = patient_value;
        disease_name = disease_value;
        doctor_name = doctor_value;
        room_number = room_value;
        days_admitted = days_value;
        bill_amount = bill_value;
    }

    string AdmissionType()
    {
        if (days_admitted > 7)
        {
            return "Long Stay";
        }
        else
        {
            return "Short Stay";
        }
    }

    string BillStatus()
    {
        if (bill_amount >= 5000)
        {
            return "High Bill Case";
        }
        else
        {
            return "Regular Bill Case";
        }
    }

    void displayPatient()
    {
        cout << "====================================" << endl;
        cout << "          SMART HOSPITAL RECORD" << endl;
        cout << "====================================" << endl;
        cout << "Patient Name: " << patient_name << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Gender: " << getGender() << endl;
        cout << "Disease: " << disease_name << endl;
        cout << "Doctor Assigned: " << doctor_name << endl;
        cout << "Room Number: " << room_number << endl;
        cout << "Days Admitted: " << days_admitted << endl;
        cout << "Bill Amount: " << bill_amount << endl;
        cout << "Admission Type: " << AdmissionType() << endl;
        cout << "Bill Status: " << BillStatus() << endl;
        cout << "Advice: Patient needs continuous monitoring" << endl;
        cout << "====================================" << endl;
    }
};

int main()
{
    Patient patient;
    string name;
    int age;
    string gender;
    string disease;
    string doctor;
    int room;
    int days;
    int bill;

    cout << "Enter patient name: ";
    getline(cin, name);

    cout << "Enter age: ";
    cin >> age;
    cin.ignore();

    cout << "Enter gender: ";
    getline(cin, gender);

    cout << "Enter disease: ";
    getline(cin, disease);

    cout << "Enter doctor name: ";
    getline(cin, doctor);

    cout << "Enter room number: ";
    cin >> room;

    cout << "Enter days admitted: ";
    cin >> days;

    cout << "Enter bill amount: ";
    cin >> bill;

    patient.setAge(age);
    patient.setGender(gender);
    patient.setPatient(name, disease, doctor, room, days, bill);
    

    patient.displayPatient();

    return 0;
}