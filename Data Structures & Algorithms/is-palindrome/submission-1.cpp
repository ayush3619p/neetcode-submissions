class Solution {
public:
    bool isPalindrome(string s) {

        string ls = "";

        for( int i=0; i<s.size(); i++ ){
            if( isalnum(s[i]) ){
                ls += tolower(s[i]);
            }
        }

        int i=0;
        int j=ls.size()-1;


        while( i<=j ){
            if(ls[i] != ls[j]){
                return false;
            }
            i++;
            j--;
        }
        

        return true;
        
    }
};
