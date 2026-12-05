struct Pages_0017DE90
{
    char pad[0x20];
    char** pages;
    char FUN_0017de90(int i);
};

// 0x0017DE90
char Pages_0017DE90::FUN_0017de90(int i)
{
    return pages[i / 4096][i & 0xfff];
}
