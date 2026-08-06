#include<iostream>
using namespace std;
int main(){

    int n = 3; //rows
    int m = 5; //columns
    
    for(int i = 1 ; i <= n ;i++){
        for(int j = 1 ; j <= m ; j++){
            cout << "*" << " ";
        }
        cout<<"\n" ;
    }
// * * * * * 
// * * * * * 
// * * * * *
//right angle triangle
    int n;
    cin >> n;

    // code here
    for(int i = 1 ; i<= n ; i++){
        for(int j = 1 ; j <=i ; j++){
            cout << "*" << " ";
        }
        cout << "\n";
    }

   // Cross pattern printing question
     for(int i = 1 ; i <= 5 ; i++){
         for(int j = 1 ; j <=5 ; j++){
             if(i == 3 || j == 3){
                 cout << "*" << " ";
             }else{
                 cout << " " << " ";
             }
         }
         cout << "\n";
     }
    // Hollow square 
       for(int i = 1 ; i <= 5 ; i++){
         for(int j = 1 ; j <=5 ; j++){
             if(i == 5 || j == 5 || i ==1 || j ==1){
                 cout << "*" << " ";
             }else{
                 cout << " " << " ";
             }
         }
         cout << "\n";
     }

    cout << "Pattern " << endl;
    for(int i = 1 ; i <= 5 ; i++){
       for(int j = 1 ; j <= 5 ; j++){
           
        if( i==j || (i+j) == 6 ){
              cout << "*" << " ";    
         }else{
             cout << " " ;    
        }
    }
        cout << "\n";
    }
// *    * 
//  *  *  
//   *   
//  *  *  
// *    * 
    
}

