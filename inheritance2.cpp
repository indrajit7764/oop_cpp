#include<iostream>
using namespace std;
class Human{
    public:
    int height;
    int weight;
    private:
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
class Male : protected Human{
    public:
    string color;
    void sleep(){
        cout<<"male sleeping"<<endl;
    }
    void setHeight(int h){
        this->height = h;
    }

    int getHeight(){
        return this->height;
    }

};

int main(){
    Human h1;
    //cout<<h1.age<<endl;
    Male m1;
    m1.setHeight(56);
   cout<< m1.getHeight()<<endl;
   

    return 0;
}