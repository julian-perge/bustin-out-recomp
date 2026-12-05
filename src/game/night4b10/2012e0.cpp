struct Node_002012E0
{
    int pad0;
    Node_002012E0* parent;
    Node_002012E0* left;
    Node_002012E0* right;
    unsigned key;
};

struct S_002012E0
{
    Node_002012E0* head;
    Node_002012E0* FUN_002012e0(const unsigned* k);
};

// 0x002012E0
Node_002012E0* S_002012E0::FUN_002012e0(const unsigned* k)
{
    Node_002012E0* r = head;
    Node_002012E0* n = r->parent;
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
