#include<iostream>
#include<cmath>
using namespace std;
int main(){
     for(int i = 1; i <= 10 ; i++){
        cout << i << " " ;
        if(i == 5)
        {
            break;
        }
    }
    cout << "Next loop"<< endl;
    for(int i = 1 ; i <= 20 ; i++){
        if(i == 6){
            continue;
        }
        cout << i << " ";
    }
    
    cout << "Remove all the even numbers divisible by 2"<<endl;
    for(int i = 1 ; i <= 20 ; i++)
    {
        if(i%2 == 0){
            continue;
        }
        cout << i << " ";
    }
}