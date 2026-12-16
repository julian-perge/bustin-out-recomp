struct Node_00205F40
{
    int pad0;
    Node_00205F40* parent;
    Node_00205F40* left;
    Node_00205F40* right;
    unsigned key;
};

struct S_00205F40
{
    Node_00205F40* head;
    Node_00205F40* FUN_00205f40(const unsigned* k);
};

// 0x00205F40
Node_00205F40* S_00205F40::FUN_00205f40(const unsigned* k)
{
    Node_00205F40* r = head;
    Node_00205F40* n = r->parent;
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
