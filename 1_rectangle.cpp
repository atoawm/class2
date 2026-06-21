/*
1. ให้สร้าง class ของสี่เหลี่ยม โดยใน class จะมี 2 method คือหาเส้นรอบรูปและพื้นที่

# input
4 5 

# output
perimeter = 18
area = 20
*/

#include <iostream>
using namespace std;

class square{
public:
    float height;
    float width;
    void skuare(float h, float w){
        height = h;
        width = w;

        cout<<"perimeter = "<<h+h+w+w<<"\n";
        cout<<"area = "<<h*w;

    }
};
int main(){
    float h;
    float w;
    cin>>h;
    cin>>w;
    square sq;
    sq.skuare(h,w);

}

