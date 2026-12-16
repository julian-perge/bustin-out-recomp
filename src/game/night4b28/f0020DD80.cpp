struct E_0020DD80 { int* b; int* e; int p8; int key; };
struct S_0020DD80 { char pad[0x24]; E_0020DD80** b; E_0020DD80** e; int FUN_0020dd80(int k); };

// 0x0020DD80
int S_0020DD80::FUN_0020dd80(int k)
{
    E_0020DD80** p = b;
    for (; p != e; p++)
        if ((*p)->key == k)
            break;
    if (p != e)
        return (*p)->e - (*p)->b;
    return 0;
}
