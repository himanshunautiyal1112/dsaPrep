class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        //sort(bills.begin(), bills.end());

        int fivecoll = 0, tencoll = 0;
        for(int i=0; i<bills.size();i++) {
            if(bills[i] == 5) {
            fivecoll++;
        } else if(bills[i] == 10) {
            if(fivecoll) {
                fivecoll--;
                tencoll++;
            } else {
                return 0;
            }
        } else {
            if(tencoll && fivecoll) {
                tencoll--;
                fivecoll--;
            } else if(fivecoll >= 3) {
                fivecoll -= 3;
            } else {
                return 0;
            }
        }
        }

        return 1;
    }
};