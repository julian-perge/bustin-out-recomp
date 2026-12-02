struct N { int v; int pad; N* next; };
struct S_0012D3C0 { char pad[0x12fbc]; int arr[0xa00]; int count; void FUN_0012d3c0(N** pp); };

// 0x0012D3C0
void S_0012D3C0::FUN_0012d3c0(N** pp)
{
    N* n = *pp;
    if (n) {
        do {
            arr[count] = n->v;
            count++;
            n = n->next;
        } while (n);
    }
}
