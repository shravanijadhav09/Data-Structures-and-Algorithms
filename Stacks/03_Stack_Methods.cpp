#include<iostream>
#include<stack>
using namespace std;
void BottomToTop(stack<int>&temp){
    cout << "Stack After pushing the element at particular index" << endl;
    while(temp.size() > 0){
        int x = temp.top();
        temp.pop();
    
        cout << x <<"->";
    }
    cout<< "Top" << endl;
}
void pushStack(int idx , int val , stack<int>&st){
    int len = 0;
    stack<int>hp1;
    stack<int>hp2;

    while(st.size() > 0){
      int x = st.top();
      st.pop();
      
      hp1.push(x);
    }
    
    int id = 1;
    while(!hp1.empty()){

      if(id == idx){
        hp2.push(val);
      }
      int x = hp1.top();
      hp1.pop();
      
      hp2.push(x);
      id++;

    }
    stack<int>hp3;
    while(hp2.size() > 0){
        int y = hp2.top();
        st.push(y);
        hp2.pop();
        
    }

    BottomToTop(st);
}
int main(){
    stack<int>st;
    stack<int>hp;

    st.push(18);
    st.push(20);
    st.push(45);
    st.push(67);
    st.push(77);
    st.push(56);

  
    pushStack(2 , 111 , st);

   
    

   
    return 0;
}