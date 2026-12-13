class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int> hashMap;
        int n = numbers.size();
        for(int i=0; i<n; i++){
            int comp = target - numbers[i];
            if(hashMap.count(comp)){
                return {hashMap[comp], i+1};
            }
            hashMap[numbers[i]] = i+1;
        }
        return {};
    }
};
