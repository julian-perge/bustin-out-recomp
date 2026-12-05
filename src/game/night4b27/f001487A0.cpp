struct E_001487A0 { short s; char pad[54]; };
struct S_001487A0 { char pad[0x1086]; short prev; E_001487A0* arr; void FUN_001487a0(unsigned short v); };

// 0x001487A0
void S_001487A0::FUN_001487a0(unsigned short v)
{
    if (v) {
        arr[v].s = prev;
        prev = v;
    }
}
