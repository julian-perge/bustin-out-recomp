struct Node_001F3790
{
    int pad0;
    Node_001F3790* parent;
    Node_001F3790* left;
    Node_001F3790* right;
    unsigned key;
};

struct It_001F3790
{
    Node_001F3790* p;
};

struct S_001F3790
{
    Node_001F3790* head;
    It_001F3790 FUN_001f3790(const unsigned* k);
};

// 0x001F3790
It_001F3790 S_001F3790::FUN_001f3790(const unsigned* k)
{
    Node_001F3790* r = head;
    Node_001F3790* n = r->parent;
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
    It_001F3790 it;
    it.p = r;
    return it;
}
