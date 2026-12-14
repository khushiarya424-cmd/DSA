class Solution {
public:
    string frequencySort(string s) {
        string res="";
        unordered_map<char, int>mpp;
        for(int i=0; i<s.size(); i++){
            mpp[s[i]]++;
        }
        //t-->1 r-->1 e-->2

        vector<pair<int,char>>vec;
        for(auto it:mpp){
            vec.push_back({it.second, it.first});
        }
        sort(vec.begin(), vec.end(), greater<>());

        for(auto it:vec){
           
           res+=string(it.first, it.second);
        }
        return res;
    }
};