
#include <iostream>
using namespace std;

int main() {
    int arr[7] = {2, 3, 2, 5, 3, 2, 4};
    int visited[7] = {0};

    for (int i = 0; i < 7; i++) {
        if (visited[i] == 1)
            continue;

        int count = 1;

        for (int j = i + 1; j < 7; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        cout << arr[i] << " occurs " << count << " times" << endl;
    }

    return 0;
}
