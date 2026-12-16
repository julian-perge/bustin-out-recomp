struct N { int pad[2]; N* next; unsigned key; unsigned val; };
struct S_001549A0
{
    int pad[2];
    N** buckets;
    unsigned size;
    unsigned FUN_001549a0(unsigned key);
};

// 0x001549A0
// parked: source shape
unsigned S_001549A0::FUN_001549a0(unsigned key)
{
    for (N* n = buckets[key % size]; n; n = n->next)
        if (n->key == key)
            return n->val;
    return key;
}
