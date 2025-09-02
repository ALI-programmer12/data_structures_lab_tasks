#include <iostream>
using namespace std;

class Box
{
    int *num;
    
    public:
   
    Box(int num){
        this->num = new int(num);
    }
//     Box(Box &other){

//         this->num = new int(*other.num);
//     }
//     Box& operator=(const Box &other) {
//     if (this != &other) {           // avoid self-assignment
//         delete num;                
//         num = new int(*other.num);  // deep copy
//     }
//     return *this;
// }


    int* getNum(){

        return num;
    }

    ~Box(){

        delete num;
    }

};

int main(){
    int num1 = 5;
    int num2 = 10;
    Box b1(num1);
    Box b2 = b1;
    

    cout<<"~~~~Behaviour of shallow copy~~~~"<<endl;
    
    cout<<"Box 1 num address: "<< b1.getNum()<<endl;
    cout<<"Box 2 num address: "<< b2.getNum()<<endl<<endl;
    cout<<"Box 1 num value: "<< *b1.getNum()<<endl;
    cout<<"Box 2 num value: "<< *b2.getNum()<<endl<<endl;
    

}   