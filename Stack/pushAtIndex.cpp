//WAP TO PUSH ELEMEMTS AT any index
#include<iostream>
#include<stack>
using namespace std;
void insertAtIdx(stack <int> &st,int idx, int val){
    stack <int> temp;
    while(st.size()>idx){
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
}

void display(stack <int> st){
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}
int main(){
   stack <int> st;
   st.push(10);
   st.push(20);
   st.push(30);
   st.push(40);
 insertAtIdx(st,2,90);


   display(st);
   



    return 0;
}