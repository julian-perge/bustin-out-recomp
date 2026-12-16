struct Node_001F3650
{
    int pad0;
    Node_001F3650* parent;
    Node_001F3650* left;
    Node_001F3650* right;
    unsigned key;
};

struct S_001F3650
{
    Node_001F3650* head;
    Node_001F3650* FUN_001f3650(const unsigned* k);
};

// 0x001F3650
Node_001F3650* S_001F3650::FUN_001f3650(const unsigned* k)
{
    Node_001F3650* r = head;
    Node_001F3650* n = r->parent;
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
    return r;
}
