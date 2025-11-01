#include <stdio.h>
int main() {
    int arr[] = {2, 10, 10, 100, 2, 10, 11, 2, 11, 2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int found = 0;
    int freq[n];
    for(int i = 0; i < n; i++) freq[i] = 0;
    for(int i = 0; i < n; i++) {
        if(freq[i]) continue;
        int count = 1;
        for(int j = i+1; j < n; j++) {
            if(arr[i] == arr[j]) {
                freq[j] = 1;
                count++;
            }
        }
        if(count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if(!found) printf("-1");
    printf("\n");
    return 0;
}