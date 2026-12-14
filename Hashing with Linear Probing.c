#include <stdio.h>
#define MAX 100
int ht[MAX], m;
void insert(int key) {
 int idx = key % m;
 int start = idx;
 while (ht[idx] != -1) {
 idx = (idx + 1) % m;
 if (idx == start) {
 printf("Hash Table Overflow! Cannot insert %d\n", key);
 return;
 }
 }
 ht[idx] = key;
 printf("Key %d inserted at address %02d\n", key, idx);
}
void display(void) {
 printf("\nHash Table Contents:\n");
 printf("Address\tKey\n");
 for (int i = 0; i < m; i++) {
 if (ht[i] != -1)
 printf("%02d\t%d\n", i, ht[i]);
 else
 printf("%02d\tEMPTY\n", i);
 }
}
int main() {
 int n, key;
 printf("Enter size of Hash Table (m): ");
 if (scanf("%d", &m) != 1 || m <= 0 || m > MAX)
 return 1;
 for (int i = 0; i < m; i++)
 ht[i] = -1;
 printf("Enter number of employee records (N): ");
 if (scanf("%d", &n) != 1)
 return 1;
 printf("Enter %d 4-digit employee keys:\n", n);
 for (int i = 0; i < n; i++) {
 if (scanf("%d", &key) == 1)
 insert(key);
 }
 display();
 return 0;
}