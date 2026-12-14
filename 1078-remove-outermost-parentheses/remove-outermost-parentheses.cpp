class Solution {
public:
    string removeOuterParentheses(string s) {
         
           int count=0;
           string res="";
           int start=0;

           for(int i=0; i<s.size(); i++){
              
                if(s[i]=='('){
                    count++;
                }
                else if(s[i]==')'){
                    count--;
                }
                if(count==0){
                    int index=i;

                    for(int j=start+1; j<index; j++){
                        res+=s[j];
                    }
                    start=index+1;
                }
           }
           return res;
    }
};