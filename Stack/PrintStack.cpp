#include<iostream>
#include<stack>
using namespace std;
int main(){
  stack <int> st;
  st.push(10);
  st.push(20);
  st.push(30);
  st.push(40);

  //print all elements - but in this case stack will be empty 
//   while(st.size()>0){
//     cout<<st.top()<<" ";
//     st.pop();
//   }
stack <int> temp;
while(st.size()>0){
    cout<<st.top()<<" ";
    temp.push(st.top());
    st.pop();
}
//put elements back 
while(temp.size()>0){
    st.push(temp.top());
    temp.pop();
}

    return 0;
}