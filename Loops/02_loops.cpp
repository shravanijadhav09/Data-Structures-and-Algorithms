// Online C++ compiler to run C++ program online
#include <iostream>
#include<cmath>
using namespace std;
int main() {
   //Check wheather a number is prime or not
   
   int n ;
   cout << "Enter a number:" << endl;
   cin >> n;
   //factors  of number
//   for(int i = 2 ; i <=n ; i++)
//   {
//       if(n % i == 0){
//           cout << i << endl;
//       }
       
//   }
   
   //using factor count check number is prime or not
//   if(n <=1){
//       cout << "Not a prime nor composite number" << endl;
//   }
//     int factors = 0;
//     for(int i = 1 ; i <= n ; i++){
//          if(n % i == 0){
//              factors++;
//          }
//     }
//     if(factors == 2){
//         cout << " It is a Prime number"<< endl;
//     }else {
//         cout << "It is a composite number" << endl;
//     }
    
    
    //loop is runnint n number of time to reduce the iterations
    // bool flag =false;
    // for(int i = 2 ; i <= n - 1 ; i++){
    //     if( n % i == 0){
    //         flag = true; // any other numbers divides n
    //         break;
    //     }
    // }
    // if(flag){
    //     cout <<" Number is composite"<< endl;
    // }else{
    //     cout << "Number is Prime " << endl;
    // }
    bool flag = false;
   for(int i = 2 ; i <= sqrt(n) ;i++){
       if(n % i == 0){
           flag = true;
           break;
       }
   }
   if(flag){
       cout << "Composite Number" << endl;
   }else{
       cout <<"It is a prime number" << endl;
   }
        
        

    return 0;
}