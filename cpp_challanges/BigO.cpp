#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>

int main(){
    std::vector<int> map = {0, 4, 5, 7, 5, 4, 6, 7, 8, 2, 4, 6, 1};
    int start = 0, middle, end;
    int target = 8;

    end = map.size() -1;

    std::sort(map.begin(), map.end());
    std::copy(map.begin(), map.end(), std::ostream_iterator<int>(std::cout, " "));
    while ( start <= end ){
        middle = start + (end - start) / 2;

        if(map[middle] == target){
            std::cout << "\nSucess." << map[middle] << " Index: " << middle << std::endl;
            return 0;
        }

        if(map[middle] < target) start = middle+1;
        else end = middle-1;
    }
}