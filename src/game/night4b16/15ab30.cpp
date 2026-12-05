struct V4_15AB30 { int a, b, c, d; };
inline void cp15(V4_15AB30* d, const V4_15AB30* s) { d->a = s->a; d->b = s->b; d->c = s->c; d->d = s->d; }
struct S_0015AB30 { char pad[0x13c]; V4_15AB30 v; void FUN_0015ab30(V4_15AB30* out); };
// 0x0015AB30
// parked: source shape
void S_0015AB30::FUN_0015ab30(V4_15AB30* out) { cp15(out, &v); }
