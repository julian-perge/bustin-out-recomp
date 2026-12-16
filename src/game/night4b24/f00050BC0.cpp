struct S_00050BC0 { float lo, hi, cur; void FUN_00050bc0(float v); };
// 0x00050BC0
void S_00050BC0::FUN_00050bc0(float v)
{
cur=v; if(lo>v) v=lo; else if(v>hi) v=hi; cur=v; }