class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

unordered_map <int, int> times;
for (int i: nums){
    times[i]++;
    if (times[i]>1)
    return true;
}

return false;

  


    }
};