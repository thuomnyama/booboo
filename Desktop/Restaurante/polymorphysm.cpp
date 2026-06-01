#include <iostream>
using namespace std;

class Rectangle  {
public :
//The parent class method is declared as virtual. This allows the child class to override
    virtual void identity(){
        cout<<"I am a flat 2D  shape."<<endl;
    }

};

class Cuboid : public Rectangle {
    public  :
    //The child changes the implementation of the parent class method. This is called method overriding.
      void identity() override {
        cout<<"I am a 3D shape."<<endl;
      }
};

int main() {
    Rectangle *box;

    Rectangle  rect;
    Cuboid cub;
     
    box   = &rect;
    box->identity();

    box = &cub;
    box->identity();
      
    return 0;

}