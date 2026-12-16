struct O_000F5320 { int a, key; };
struct S_000F5320 { char pad[0x24]; O_000F5320** b; O_000F5320** e; char pad2[0x34-0x2c]; O_000F5320* cur; char pad3[0x40-0x38]; float v; void FUN_000f5320(int k, float f); };

// 0x000F5320
void S_000F5320::FUN_000f5320(int k, float f)
{
    O_000F5320** end = e;
    for (O_000F5320** p = b; p != end; p++) {
        O_000F5320* o = *p;
        if (o->key == k) {
            cur = o;
            v = f;
            return;
        }
    }
}
