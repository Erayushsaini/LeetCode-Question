class Solution {
public:
    void reverse(vector<int>& nums){
        int n=nums.size();
        int i=0;
        int j=n-1;
        while(i<=j){
            swap(nums[i],nums[j]);
            i++;
            j--;
        }
    }
    void nextPermutation(vector<int>& nums) {
        int pivot =-1, n=nums.size();

        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot=i;
                break;
            }
        }
        if(pivot==-1){
            //reverse the array 
            reverse(nums);
            return;
        }
        for(int i=n-1;i>pivot;i--){
            if(nums[i]>nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }
        int x=pivot+1;
        int y=n-1;
        while(x<=y){
            swap(nums[x],nums[y]);
            x++;
            y--;
        }
        
    }
};