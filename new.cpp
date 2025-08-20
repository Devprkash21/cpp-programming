#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {1,2,3,4,4,4,5,6,6,6,7,8,9};
    int high = v.size() - 1;
    int low = 0;
    int target = 6;
    int mid = low + (high - low) / 2;
    while(high > low){
        if(v[mid] == target) return mid;
        if(v[mid] )
    }
    return 0;
    
}