#include<iostream>
using namespace std;
class A{
  public:
  void sayHello(){
    cout<<"Hello Love Babbar"<<endl;
  }
  void sayHello(string name){
    cout<<"Hello "<<name<<endl;
  }
  int sayHello(char name){
    cout<<"Hello "<<name<<endl;
    return 1;
  }
};
class B{
    public:
    int a;
    int b;
    public:
    int add(){
        return a+b;
    }
    void operator+(B &obj){
        int val1 = this->a;
        int val2 = obj.a;
        cout<<"output "<<val2 - val1<<endl;
    }
    void operator() (){
        cout<<"Main bracket hu "<<this->a<<endl;
    }

};
int main(){
    // A obj;
    // obj.sayHello();
    // cout<<obj.sayHello('A')<<endl;


    B obj1,obj2;
    obj1.a =4;
    obj2.a = 7;
    obj1 + obj2;
    obj1();


}