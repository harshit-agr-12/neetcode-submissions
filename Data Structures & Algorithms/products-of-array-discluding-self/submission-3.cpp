class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int left = 1;
        int right = 1;
        int n = nums.size();
        vector<int> pre(n);
        vector<int> post(n);
        for(int i = 1 ; i < n ; i++){
            left *= nums[i-1];
            pre[i] = left;
        }   
        for(int i = n-2 ; i>=0 ; i--){
            right *= nums[i+1];
            post[i] = right;
        }   
        nums[0] = post[0];
        nums[n-1] = pre[n-1];
        for(int i = 1 ; i < n-1 ; i++){
            nums[i] = pre[i] * post[i];
        }
        return nums;
    }
};
