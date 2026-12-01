class Solution {
public:
    bool canAliceWin(int n) {
        int totalstones=10;
        bool aliceTurn=true;

        while(n>=totalstones){
            n-=totalstones;
            totalstones--;

            aliceTurn = !aliceTurn;
        }

        return !aliceTurn;
    }
};