struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int a); };

struct List_000F5220
{
    Obj** begin;
    Obj** end;
    void FUN_000f5220(int a);
};

// 0x000F5220
void List_000F5220::FUN_000f5220(int a)
{
    for (Obj** p = begin; p != end; p++)
        (*p)->v5(a);
}
