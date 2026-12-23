class Solution {
public:
    bool isPalindrome(string s) {

        string ls = "";

        for( int i=0; i<s.size(); i++ ){
            if( isalnum(s[i]) ){
                ls += tolower(s[i]);
            }
        }

        string rls = ls;
        reverse( ls.begin(), ls.end() );

        if( ls == rls ){
            return true;
        }else{
            return false;
        }

        

        return true;
        
    }
};
