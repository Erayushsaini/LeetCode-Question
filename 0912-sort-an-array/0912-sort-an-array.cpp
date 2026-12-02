class Solution {
public:

//use of the merge sort 
//Returning a vector by value can cause copying automatically, depending on the return expression and compiler optimizations so can give tle if return a vector so just pass nums by refernce 
    void merge(vector<int> & nums,int str,int mid,int end) {
        int i=str;
        int j=mid+1;
        vector<int> temp;

        while(i<=mid && j<=end) {
            if(nums[i]<=nums[j]) {
                temp.push_back(nums[i]);
                i++;
            }else {
                temp.push_back(nums[j]);
                j++;
            }
        }
        while(i<=mid)  {
            temp.push_back(nums[i]);
            i++;
        }
        while(j<=end) {
            temp.push_back(nums[j]);
            j++;
        }
        int r=0;
        for(int k=str;k<=end;k++) {
            nums[k]=temp[r++];
        }

    }
    void  mergeSort(vector<int>& nums,int str,int end) {
        if(str<end) {
            int mid=str+(end-str)/2;

            mergeSort(nums,str,mid);
            mergeSort(nums,mid+1,end);

            merge(nums,str,mid,end);
        }

    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        mergeSort(nums,0,n-1);
        return nums;
    }
};