struct E_001FFE30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void FUN_001ffe53(); };
struct S_001FFE30 { int p0; int p4; int p8; int pc; bool f10; char pad[3]; int c14; char pad2[0x34]; E_001FFE30** arr; bool FUN_001ffe30(); };

// 0x001FFE30
bool S_001FFE30::FUN_001ffe30()
{
    if (f10)
        c14++;
    E_001FFE30** a = arr;
    p4 = 0;
    for (int i = 0; i < 64; i++) {
        if (a[i])
            a[i]->FUN_001ffe53();
    }
    return true;
}
