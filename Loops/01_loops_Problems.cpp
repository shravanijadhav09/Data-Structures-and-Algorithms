// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
  //print all numbers from n to 1
    int n;
//   cout << "Enter value n:" << endl;
//   cin >> n;
//   for(int i = n ; i >= 1 ; i--){
//       cout << i << " " ;
//   }
  //print AP from 2 to n
  cout <<"Enter the range:" << endl;
  cin >> n;
  for(int i = 2 ; i <=n ; i+=3){
      cout << i << " ";
  }
  
  //can use math
  cout << "print a AP with difference of 3" << endl;
  for(int i = 1 ; i <= n ; i++){
      cout << 3*i-1 << " ";
  }
  
  cout <<"use of extra variable" << endl;
  int a = 2 , d= 3;
  for(int i = 1 ; i <=n ; i++){
      cout << a << " " ;
      a += d;
  }
  
 
 
 
    return 0;
}