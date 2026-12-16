struct Node_001F36F0
{
    int pad0;
    Node_001F36F0* parent;
    Node_001F36F0* left;
    Node_001F36F0* right;
    unsigned key;
};

struct It_001F36F0
{
    Node_001F36F0* p;
};

struct S_001F36F0
{
    Node_001F36F0* head;
    It_001F36F0 FUN_001f36f0(const unsigned* k);
};

// 0x001F36F0
It_001F36F0 S_001F36F0::FUN_001f36f0(const unsigned* k)
{
    Node_001F36F0* r = head;
    Node_001F36F0* n = r->parent;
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
    It_001F36F0 it;
    it.p = r;
    return it;
}
