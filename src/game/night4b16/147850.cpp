struct Lock147850
{
    virtual void s0();
    virtual void s1(int v);
    virtual void s2();
    virtual void s3();
};
struct Node147850
{
    Node147850* next;
};
struct S_00147850
{
    int pad;
    Node147850* head;
    Lock147850 lock;
    Node147850* FUN_00147850();
};

// 0x00147850
Node147850* S_00147850::FUN_00147850()
{
    lock.s1(-1);
    Node147850* n = head;
    if (n)
        head = n->next;
    lock.s3();
    return n;
}
