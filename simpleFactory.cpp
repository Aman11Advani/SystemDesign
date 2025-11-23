//Simple Factory Design Pattern
/* Here we have abstract class burger with 3 concrete implementations of this burger
class. Which object needs to be created is decided at runtime. 
Client has no idea how and which concrete class will be called. He only calls the 
factory class which is burgerFactory and gets his work done.
*/





#include <bits/stdc++.h>
using namespace std;

class burger{
    public:
    virtual void prepare()=0;
};

class simpleBurger:public burger{
    public:
    void prepare() override{
        cout<<"Preparing simple burger for you"<<endl;
    }
};

class cheeseBurger:public burger{
    public:
    void prepare() override{
        cout<<"Preparing cheese burger for you"<<endl;
    }
};

class chickenBurger:public burger{
    public:
    void prepare() override{
        cout<<"Preparing chicken burger for you"<<endl;
    }
};

class burgerFactory{
    public:
    burger *bug;
    burgerFactory(string s)
    {
        if(s=="cheese")
        bug=new cheeseBurger();
        else if(s=="chicken")
        bug=new chickenBurger();
        else 
        bug=new simpleBurger();
    }
    void prepare()
    {
        bug->prepare();
    }
};

// int main()
// {
//     burgerFactory* obj=new burgerFactory("cheese");
//     obj->prepare();
//     return 0;
// }