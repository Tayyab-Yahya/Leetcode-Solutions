class Solution {
public:
    bool canAliceWin(int n) {
        bool turn = true;
        // 1 --> Alice
        // 0 --> Bob

        for(int i = 10; i > 0 && i <= n; i--) {
            n -= i;
            turn = !turn;
        }

        return (turn? false : true);
    }
};