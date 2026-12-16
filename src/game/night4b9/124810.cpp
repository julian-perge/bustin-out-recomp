struct Node_00124810 { void* data; int pad; Node_00124810* next; };

struct Base_00124810
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void* d);
    Node_00124810* head;
    void FUN_00124810();
};

// 0x00124810
void Base_00124810::FUN_00124810()
{
    for (Node_00124810* n = head; n;)
    {
        Node_00124810* nx = n->next;
        v14(n->data);
        n = nx;
    }
}
