struct Node_001F3720
{
    int pad0;
    Node_001F3720* parent;
    Node_001F3720* left;
    Node_001F3720* right;
    unsigned key;
};

struct It_001F3720
{
    Node_001F3720* p;
};

struct S_001F3720
{
    Node_001F3720* head;
    It_001F3720 FUN_001f3720(const unsigned* k);
};

// 0x001F3720
It_001F3720 S_001F3720::FUN_001f3720(const unsigned* k)
{
    Node_001F3720* r = head;
    Node_001F3720* n = r->parent;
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
    It_001F3720 it;
    it.p = r;
    return it;
}
