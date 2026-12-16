class Solution {
public:
    int firstUniqChar(string s) {
        int index=-1;
        unordered_map<char, int>mpp;

        for(int i=0; i<s.size(); i++){
            mpp[s[i]]++;
        }

        // l-->1  e-->3  t-->1  c-->1 o-->1 d-->1 

        for(int i=0; i<s.size(); i++){
            if(mpp[s[i]]==1){
                index=i;
                break;
            }
        }

        return index;
    }
};