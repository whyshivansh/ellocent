#include <iostream>
#include <vector>
using namespace std;

int leastInterval(vector<char>& tasks, int n)
{
    int freq[26] = {0};

    for (int i = 0; i < tasks.size(); i++)
    {
        freq[tasks[i] - 'A']++;
    }

    int maxFreq = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > maxFreq)
            maxFreq = freq[i];
    }

    int maxCount = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] == maxFreq)
            maxCount++;
    }

    int partCount = maxFreq - 1;
    int partLength = n + 1;
    int minTime = partCount * partLength + maxCount;

    if (minTime < tasks.size())
        return tasks.size();

    return minTime;
}

int main()
{
    vector<char> tasks;
    tasks.push_back('A');
    tasks.push_back('A');
    tasks.push_back('A');
    tasks.push_back('B');
    tasks.push_back('B');
    tasks.push_back('B');

    int n = 2;

    cout << leastInterval(tasks, n);
    return 0;
}
