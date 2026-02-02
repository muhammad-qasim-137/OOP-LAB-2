#include <iostream>
using namespace std;

class circle{
	private:
		float radius;
		float pi = 3.14159;
	public:
		circle(float inputradius){radius = inputradius;}
		void setradius(){cout<< "input radius";cin >> radius;}
		void getradius(){cout<< "radius is:	";cout << radius;}
		void getarea(){cout<< "area is:	";cout << pi*radius*radius;}
		void getdiameter(){cout<< "diameter is:	";cout << radius*2;}
		void getCircumference(){cout<< "circumference is:	";cout << 2*pi*radius;}
};
int main(){
    circle c(1);      

    c.setradius();
    cout << endl;

    c.getradius();
    cout << endl;

    c.getarea();
    cout << endl;

    c.getdiameter();
    cout << endl;

    c.getCircumference();
    cout << endl;

    return 0;
}
