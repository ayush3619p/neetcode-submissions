class Solution {
public:
    int findLucky(vector<int>& arr) {

        map<int, int, greater <int> >hash;

        for( int i=0; i<arr.size(); i++ ){
            hash[arr[i]]++;
        }

        for( auto& [key, val]: hash ){
            cout<<key<<"-"<<val<<" ";
            if( key == val ){
                return key;
            }
        }


        
        return -1;
        
    }
};