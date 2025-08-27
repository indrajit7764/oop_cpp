#include<iostream>
using namespace std;
class Animal{
    public:
    int age;
    int weight;
    public:
    void speak(){
        cout<<"Speaking "<<endl;
    }

};
class Dog : public Animal{

};
class GermanShepherd : public Dog{

};
int main(){
    Dog d;
    d.speak();
    cout<<d.age<<endl;
    GermanShepherd D1;
    cout<<D1.age<<endl;
    D1.speak();

    return 0;
}
