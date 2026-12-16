typedef void (__fastcall *Fn)(void*);
// 0x000112D0
void __stdcall FUN_000112d0(char* p, int stride, int count, Fn fn)
{
count--; for(; count>=0; count--){ fn(p); p+=stride; } }