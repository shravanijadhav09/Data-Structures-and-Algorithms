// class Solution {
// public:
//     int calPoints(vector<string>& operations) {

//         stack<int> st;

//         for(string str : operations) {

//             if(str == "C") {
//                 st.pop();
//             }

//             else if(str == "D") {
//                 int x = st.top();
//                 st.push(2 * x);
//             }

//             else if(str == "+") {
//                 int x = st.top();
//                 st.pop();

//                 int y = st.top();

//                 st.push(x);
//                 st.push(x + y);
//             }

//             else {
//                 st.push(stoi(str));
//             }
//         }

//         int sum = 0;

//         while(!st.empty()) {
//             sum += st.top();
//             st.pop();
//         }

//         return sum;
//     }
// };