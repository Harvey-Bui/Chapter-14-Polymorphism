#include <iostream>
#include <string>

using namespace std;

class Staff
{
public:
    void showRole()
    {
        cout << "Staff works in the hospital." << endl;
    }
};

class Doctor : public Staff
{
public:
    void showRole()
    {
        cout << "Doctor treats patients and prescribes drugs." << endl;
    }
};

class Nurse : public Staff
{
public:
    void showRole()
    {
        cout << "Nurse tends to patients and assists doctors." << endl;
    }
};

int main()
{
    Doctor doctor_object;
    Nurse nurse_object;

    doctor_object.showRole();
    nurse_object.showRole();

    return 0;
}

