struct S_0010A5C0 { unsigned flags; bool bit15() const { return ((flags>>15)&1)!=0; } int type() const { return flags&0x7fff; }  bool FUN_0010a5c0(bool b); };
// 0x0010A5C0
// parked: source shape
bool S_0010A5C0::FUN_0010a5c0(bool b){
    int t=type(); if(t<12||t>19) return false; bool ok=b; if(!ok){ ok=bit15(); } return ok; }