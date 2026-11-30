class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r = accumulate(weights.begin(), weights.end(), 0);
        int res = r;
        while(l <= r){
            int mid = (l + r)/2;
            if(canship(weights, days, mid)){
                res = min(res, mid);
                r = mid - 1;
            }else{
                l = mid + 1;
            }
        }
        return res;
    }

    bool canship(vector<int>& weights, int days, int mid){
        int ships = 1, currmid = mid;
        for(int w: weights){
            if(currmid - w <0){
                ships++;
                if(ships > days){
                    return false;
                }
                currmid = mid;
            }
            currmid -=w;
        }
        return true;
    }
};