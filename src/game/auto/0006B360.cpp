struct E_0006B360
{
    float a, b;
    int pad[2];
};

// 0x0006B360
void FUN_0006b360(E_0006B360* items, int i)
{
    float t = items[i].a;
    items[i].a = items[i].b;
    items[i].b = t;
}
