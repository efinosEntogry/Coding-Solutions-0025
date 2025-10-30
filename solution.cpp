#include <iostream>

using namespace std;

int main() {

    int nums[] = {3,2,4}, target = 6, result[2];
    int size = sizeof(nums) / sizeof(nums[0]);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                break;
            }
        }
    }

    for (int i = 0; i < 2; ++i) {
        cout << result[i] << endl;
    }

    return 0;
}
