class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        
        int aliceArrivalMonth = ((arriveAlice[0]-'0') * 10) + (arriveAlice[1]-'0');
        int aliceArrivalDay   = ((arriveAlice[3]-'0') * 10) + (arriveAlice[4]-'0');
        
        int aliceLeaveMonth = ((leaveAlice[0]-'0') * 10) + (leaveAlice[1]-'0');
        int aliceLeaveDay   = ((leaveAlice[3]-'0') * 10) + (leaveAlice[4]-'0');

        int bobArrivalMonth = ((arriveBob[0]-'0') * 10) + (arriveBob[1]-'0');
        int bobArrivalDay   = ((arriveBob[3]-'0') * 10) + (arriveBob[4]-'0');
        
        int bobLeaveMonth = ((leaveBob[0]-'0') * 10) + (leaveBob[1]-'0');
        int bobLeaveDay   = ((leaveBob[3]-'0') * 10) + (leaveBob[4]-'0');

        int aliceArrival = (275 * aliceArrivalMonth)/9 - 2*((aliceArrivalMonth + 9)/12) + aliceArrivalDay - 3;
        int aliceLeave = (275 * aliceLeaveMonth)/9 - 2*((aliceLeaveMonth + 9)/12)
                            + aliceLeaveDay - 3;

        int bobArrival = (275 * bobArrivalMonth)/9 - 2*((bobArrivalMonth + 9)/12)
                            + bobArrivalDay - 3;
        int bobLeave = (275 * bobLeaveMonth)/9 - 2*((bobLeaveMonth + 9)/12)
                            + bobLeaveDay - 3;

        int a = max(aliceArrival, bobArrival);
        int b = min(aliceLeave, bobLeave);

        if(b < a) return 0;
        return b - a + 1;
    }
};