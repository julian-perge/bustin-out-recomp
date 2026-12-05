struct Node_001F39B0
{
    int pad0;
    Node_001F39B0* parent;
    Node_001F39B0* left;
    Node_001F39B0* right;
    unsigned key;
};

struct It_001F39B0
{
    Node_001F39B0* p;
};

struct S_001F39B0
{
    Node_001F39B0* head;
    It_001F39B0 FUN_001f39b0(const unsigned* k);
};

// 0x001F39B0
It_001F39B0 S_001F39B0::FUN_001f39b0(const unsigned* k)
{
    Node_001F39B0* r = head;
    Node_001F39B0* n = r->parent;
    while (n)
    {
        if (!(n->key < *k))
        {
            r = n;
            n = n->left;
        }
        else
        {
            n = n->right;
        }
    }
    It_001F39B0 it;
    it.p = r;
    return it;
}
