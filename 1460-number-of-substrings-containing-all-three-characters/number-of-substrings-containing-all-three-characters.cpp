class Solution {
public:
    int numberOfSubstrings(string s) {
        
        int count=0;
         
        vector<int>hash(3,-1);
        // -1 -1 -1

        int l=0;
        int r=0;
        int n=s.size();

        while(r<n){
           
            hash[s[r]-'a']++;

            while(l<r && r<n && hash[0]!=-1 && hash[1]!=-1 && hash[2]!=-1){
                   
                   count+=n-r;
                   hash[s[l]-'a']--;
                   l++;
               
            }
            r++;
           
        }
        return count;




    }
};