struct S_00154880Node
{
    char m_pad[8];
    S_00154880Node* m_next;
    int m_c;
};

struct C_00154880
{
    char m_pad[8];
    S_00154880Node** m_buckets;
    S_00154880Node* FUN_00154880(unsigned int bucket, int key);
};

// 0x00154880
S_00154880Node* C_00154880::FUN_00154880(unsigned int bucket, int key)
{
    for (S_00154880Node* n = m_buckets[bucket]; n; n = n->m_next)
    {
        if (n->m_c == key)
            return n;
    }
    return 0;
}
