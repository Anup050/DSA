class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
         while(t > 0 && x <100){
            if(x < 70){
                if(t >= fastRate) t -= fastRate;
                else break;
                x++;
            }else{
                if(t >= slowRate) t -= slowRate;
                else break;
                x++;
            }
         }
         return x;
    }
};