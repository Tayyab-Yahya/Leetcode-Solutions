class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string> result;
        int al = 0, bo = 0;

        for(int i = 0; i < rain.size()-1; i++) {
            
            if(rain[i] == 1 && rain[i+1] == 1) {
                if(bo < al) {
                    bo++;
                    result.push_back("Bob");
                } else {
                    al++;
                    result.push_back("Alice");
                }
            } else if(rain[i] == 1) {
                bo++;
                result.push_back("Bob");
            } else {
                result.push_back("None");
            }
        }
        if(rain[rain.size()-1] == 1) {
            bo++;
            result.push_back("Bob");
        } else {
            result.push_back("None");
        }
        
        return result;
    }
};