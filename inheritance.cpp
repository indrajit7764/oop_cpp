#include<iostream>
using namespace std;
class Human{
    public:
    int height;
    int weight;
    int age;
    public:
    int getAge(){
        return this->age;

    }
    void setWeight(int w){
        this->weight = w;
    }
    void setAge(int a){
        this->age = a;
    }

};
// Human inherited by male
class Male : public Human{
    public:
    string color;
    void sleep(){
        cout<<"male sleeping"<<endl;
    }
    void setHeight(int h){
        this->height = h;
    }
};

int main(){
    Male object1;
    Human obj2;
    obj2.setWeight(90);
    obj2.setAge(34);
    object1.setWeight(45);
    object1.setHeight(6);
    object1.setAge(16);
   cout<< object1.age<<endl;
   cout<< object1.height<<endl;
   cout<< object1.weight<<endl;
   cout<< object1.color<<endl;
   object1.sleep();


    return 0;
}