class Solution {
public:
    int candyDistribution(int numA, int numC) {
        int time=0;

        int children=numC+1;//bob

        while(true) {
            //distribute the candies to the adults
            int candies=12;
            if(numA>=4) {
                numA-=4;
                candies-=4;
            }else {
                candies-=numA;
                numA=0;
            }

            //now distribute the candies to the children

            if(children>candies) {
                children-=candies;
            }else {
                break;
            }

            time+=5;
        }

    return time;
    }
};