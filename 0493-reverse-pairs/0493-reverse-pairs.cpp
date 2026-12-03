class Solution {
public:
    long long merge(vector<int> & arr,int str,int mid ,int end) {
        vector<int> temp;
        long long  reverseCount=0;
        int i=str;
        int j=mid+1;



        //see have to run the nested loop for finding the reverse pair as when we merge with only see the smaller and larger no so if no at j is smaller than the no at i then the element after is small after i than j 
        //but the reverse pair if the current i condition not satify with j then i not means that pos after i also not satify so we check for all the reverse pair before the merge step as the negetive number play a role by which we cannot check in the else condition so 

        while(i<=mid) {
            while(j<=end && arr[i] > 2LL *arr[j]) {//as here two integer multiply so if 2 is * with INT_MAX then overflow 
               j++;
            }
            reverseCount+=j-(mid+1);
            i++;
        }
        i=str;
        j=mid+1;
        while (i<=mid  && j<=end) {
            if(arr[i]<=arr[j]) { 
                temp.push_back(arr[i]);
                i++;
                
            }else {
                temp.push_back(arr[j]);
                int temp=i;
                j++;

                
            }
        }
        
        while(i<=mid) {
            temp.push_back(arr[i]);
            i++;
        }
        
        while(j<=end) {
            temp.push_back(arr[j]);
            j++;
        }
        
        for(int k=0;k<temp.size();k++) {
            arr[str+k]=temp[k];
        }
        
        return reverseCount;
    }
  
  
    long long count(vector<int> &arr,int str,int end) {
        if (str<end) {
            int mid=str+(end-str)/2;
        
            long long leftCount=count(arr,str,mid);
            
            long long rightCount=count(arr,mid+1,end);
            
            long long Ccount=merge(arr,str,mid,end);
            
            return leftCount+rightCount+Ccount;
        
        }
        return 0;
    }
    
    long long reversePairs(vector<int>& nums) {
        int n=nums.size();
        return count(nums,0,n-1);
    }
};