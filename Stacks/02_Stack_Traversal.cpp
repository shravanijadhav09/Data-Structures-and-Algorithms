#include<iostream>
#include<stack>
using namespace std;
// void print(stack<int>&st){
//     while(st.size() > 0){
//         cout << st.top() << " ";
//         st.pop();
//     }
// }
int main(){
    stack<int>st;
    stack<int>hp;

    st.push(18);
    st.push(20);
    st.push(45);
    st.push(67);

    while(st.size() > 0){
       int x = st.top();
       st.pop();
       hp.push(x);
    }
    

    //Printing stack in the reverse order....
    while(hp.size() > 0){
        cout << hp.top() <<endl;
        int x = hp.top();
        hp.pop();
        st.push(x);
    }
    cout <<"Printing it in reverse order...." << endl;
    // Printing the stack elements again
    while(st.size() > 0){
        cout << st.top() << endl;
        st.pop();
    }

    

   
    return 0;
}