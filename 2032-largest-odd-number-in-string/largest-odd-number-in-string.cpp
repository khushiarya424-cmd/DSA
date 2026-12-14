class Solution {
public:
    string largestOddNumber(string num) {
          
            //"52"
            string res="";
            
            int n=num.size();

            int i=n-1;

            while(i>=0 && (num[i]-'0')%2==0){
                i--;
            }
            if(i<0){
                return "";
            }
            int index=i;
            for(int j=0; j<=index; j++){
                res+=num[j];
            }

            return res;
    }
};