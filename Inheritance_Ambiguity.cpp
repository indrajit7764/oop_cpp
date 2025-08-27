#include<iostream>
using namespace std;
 
//Hierchical Inheritance
class A{
    public:
    void func(){
        cout<<"I am A"<<endl;
    }

};
class B{
    public:
     void func(){
        cout<<"I am B"<<endl;
    }

};
class C : public A,public B{
    
};
int main(){
  C obj;
//  obj.func();// giving error
obj.A::func();
obj.B::func();

}