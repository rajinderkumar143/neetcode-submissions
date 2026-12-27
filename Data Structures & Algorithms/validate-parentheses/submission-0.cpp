class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char ch : s){
            // Opening brackets ->push into the stack
            if(ch == '(' || ch == '{' || ch == '['){
                st.push(ch);
            }
            // Closing brackets
            else{
                if(st.empty()) return false;
                char top = st.top(); // Look for top char
                if((ch == ')' && top == '(') || 
                (ch == '}' && top == '{') ||
                (ch == ']' && top == '[')){
                    st.pop();
                }
                else return false;
            }
        }

        return st.empty();
        
    }
};
