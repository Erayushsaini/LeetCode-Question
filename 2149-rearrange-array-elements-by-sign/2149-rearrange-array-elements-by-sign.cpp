class Solution {
public:
    vector<int> rearrangeArray(vector<int>& arr) {
        int pos=0;
        int neg=1;

        int n=arr.size();
        vector<int> sub(n);

        for(int i=0;i<n;i++) {
            if(arr[i]>=0) {
                sub[pos]=arr[i];
                pos+=2;
            }else {
                sub[neg]=arr[i];
                neg+=2;
            }
        }
        return sub;
    }
};