class Solution {
public:
    string ls;

    int rec( int i, int j ){
        
        cout<<ls[i]<<" "<<ls[j];
        cout<<"\n";

        if( i>=j ){
            return 1;
        }
        if( ls[i] != ls[j] ){
            return 0;
        }

        return ( rec(i+1, j-1) );


    }

    bool isPalindrome(string s) {

        for( int i=0; i<s.size(); i++ ){
            if( isalnum(s[i]) ){
                ls += tolower(s[i]);
            }
        }

        if( rec( 0, ls.size()-1 ) ){
            return true;
        }
        

        return false;
        
    }
};
