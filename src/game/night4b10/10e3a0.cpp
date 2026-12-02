struct Node_0010E3A0
{
    char pad[0x48];
    Node_0010E3A0* parent;
};

struct S_0010E3A0
{
    char pad[0x3f38];
    Node_0010E3A0* head;
    bool FUN_0010e3a0(Node_0010E3A0* p);
};

// 0x0010E3A0
bool S_0010E3A0::FUN_0010e3a0(Node_0010E3A0* p)
{
    if (!head)
        return false;
    while (p)
    {
        if (p == head)
            return false;
        p = p->parent;
    }
    return true;
}
