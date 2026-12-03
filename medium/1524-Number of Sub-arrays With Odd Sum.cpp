class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int M = 1e9 + 7;
        int n = arr.size();

        int sum = 0;
        int evenCount = 1;
        int oddCount = 0;
        int count = 0;

        for(int i = 0; i < n; i++) {
            sum += arr[i];

            if(sum%2 == 0) { //Odd + Even = Odd
                count = (count + oddCount) % M;
                evenCount++;
            } else { //Even + Odd = Odd
                count = (count + evenCount) % M;
                oddCount++;
            }
        }

        return count;
    }
};