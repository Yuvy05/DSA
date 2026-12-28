class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int,int>mp ;
        int n = 0 ;
        for(auto i : nums){
            if(mp.find(i) != mp.end())  return true ;
            mp[i] = n ;
            n++ ;
        }
        return false ;
    }
};