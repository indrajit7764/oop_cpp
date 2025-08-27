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
};
int main(){
//     Hero hero1;
//     hero1.setHealth(12);
//     hero1.setLevel('S');
//     char name[7] = "Babbar";
//     hero1.setName(name);
//     hero1.print();
    
    
// // Use default copy constructor
//     Hero hero2(hero1);
//     hero1.print();
//     hero2.print();
//      hero1.name[0] = 'G';
//      cout<<"Hero1 "<<endl;
//      hero1.print();
//      cout<<"Hero2 "<<endl;
//     hero2.print();

//     // copy Assignment operator
//     hero1 = hero2;
//     hero1.print();
//     hero2.print();






    Hero suresh(70,'C');
    suresh.print();
//copy constructor
    Hero R(suresh);
   
    R.print();

    

   // object created successfully
   
   Hero ramesh(10,'A');
   ramesh.print();
   cout<<"address of ramesh "<<&ramesh<<endl;
    //dynamically
    Hero*h = new Hero(11);
    h->print();
    Hero temp(22,'B');
    temp.print();







    // // static allocation
    //  Hero a;
    //  a.setHealth(70);
    //  a.setLevel('B');
    //  cout<<"level is "<<a.level<<endl;
    //  cout<<"Health is "<<a.getHealth()<<endl;
    //  //dynamically
    //  Hero *b = new Hero;
    //  b->setHealth(70);
    //  b->setLevel('A');
    //  cout<<"level is "<<(*b).level<<endl;
    //  cout<<"Health is "<<(*b).getHealth()<<endl;

    //  cout<<"level is "<<b->level<<endl;
    //  cout<<"Health is "<<b->getHealth()<<endl;

    // creation of object
    // Hero ramesh;

    // ramesh.setHealth(70);
    // ramesh.level ='A';
    // //cout<<"size "<<sizeof(h1)<<endl;
    // cout<<"size "<<sizeof(ramesh)<<endl;
    // cout<<"Health is "<<ramesh.getHealth()<<endl;
    // cout<<"level is "<<ramesh.level<<endl;
    return 0;
}