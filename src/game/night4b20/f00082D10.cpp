struct Sub82D10
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int a);
};

struct Obj82D10
{
    char pad[0x320];
    Sub82D10 sub;
};

struct Node82D10
{
    Obj82D10* o;
    int pad;
    Node82D10* next;
};

struct S82D10
{
    char pad[0x328];
    int arg;
    char pad2[0x458 - 0x32c];
    Node82D10* head;
    void FUN_00082d10();
};

// 0x00082D10
void S82D10::FUN_00082d10()
{
    for (Node82D10* n = head; n; n = n->next)
        n->o->sub.v2(arg);
}
