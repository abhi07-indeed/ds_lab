/*
 * Q10. Given a File of N employee records with a set K of Keys (4-digit)
 * which uniquely determine the records in file F.
 * Assume that file F is maintained in memory by a Hash Table (HT) of m
 * memory locations with L as the set of memory addresses (2-digit) of
 * locations in HT.
 * Hash function H: K -> L as H(K) = K mod m (remainder method),
 * resolving collisions using linear probing.
 */

#include <stdio.h>

#include <stdio.h>
#define MAX 100

int table[MAX];
int size;

void insert_key(int key) {
    int hash = key % size;
    int start = hash;

    while (table[hash] != -1) {
        hash = (hash + 1) % size;
        if (hash == start) {
            printf("Hash table full, cannot insert %d\n", key);
            return;
        }
    }
    table[hash] = key;
}

void display() {
    printf("\nHash Table:\n");
    for (int i = 0; i < size; i++) {
        if (table[i] != -1)
            printf("%02d -> %d\n", i, table[i]);
        else
            printf("%02d -> EMPTY\n", i);
    }
}

int main(void) {
    int n, key;

    printf("Enter hash table size (m <= 100): ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++)
        table[i] = -1;

    printf("Enter number of employee records (N): ");
    scanf("%d", &n);

    printf("Enter %d 4-digit keys:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert_key(key);
    }

    display();
    return 0;
}
