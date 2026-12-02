struct S_00163BD0 { int p0; bool init; int a, b, c, d, e, f, g, h, i, j; int FUN_00163bd0(); };

// 0x00163BD0
int S_00163BD0::FUN_00163bd0()
{
    if (init)
        return 1;
    a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; h = 0; i = 0; j = 0;
    init = true;
    return 1;
}
