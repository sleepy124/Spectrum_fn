// fn_6f087
// address 0x6f087  size 0x32  instructions 12
// callers: fn_6a9d0
// calls:   fn_6f366
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f087(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f087 */ edi = edi;
    /* 6f089 */ eax ^= eax;
    /* 6f08b */ /* asm: rdi, rdi, 0x18 */
    /* 6f08f */ rdx = (u64)&g_3d810;
    /* 6f096 */ /* cmp *(u32*)(rdx rdi + 0x2000), 0x0 */
    /* 6f09e */ if ((*(u32*)(rdx rdi + 0x2000) != 0x0)) goto L_6f0b8;
    /* 6f0a0 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6f0a5 */ edx = *(u32*)(rdx rdi + 0x2004);
    /* 6f0ac */ /* cmp *(u32*)(rax + 0x62FC), edx */
    /* 6f0b2 */ al = ((*(u32*)(rax + 0x62FC) == edx) ? 1 : 0); /* sete */
    /* 6f0b5 */ eax = (u8)al;

    L_6f0b8:
    /* 6f0b8 */ return rax;
}
