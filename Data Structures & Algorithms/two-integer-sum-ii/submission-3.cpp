class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        vector<int> result;
        for(int i=0;i<n-1;i++){
            int num1 = numbers[i];
            int num2 = target - num1;
            auto temp = lower_bound(numbers.begin(), numbers.end(), num2);
            if(temp != numbers.end() && *temp == num2) {
                int x = temp - numbers.begin();

                if(x != i) {
                    result.push_back(i+1);
                    result.push_back(x+1);
                    break;
                }
            }
        }
        sort(result.begin(), result.end());
        return result;
    }
};
