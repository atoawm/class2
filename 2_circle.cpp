/*
2. ให้สร้าง class ของวงกลม โดยใน class จะมี 2 method คือหาเส้นรอบรูปและพื้นที่

# input
3

# output
perimeter = 18.849555
area = 28.274333
*/

#include <iostream>
using namespace std;

class circle{
public:
    float radius;
    void rad(float r){
        radius = r;
        cout<<"perimeter = "<<2*pi*r<<"\n";
        cout<<"area = "<<(pi*r*r);
    }
private:
    float pi = 3.14159265359;
};
int main(){
    float r;
    cin>>r;
    circle o;
    o.rad(r);
}
