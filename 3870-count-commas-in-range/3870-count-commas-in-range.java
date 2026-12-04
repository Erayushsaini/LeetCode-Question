class Solution {
    public int countCommas(int n) {
        return (n>999) ? (n-999) : 0;  //but this is only for the 10^5 n that why  but for the 10^15  other approach is used
    }
}