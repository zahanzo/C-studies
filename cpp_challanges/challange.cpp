#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(void){
    vector<vector<int>> times = {{0, 30}, {5, 10}, {15, 20}};
    vector<int> ordened_start = {};
    vector<int> ordened_end = {};
    int i = 0, j = 0;
    int actual_rooms = 0, max_rooms = 0;

    for (const auto& meeting : times) {
        ordened_start.push_back(meeting[0]);
        ordened_end.push_back(meeting[1]);
    }

    sort(ordened_start.begin(), ordened_start.end());
    sort(ordened_end.begin(), ordened_end.end());
    
    while (i < ordened_start.size()){
        if (ordened_start[i] < ordened_end[j]){
            actual_rooms++;
            i++;
        }else{
            actual_rooms--;
            j++;
        }
        max_rooms = max(max_rooms, actual_rooms);
    }

    cout << max_rooms << endl;
}