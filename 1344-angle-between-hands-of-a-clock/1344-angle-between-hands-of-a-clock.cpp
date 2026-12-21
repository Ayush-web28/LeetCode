class Solution {
public:
    double angleClock(int hour, int minutes) {
        double minHand = minutes*6;
        double hrHand = (minutes/2.0) + ((hour%12)*30.0);

        double diff = abs(hrHand - minHand);

        return min(diff, 360.0 - diff);
    }
};
