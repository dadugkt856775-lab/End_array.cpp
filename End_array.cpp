
#include <iostream>
using namespace std;

int main() {
    int arr[6] = {0, 5, 0, 3, 8, 0};
    int j = 0;

    for (int i = 0; i < 6; i++) {
        if (arr[i] != 0) {
            arr[j] = arr[i];
            j++;
        }
    }

    while (j < 6) {
        arr[j] = 0;
        j++;
    }

    cout << "Updated Array: ";

    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
