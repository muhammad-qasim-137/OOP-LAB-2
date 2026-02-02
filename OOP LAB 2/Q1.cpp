#include <iostream>
using namespace std;

class BoardMarker {
private:
    string company;
    string color;
    bool refillable;    
    bool inkEmpty;    

public:
    BoardMarker(string comp, string col, bool isRefillable, bool isInkEmpty) {
        company = comp;
        color = col;
        refillable = isRefillable;
        inkEmpty = isInkEmpty;
    }
    string getCompany() { return company; }
    void setCompany(string comp) { company = comp; }

    string getColor() { return color; }
    void setColor(string col) { color = col; }

    bool isRefillable() { return refillable; }
    void setRefillable(bool status) { refillable = status; }

    bool isInkEmpty() { return inkEmpty; }
    void setInkEmpty(bool status) { inkEmpty = status; }


    void write() {if (inkEmpty==1) {cout << "no ink";} else {cout << "ink present";}}

    void refill() {
        if (refillable==1) {
            inkEmpty = false; // Reset ink status to not empty
            cout << "refilled";
        } else {
            cout << "not refillable";
        }
    }
};

int main() {
    BoardMarker m1("Dollar", "Black", true, false);  
    BoardMarker m2("Piano", "Red", true, true);      
    BoardMarker m3("Picasso", "Blue", false, true);  


    marker1.write();
    
    marker2.write();   
    marker2.refill();  
    marker2.write();   

    marker3.write();  
    marker3.refill();  

    return 0;
}