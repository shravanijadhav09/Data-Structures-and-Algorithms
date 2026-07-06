#include<iostream>
using namespace std;
int main(){
    //print all even numbers from 1 to 100
    //1st way;
    cout << "First way to print " << endl;
    for(int i = 1 ; i <= 100 ; i++){
        if(i%2 == 0){
            cout << i << " ";
        }
    }
    //2nd way
    cout <<"Second way to print " << endl;
    for(int i = 1 ; i <=50 ; i++){
        cout << i*2 << " " ;
    }
    cout << "Third way to print"<< endl;
    for(int i = 2 ; i <= 100 ; i = i+2){
        cout << i << " ";
    }

    //print all the odd numbers from 1 to 100 
    // which are divisible by 3
    cout << "print all the numbers which are divisible by 3"<< endl;
    //1st way
    for(int i = 3 ; i <=100 ; i = i+3){
        if(i%2!= 0){
            cout << i << " ";
        }
    }
    //3 9 15 21 27 33 39 45 51 57 63 69 75 81 87 93 99
    //2nd way
    cout << "2nd way" << endl; 
    for(int i = 1 ; i <= 100 ; i++){
        if(i%2 ==1 && i%3 == 0){
            cout << i << " ";
        }
    }
    // 3rd way
    for(int i = 3 ; i <=100 ; i+= 6){
        cout << i << " ";
    }
    //HW question
    cout << "Print table of 19"<<endl;
    for(int i = 1 ; i <= 10 ; i++){
        cout << "19" << "* "<< i << " = " << i*19 <<endl;
    }

    cout << "lets increment by 19" << endl;
    for(int i = 19 ; i <= 190 ; i+=19){
        cout << i << " ";
    }
    return 0;
}