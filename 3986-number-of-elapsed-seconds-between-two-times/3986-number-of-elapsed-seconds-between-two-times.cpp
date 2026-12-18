class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {

        stringstream ss1(startTime);
        stringstream ss2(endTime);

        string h1, m1, s1;
        string h2, m2, s2;

        getline(ss1, h1, ':');
        getline(ss1, m1, ':');
        getline(ss1, s1, ':');

        getline(ss2, h2, ':');
        getline(ss2, m2, ':');
        getline(ss2, s2, ':');

        int start = stoi(h1)*3600 + stoi(m1)*60 + stoi(s1);
        int end = stoi(h2)*3600 + stoi(m2)*60 + stoi(s2);

        return end - start;
    }
};