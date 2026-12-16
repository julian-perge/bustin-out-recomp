struct Inner_0019A160 { char pad[0x3c]; int a; int b; };
struct Arg_0019A160 { char pad[0x10]; Inner_0019A160* in; };

struct Obj_0019A160
{
    char pad[0x67c];
    int total;
    void FUN_0019a160(Arg_0019A160* a);
};

// 0x0019A160
void Obj_0019A160::FUN_0019a160(Arg_0019A160* a)
{
    Inner_0019A160* i = a->in;
    if (i)
    {
        total -= i->a;
        total -= i->b;
    }
}
