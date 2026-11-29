#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.142;

void volumeSphere(double r, double& volume);
void volumeCone(double r, double h, double& volume);
void volumeCylinder(double r, double h, double& volume);

int main()
{
	double radius, height, volume;

	cout << "Please input the radius of a sphere: ";
	cin >> radius;
	volumeSphere(radius, volume);
	cout << "The area of this Sphere is : " << volume << endl;

    cout << "Please input the radius and height of a cone: ";
    cout << "Cone Radius : "; cin >> radius;  cout << endl;
    cout << "Cone Height : "; cin >> height;  cout << endl;
    volumeCone(radius, height, volume);
    cout << "The area of this cone is : " << volume << endl;

    cout << "Please input the radius and height of a Cylinder: ";
    cout << "Cylinder Radius : "; cin >> radius;  cout << endl;
    cout << "Cylinder Height : "; cin >> height;  cout << endl;
    volumeCylinder(radius, height, volume);
    cout << "The area of this Cylinder is : " << volume << endl;

    return 0;
}

void volumeSphere(double r, double& volume) 
{
    volume = (4.0 / 3.0) * PI * pow(r, 3);
}

void volumeCone(double r, double h, double& volume) 
{
    volume = (1.0 / 3.0) * PI * pow(r, 2) * h;
}

void volumeCylinder(double r, double h, double& volume) 
{
    volume = PI * pow(r, 2) * h;
}