/*
3. พี่พลอยกำลังคิดค้นแมวหุ่นยนต์ เพราะพี่พลอยขี้เกี้ยจตื่นมาให้ข้าวตอนกลางคืนและเก็บอึหรือฉี่รวมถึงไม่ค่อยมีเวลาดูแลน้องสักเท่าไร 
เลยอยากให้พฤติกรรมของแมวออกมาเฉพาะตอนที่พี่พลอยสั่งเท่านั้น พี่พลอยเลยอยากให้น้องอะตอมช่วยเขียนคลาสเกี่ยวกับแมว 
โดยที่พี่พลอยยังคิดไม่ออกว่าจะให้หุ่นยนต์ทำอะไรได้บ้าง เลยอยากให้น้องอะตอมช่วยคิดแต่ละ method ให้ด้วย

# input
ตามที่โปรแกรมทำงาน

# output
ตามที่โปรแกรมทำงาน
*/

#include <iostream>
using namespace std;

class cat{
    public:
        string poopee;
        string hungry;
        string comns;
        void command(){;
            cout<<"meow activated!"<<"\n";
        }
        void toilet(string p){
            cout<<"meow needs to "<<poopee<<"\n";
    }
        void eat(string e){
            cout<<"meow wants "<<hungry<<"\n";
        }
};
int main(){
    string c;
    string p;
    string e;
    cin>>c;
    cat mycat;
    mycat.poopee ="poop";
    mycat.hungry = "food";
    mycat.command();
    mycat.toilet(p);
    mycat.eat(e);
}