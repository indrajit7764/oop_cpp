#include<iostream>
#include<string.h>
using namespace std;

class Hero{
    // properties
    private:
    int health;
    //private:
    public:
    char* name;
    char level;
    static int TimeTocomplete;

    // creating constructor
    Hero(){
        cout<<"constructor called"<<endl;
        name = new char[100];
    }
    // parameterised constructor
    Hero(int health,char level){
        cout<<"this "<<this<<endl;
        this->level = level;
        this->health = health;
    }
    Hero(int health){
        cout<<"this "<<this<<endl;
        
        this->health = health;
    }
    Hero(Hero& temp){
        char *ch = new char[strlen(temp.name)+1];
        strcpy(ch,temp.name);
        this->name = ch;
        cout<<"copy constructor called"<<endl;
        this->health = temp.health;
        this->level = temp.level;
    }
    void print(){
        cout<<endl;
        cout<<"[ name->"<<this->name<<", ";
        cout<<"health->"<<this->health<<", ";

        cout<<"level->"<<this->level<<"]";
        cout<<endl<<endl;
    }

     // to set and get private properties
    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;
    }
    void setHealth(int h){
        health = h;
    }
    void setLevel(char ch){
        level = ch;
    }
    void setName(char name[]){
        strcpy(this->name, name);
    }
    static int random(){
         return TimeTocomplete;
    }
    // Destructor
    ~Hero(){
        cout<<"Destructor is called "<<endl;
    }

};
int Hero::TimeTocomplete = 5;

int main(){
   cout<<Hero::TimeTocomplete<<endl;
   cout<<Hero::random()<<endl;
   

    return 0;
}