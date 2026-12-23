class Solution {
public:
    bool isValid(string s) {

        stack<char> st;

        if( s.size() %2 != 0 ){
            return false;
        }

        for( int i=0; i<s.size(); i++ ){

            if( s[i] == '{' || s[i] == '(' || s[i] == '[' ){
                st.push(s[i]);
            }
            else{
                if (st.empty()) return false;

                char ch = st.top();
                
                if( s[i] == ')' && ch ==  '(' ){
                    st.pop();
                }else if( s[i] == '}' && ch == '{' ){
                    st.pop();
                }else if( s[i] == ']' && ch == '[' ){
                    st.pop();
                }else{
                    return false;
                }
                
            }   
            
        }

        if( !st.empty() ){
            return false;
        }

        return true;
        
    }
};
