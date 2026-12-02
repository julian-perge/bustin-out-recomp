struct S_001E8A20 { char pad[0x480]; int a[2]; int b[2]; void FUN_001e8a20(); };
// 0x001E8A20
void S_001E8A20::FUN_001e8a20()
{
int i=0; do { if(b[i]){ a[i]+=b[i]; if(a[i]>999999) a[i]=999999; b[i]=0; } i++; } while(i<2); }