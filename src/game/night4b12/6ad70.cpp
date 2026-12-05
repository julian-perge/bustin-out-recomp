struct D_0006AD70
{
    char pad[5];
    char flag;
    char pad2[2];
    int key;
};

struct A_0006AD70
{
    char pad[0x5c];
    int key;
};

struct L_0006AD70
{
    D_0006AD70* d;
    int pad;
    L_0006AD70* next;
};

struct S_0006AD70
{
    L_0006AD70* head;
    void FUN_0006ad70(A_0006AD70* a);
};

// 0x0006AD70
void S_0006AD70::FUN_0006ad70(A_0006AD70* a)
{
    for (L_0006AD70* p = head; p; p = p->next)
    {
        D_0006AD70* d = p->d;
        if (d->key == a->key)
        {
            d->flag = 1;
            break;
        }
    }
}
