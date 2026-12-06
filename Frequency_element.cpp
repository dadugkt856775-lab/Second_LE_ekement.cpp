
#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 3, 2, 5, 3, 2};
    int n = 6;

    for (int i = 0; i < n; i++) {
        int count = 0;

        bool visited = false;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                visited = true;
                break;
            }
        }

        if (visited)
            continue;

        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        cout << arr[i] << " occurs " << count << " times" << endl;
    }

    return 0;
}
