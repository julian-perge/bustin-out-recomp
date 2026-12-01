struct Ent_0019B540 { char pad[0x80]; Ent_0019B540* next; };

struct Tab_0019B540
{
    Ent_0019B540* t[256];
    void FUN_0019b540();
};

// 0x0019B540
void Tab_0019B540::FUN_0019b540()
{
    for (int i = 0; i < 256; i++)
    {
        Ent_0019B540* e = t[i];
        if (e)
        {
            t[i] = 0;
            do
                e = e->next;
            while (e);
        }
    }
}
