#include <iostream>
#include <queue>
using namespace std;

struct Patient
{
    int id;
    string name;
    int age;
    int priority;
};

class Hospital
{
    priority_queue<pair<int, Patient*>> pq;
    int count;

public:
    Hospital()
    {
        count = 0;
    }

    // Register new patient
    void registerPatient(int id, string name, int age, int priority)
    {
        Patient* p = new Patient;

        p->id = id;
        p->name = name;
        p->age = age;
        p->priority = priority;

        pq.push({-priority, p});

        count++;

        cout << "Patient Registered Successfully!\n";
    }

    // Treat patient according to priority
    void treatPatient()
    {
        if (pq.empty())
        {
            cout << "No patients available!\n";
            return;
        }

        Patient* p = pq.top().second;
        pq.pop();

        cout << "\nPatient Being Treated:\n";
        cout << "ID: " << p->id << endl;
        cout << "Name: " << p->name << endl;
        cout << "Age: " << p->age << endl;

        cout << "Condition: ";

        if (p->priority == 1)
            cout << "Critical";
        else if (p->priority == 2)
            cout << "Serious";
        else
            cout << "Normal";

        cout << endl;

        delete p;
        count--;
    }

    // Display all registered patients
    void displayPatients()
    {
        if (pq.empty())
        {
            cout << "No patients registered!\n";
            return;
        }

        priority_queue<pair<int, Patient*>> temp = pq;

        cout << "\nRegistered Patients (Priority Order):\n";

        while (!temp.empty())
        {
            Patient* p = temp.top().second;
            temp.pop();

            cout << "\nID: " << p->id;
            cout << "\nName: " << p->name;
            cout << "\nAge: " << p->age;
            cout << "\nPriority: " << p->priority << endl;
        }
    }
};

int main()
{
    Hospital h;
    int choice, id, age, priority;
    string name;

    do
    {
        cout << "\n===== HOSPITAL REGISTRATION SYSTEM =====";
        cout << "\n1. Register Patient";
        cout << "\n2. Treat Patient";
        cout << "\n3. Display Patients";
        cout << "\n4. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter Patient ID: ";
                cin >> id;

                cout << "Enter Patient Name: ";
                cin >> name;

                cout << "Enter Age: ";
                cin >> age;

                cout << "\nSelect Condition:";
                cout << "\n1. Critical";
                cout << "\n2. Serious";
                cout << "\n3. Normal";

                cout << "\nEnter Priority: ";
                cin >> priority;

                if (priority < 1 || priority > 3)
                {
                    cout << "Invalid Priority!";
                    break;
                }

                h.registerPatient(id, name, age, priority);
                break;

            case 2:
                h.treatPatient();
                break;

            case 3:
                h.displayPatients();
                break;

            case 4:
                cout << "Program Ended!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while (choice != 4);

    return 0;
}