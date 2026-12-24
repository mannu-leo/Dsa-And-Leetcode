class Solution {
public:
   bool isValid(string s) {
    stack<char> st;
    char ch;
    char a;
    for(int i=0;i<s.length();i++){
        ch=s[i];
        if(ch=='{'||ch=='['||ch=='('){
            st.push(ch);
        }
        else{
        if(st.empty()){
            return false;
        }
        a=st.top();
        st.pop();
        if(ch==']'&&a!='['||ch=='}'&&a!='{'||ch==')'&&a!='('){
            return false;
        }
        }
    }
    return st.empty();
   }
};