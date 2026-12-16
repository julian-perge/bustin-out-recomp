struct Node_001F37C0
{
    int pad0;
    Node_001F37C0* parent;
    Node_001F37C0* left;
    Node_001F37C0* right;
    unsigned key;
};

struct It_001F37C0
{
    Node_001F37C0* p;
};

struct S_001F37C0
{
    Node_001F37C0* head;
    It_001F37C0 FUN_001f37c0(const unsigned* k);
};

// 0x001F37C0
It_001F37C0 S_001F37C0::FUN_001f37c0(const unsigned* k)
{
    Node_001F37C0* r = head;
    Node_001F37C0* n = r->parent;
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
    It_001F37C0 it;
    it.p = r;
    return it;
}
