struct Node_001F3680
{
    int pad0;
    Node_001F3680* parent;
    Node_001F3680* left;
    Node_001F3680* right;
    unsigned key;
};

struct S_001F3680
{
    Node_001F3680* head;
    Node_001F3680* FUN_001f3680(const unsigned* k);
};

// 0x001F3680
Node_001F3680* S_001F3680::FUN_001f3680(const unsigned* k)
{
    Node_001F3680* r = head;
    Node_001F3680* n = r->parent;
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
    return r;
}
