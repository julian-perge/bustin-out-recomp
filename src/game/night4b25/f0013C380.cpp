struct S_0013C380_Src { int pad[2]; unsigned flags; char pad2[0x7c - 12]; int a, b, c; };
struct S_0013C380_Dst { int pad[5]; int a, b, c; };

// 0x0013C380
void FUN_0013c380(S_0013C380_Src* s, S_0013C380_Dst* d)
{
    if (s->flags & 1) d->a = s->a;
    if (s->flags & 2) d->b = s->b;
    if (s->flags & 4) d->c = s->c;
}
