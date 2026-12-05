class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
       
        int time=0;
        int children=numChildren+1;
        int adults=numAdults;
        while(children>0){
            int childcandy=8;
            int adultcandy=4;
            if(adults<4){
                childcandy+=(4-adults);
            }
            if(children<8){
                adultcandy+=(8-children);
            }
            if(children<=childcandy){
                return time;
            }
            children-=childcandy;
            adults-=min(adults,adultcandy);
            time+=5;
        }
        return time;
    }
};