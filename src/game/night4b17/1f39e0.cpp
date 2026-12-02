struct Node_001F39E0
{
    int pad0;
    Node_001F39E0* parent;
    Node_001F39E0* left;
    Node_001F39E0* right;
    unsigned key;
};

struct It_001F39E0
{
    Node_001F39E0* p;
};

struct S_001F39E0
{
    Node_001F39E0* head;
    It_001F39E0 FUN_001f39e0(const unsigned* k);
};

// 0x001F39E0
It_001F39E0 S_001F39E0::FUN_001f39e0(const unsigned* k)
{
    Node_001F39E0* r = head;
    Node_001F39E0* n = r->parent;
    while (n)
    {
        if (*k < n->key)
        {
            r = n;
            n = n->left;
        }
        else
        {
            n = n->right;
        }
    }
    It_001F39E0 it;
    it.p = r;
    return it;
}
