class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
     int ans = nums[k];
     int n = nums.size();
     int i = k, j = k;
     int mini = nums[k];
     while(i>0 && j < n-1){
        if(nums[i-1]>nums[j+1]){
            mini = min(mini, nums[i-1]);
            i--;
            ans = max(ans, mini*(j-i+1));
        } else{
            mini = min(mini, nums[j+1]);
            j++;
            ans = max(ans, mini * (j - i + 1));
        }
     }   
     while(i > 0){
        mini = min(mini, nums[i-1]);
        i--;
        ans = max(ans, mini * (j-i+1));
     }
    while(j<n-1){
        mini = min(mini, nums[j+1]);
        j++;
        ans = max(ans, mini * (j - i + 1));
    }
    return ans;
    }
};