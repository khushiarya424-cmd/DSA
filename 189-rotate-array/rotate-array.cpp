class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        //right
        //rev entire arr
        //rev first k elements 0 to k-1
        //rev k to n-1
        int n=nums.size();
        k=k%n;
        revfunc(nums, 0, n-1);
        revfunc(nums, 0, k-1);
        revfunc(nums, k, n-1);

    }

    void revfunc(vector<int>& nums, int start, int end){

        while(start<end){
            swap(nums[start],nums[end]);
            start++;
            end--;
        }
        
        
    }
};