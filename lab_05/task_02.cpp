#include<iostream>
#include<stdlib.h>
#include<ctime>
using namespace std;
int index=0;
void simulateGame(int number){
   
    index++;
    int guess;
    if(index%2==0){
        cout<<"~~~Player 2 turn~~~"<<endl;
    }
    else{
        cout<<"~~~Player 1 turn~~~"<<endl;
    }
    cout<<"Enter your guess: ";
    cin>>guess;
    if(guess == number && index%2==0)   {cout<<"Player 2 Wins";
    return;
    }
    else if(guess == number && index%2==0)   {cout<<"Player 1 Wins";
    return;
    }
    else{
        if(guess>number){
            if((guess - number) > 5)    cout<<"Too High"<<endl;
            else cout<<"Very Close"<<endl;
        }
        else if(guess<number){
            if((guess - number) < 5)    cout<<"Too low"<<endl;
            else cout<<"Very Close"<<endl;
        }
    }
    simulateGame(number);
}

int main(){
    std::srand(std::time(0));
    int guess = std::rand() % 100 + 1;

    cout<<"Guessing number: "<<guess<<endl;
    simulateGame(guess);
    return 0;
}