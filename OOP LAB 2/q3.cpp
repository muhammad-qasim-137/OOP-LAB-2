#include <iostream>
using namespace std;

class waterbottle {
    private:
        string company;
        string color;
        double L;
        int ML;
    public:
        void setcompany(string c) {company = c;}
        void setcolor(string c) {color = c;}

        void setcapacity(double l, int ml) {L = l;ML = ml;}

        string getcompany() {return company;}

        string getcolor() {return color;}

        double getliters() {return L;}

        int getmilliliters() {return ML;}

        void drinkwater() {
            int drankml;
            cout << "enter water drank (in ml): ";
            cin >> drankml;

            ML -= drankml;

            while (ML < 0) {
                L -= 1;
                ML += 1000;
            }

            if (L < 0) {
                L = 0;
                ML = 0;
            }
        }
};

int main() {
    waterbottle bottle;

    bottle.setcompany("nestle");
    bottle.setcolor("blue");
    bottle.setcapacity(2, 0);

    cout << "company: " << bottle.getcompany() << endl;
    cout << "color: " << bottle.getcolor() << endl;
    cout << "capacity: " << bottle.getliters() << " l "
         << bottle.getmilliliters() << " ml" << endl;

    bottle.drinkwater();

    cout << "remaining water: "
         << bottle.getliters() << " l "
         << bottle.getmilliliters() << " ml" << endl;

    return 0;
}
