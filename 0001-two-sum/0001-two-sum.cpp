class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mp ;
        int n = 0 ;
        vector<int>ans ;
        for(auto i : nums){
            int rem = target - i ;
            if(mp.find(rem) != mp.end()){
                ans.push_back(n) ;
                ans.push_back(mp[rem]) ;
                break ;
            }
            mp[i] = n ;
            n++ ;
        }
        return ans ;
    }
};