struct E_00149C20{ int d[18]; };
struct S_00149C20{ char pad[0x1008]; E_00149C20* base;
 int FUN_00149c20(E_00149C20* e); };
// 0x00149C20
int S_00149C20::FUN_00149c20(E_00149C20* e)
{
    if (e) return (unsigned short)(e - base);
    return 0;
}
