#include <iostream>
using namespace std;

class employee {
    private:
        string name;
        double salary;
        double taxperc;

    public:
        void getdata() {
            cout << "enter employee name: ";
            cin >> name;
            cout << "enter monthly salary: ";
            cin >> salary;
            cout << "enter tax percentage: ";
            cin >> taxperc;
        }

        double aftertax() {
            double tax = salary * 0.02;
            return salary - tax;
        }

        double updateperc(double newtax) {
            taxperc = newtax;
            double tax = salary * (taxperc / 100);
            return salary - tax;
        }
};

int main() {
    employee emp;

    emp.getdata();

    double remainingsalary = emp.aftertax();
    cout << "salary after 2% tax: " << remainingsalary << endl;

    double updatedsalary = emp.updateperc(3);
    cout << "salary after updated tax: " << updatedsalary << endl;

    return 0;
}
