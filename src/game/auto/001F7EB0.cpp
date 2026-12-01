struct R_001F7EB0
{
    short left, top, right, bottom;
};

// 0x001F7EB0
bool FUN_001f7eb0(const R_001F7EB0* r)
{
    if (r->left >= r->right || r->top >= r->bottom)
        return true;
    return false;
}
