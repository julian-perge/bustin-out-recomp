struct Ent_0019C870 { char pad[0x80]; Ent_0019C870* next; };

struct Tab_0019C870
{
    Ent_0019C870* t[256];
    void FUN_0019c870();
};

// 0x0019C870
void Tab_0019C870::FUN_0019c870()
{
    for (int i = 0; i < 256; i++)
    {
        Ent_0019C870* e = t[i];
        if (e)
        {
            t[i] = 0;
            do
                e = e->next;
            while (e);
        }
    }
}
