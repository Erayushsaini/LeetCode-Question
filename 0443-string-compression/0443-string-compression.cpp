class Solution {
public:
    int compress(vector<char>& chars) {
        int n=chars.size();
        int idx=0;
        for(int i=0;i<n;i++){
            int count=0;
            char ch=chars[i];
            
            while(i<n && chars[i]==ch){
                count++;
                i++;
            }
            if(count==1){
                chars[idx++]=ch;
                //idx++;
            }else{
                chars[idx++]=ch;
                string temp=to_string(count);
                for(char digits:temp){
                    chars[idx++]=digits;
                }
            }
            i--;
        }
        chars.resize(idx);
        return idx;
    }
};