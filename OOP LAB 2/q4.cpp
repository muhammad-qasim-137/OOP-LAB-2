#include <iostream>
using namespace std;

class stationeryshop {
    private:
        string items[50];
        double prices[50];
        int count;

    public:
        stationeryshop() {
            count = 0;
        }

        void additem() {
            cout << "enter item name: ";
            cin >> items[count];
            cout << "enter price: ";
            cin >> prices[count];
            count++;
        }

        void showitems() {
            if (count == 0) {
                cout << "no items available\n";
                return;
            }

            for (int i = 0; i < count; i++) {
                cout << i + 1 << ". " << items[i] << endl;
            }
        }

        void editprice() {
            int index;
            cout << "enter item number to edit price: ";
            cin >> index;

            if (index < 1 || index > count) {
                cout << "invalid item number\n";
                return;
            }

            cout << "enter new price: ";
            cin >> prices[index - 1];
        }

        void viewitemswithprices() {
            if (count == 0) {
                cout << "no items available\n";
                return;
            }

            for (int i = 0; i < count; i++) {
                cout << items[i] << " - " << prices[i] << endl;
            }
        }

        void generatereceipt() {
            int n;
            cout << "enter number of purchased items: ";
            cin >> n;

            double total = 0;

            for (int i = 0; i < n; i++) {
                string name;
                int qty;
                bool found = false;

                cout << "enter item name: ";
                cin >> name;
                cout << "enter quantity: ";
                cin >> qty;

                for (int j = 0; j < count; j++) {
                    if (items[j] == name) {
                        double cost = prices[j] * qty;
                        total += cost;
                        cout << name << " x " << qty << " = " << cost << endl;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "item not found\n";
                }
            }

            cout << "total bill: " << total << endl;
        }
};

int main() {
    stationeryshop shop;
    int choice;

    do {
        cout << "\n1. add item\n";
        cout << "2. show item list\n";
        cout << "3. edit item price\n";
        cout << "4. view items with prices\n";
        cout << "5. generate receipt\n";
        cout << "0. exit\n";
        cout << "enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                shop.additem();
                break;
            case 2:
                shop.showitems();
                break;
            case 3:
                shop.editprice();
                break;
            case 4:
                shop.viewitemswithprices();
                break;
            case 5:
                shop.generatereceipt();
                break;
            case 0:
                cout << "exiting program\n";
                break;
            default:
                cout << "invalid choice\n";
        }
    } while (choice != 0);

    return 0;
}
