// fn_8aed0
// address 0x8aed0  size 0x7c  instructions 25
// callers: fn_965b0_collapse, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8aed0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8aed0 */ rax = *(u64*)(g_143850);
    /* 8aed7 */ edx = *(u32*)(rax + 0x1360);
    /* 8aedd */ *(u16*)(rdi) = dx;
    /* 8aee0 */ rdx = *(u64*)(rax + 0x1390);
    /* 8aee7 */ ecx = *(u32*)(rdx + 0x108);
    /* 8aeed */ edx = *(u32*)(rdx + 0x1A0);
    /* 8aef3 */ *(u16*)(rdi + 0x4) = dx;
    /* 8aef7 */ edx = *(u32*)(rax + 0x1E40);
    /* 8aefd */ *(u16*)(rdi + 0x2) = cx;
    /* 8af01 */ *(u16*)(rdi + 0x6) = dx;
    /* 8af05 */ edx = *(u32*)(rax + 0x1E50);
    /* 8af0b */ *(u16*)(rdi + 0x8) = dx;
    /* 8af0f */ edx = *(u32*)(rax + 0x1E60);
    /* 8af15 */ *(u16*)(rdi + 0xA) = dx;
    /* 8af19 */ edx = *(u32*)(rax + 0x1E70);
    /* 8af1f */ *(u16*)(rdi + 0xC) = dx;
    /* 8af23 */ edx = *(u32*)(rax + 0x1E90);
    /* 8af29 */ *(u16*)(rdi + 0xE) = dx;
    /* 8af2d */ edx = *(u32*)(rax + 0x1E80);
    /* 8af33 */ *(u16*)(rdi + 0x10) = dx;
    /* 8af37 */ edx = *(u32*)(rax + 0x1EB0);
    /* 8af3d */ *(u16*)(rdi + 0x12) = dx;
    /* 8af41 */ eax = *(u32*)(rax + 0x24FC);
    /* 8af47 */ *(u16*)(rdi + 0x14) = ax;
    /* 8af4b */ return rax;
}
