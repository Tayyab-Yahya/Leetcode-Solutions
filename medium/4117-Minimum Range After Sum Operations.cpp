class Solution {
public:
    int getRange(int a, int b, int c) {
        return max({a,b,c}) - min({a,b,c});
    }
    
    int minRange(int a, int b, int c) {

        int range = max({a,b,c}) - min({a,b,c});
        int x = a, y = b, z = c;
        int range1, range2, range3;
        
        x = y + z;
        range1 = getRange(x,y,z);
        x = a; y = x + z;
        range2 = getRange(x,y,z);
        y = b; z = x + y;
        range3 = getRange(x,y,z);
        
        if(min({range1, range2, range3}) < range) {
            if(min({range1, range2, range3}) == range1) {
                return minRange(b+c, b, c);
            }else if(min({range1, range2, range3}) == range2) {
                return minRange(a, a+c, c);
            } else {
                return minRange(a, b, a+b);
            }
        }
        return range;
    }
};