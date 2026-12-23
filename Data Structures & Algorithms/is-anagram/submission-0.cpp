class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if( s.size() != t.size() ){
            return false;
        }

        unordered_map<char,int>shash;

        for( char sh : s ){
            shash[sh]++;
        }

        for( char th : t ){
            shash[th]--;
        }

        for( auto [key,val]: shash ){
            cout<<key<<" "<<val<<"\n";
            if( val > 0 ){
                return false;
            }
        }

        return true;

    }
};
