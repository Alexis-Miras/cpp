#include <iostream>
#include <vector>
#include <map>

using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers) {
    int n = numbers.size();
    vector<bool> visited(n, false); // Pour éviter de compter deux fois le même élément

    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (numbers[i] == numbers[j]) {
                visited[j] = true;
                count++;
            }
        }
        cout << numbers[i] << " : " << count << " times" << endl;
    }
}

map<int, int> countFrequencyOptimal(const vector<int>& numbers) {
    map<int, int> freqMap;
    for (int num : numbers) {
        freqMap[num]++; // Incrémente le compteur associé à la clé num
    }
    return freqMap;
}