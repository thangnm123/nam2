#include <iostream>
using namespace std;

struct Vecto{
    float x,y,z;
};
Vecto operator+(Vecto a,Vecto b){
    Vecto c;
    c.x=a.x+b.x;
    c.y=a.y+b.y;
    c.z=a.z+b.z;
    return c;
}
Vecto operator-(Vecto a,Vecto b){
    Vecto c;
    c.x=a.x-b.x;
    c.y=a.y-b.y;
    c.z=a.z-b.z;
    return c;
}
Vecto operator*(Vecto a,Vecto b){
    Vecto c;
    c.x=a.y*b.z-b.y*a.z;
    c.y=a.z*b.x-b.z*a.x;
    c.z=a.x*b.y-b.x*a.y;
    return c;
}
istream& operator>>(istream& in, Vecto& v) {
    in >> v.x >> v.y >> v.z;
    return in;
}


ostream& operator<<(ostream& out,  Vecto v) {
    out << "Vecto=(" << v.x << "," << v.y << "," << v.z << ")";
    return out;
}

int main(){
    Vecto a, b;
    cout<<"Nhap vector a (x y z): ";
    cin>>a;
    cout<<"Nhap vector b (x y z): ";
    cin>>b;
    cout<<"Vector a: "<< a<<endl;
    cout<<"Vector b: "<< b<<endl;
    cout<<"a + b = "<<(a + b)<<endl;
    cout<<"a - b = "<<(a - b)<<endl;
    cout<<"a * b = "<<(a * b)<<endl;

    return 0;
}