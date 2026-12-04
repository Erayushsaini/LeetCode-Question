class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0,j=numbers.size()-1,pairSum;
        vector<int> ans;
        while(i<j){
            pairSum=numbers.at(i)+numbers.at(j);
            if(pairSum>target){
                j--;
            }else if(pairSum<target){
                i++;
            }else{
                ans.push_back(i+1);
                ans.push_back(j+1);
                return ans;
            }
        }
        return ans;
    }   
        
    
};