class Solution {
public:
    bool isValid(string s) {
    stack<char> st;
    st.push(s[0]);
    for(int i = 1; i< s.size(); ++i){
        if(s[i] == '[' || s[i] == '(' ||s[i] == '{'){
            st.push(s[i]);
        }else if(st.empty()){
            return false;
        }else{
            char top = st.top();
            st.pop();
            if(s[i] == ']' && top != '[') return false;
            if(s[i] == ')' && top != '(') return false;
            if(s[i] == '}' && top != '{') return false;
        }
    }
    return st.empty();

        
    }
};
