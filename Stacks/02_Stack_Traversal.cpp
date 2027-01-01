#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>&st){
    while(st.size() > 0){
        cout << st.top() << " ";
        st.pop();
    }
}
int main(){
    stack<int>st;
    st.push(18);
    st.push(20);
    st.push(45);
    st.push(67);

   print(st);
    return 0;
}