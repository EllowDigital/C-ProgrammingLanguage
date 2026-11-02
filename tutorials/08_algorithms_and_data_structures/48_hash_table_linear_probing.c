/*
 * LESSON 48 — HASH TABLE WITH LINEAR PROBING
 *
 * This teaching example supports insertion and lookup, but not deletion.
 */
#include <stdbool.h>
#include <stdio.h>

#define TABLE_CAPACITY 11

typedef struct
{
    bool occupied;
    int key;
    int value;
} Entry;

typedef struct
{
    Entry entries[TABLE_CAPACITY];
    size_t size;
} HashTable;

static void table_init(HashTable *table)
{
    for (size_t index = 0; index < TABLE_CAPACITY; ++index)
    {
        table->entries[index].occupied = false;
    }
    table->size = 0;
}

static size_t hash_key(int key) { return (unsigned int)key % TABLE_CAPACITY; }

static int table_insert(HashTable *table, int key, int value)
{
    size_t start = hash_key(key);

    for (size_t probe = 0; probe < TABLE_CAPACITY; ++probe)
    {
        size_t index = (start + probe) % TABLE_CAPACITY;
        Entry *entry = &table->entries[index];

        if (!entry->occupied || entry->key == key)
        {
            if (!entry->occupied)
            {
                ++table->size;
            }
            entry->occupied = true;
            entry->key = key;
            entry->value = value;
            return 1;
        }
    }

    return 0; /* The table is full. */
}

static int table_get(const HashTable *table, int key, int *value)
{
    size_t start = hash_key(key);

    for (size_t probe = 0; probe < TABLE_CAPACITY; ++probe)
    {
        size_t index = (start + probe) % TABLE_CAPACITY;
        const Entry *entry = &table->entries[index];

        if (!entry->occupied)
        {
            return 0;
        }
        if (entry->key == key)
        {
            if (value != NULL)
            {
                *value = entry->value;
            }
            return 1;
        }
    }

    return 0;
}

int main(void)
{
    HashTable table;
    int result;

    table_init(&table);
    (void)table_insert(&table, 10, 100);
    (void)table_insert(&table, 21, 210); /* Same initial bucket as 10. */
    (void)table_insert(&table, 32, 320);

    if (table_get(&table, 21, &result))
    {
        printf("Key 21 -> %d\n", result);
    }
    else
    {
        puts("Key not found.");
    }

    printf("Entries stored: %zu\n", table.size);
    return 0;
}

/*
 * Hash tables map keys to buckets. Collisions occur when different keys map
 * to the same bucket. Linear probing checks the next slots until it finds an
 * empty slot or the requested key.
 *
 * This example intentionally omits deletion. Correct deletion in open
 * addressing needs a tombstone state; simply clearing a slot can break a
 * later search chain.
 *
 * Try:
 * 1. Add a deleted/tombstone state.
 * 2. Resize and rehash when the load factor becomes too large.
 * 3. Count probes and compare different hash functions.
 */
