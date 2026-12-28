// fn_857f0
// address 0x857f0  size 0x6b  instructions 13
// callers: fn_93120
// global g_e866c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_857f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 857f0 */ xmm0 = *(f32*)(g_e866c);
    /* 857f8 */ rax = (u64)(rdi + 0xA04);
    /* 857ff */ rdx = (u64)(rdi + 0xA74);

    L_85806:
    /* 85806 */ *(u8*)(rax) = 0x0;
    /* 85809 */ rax += 0x10;
    /* 8580d */ *(f32*)(rax - 0xC) = xmm0;
    /* 85812 */ *(f32*)(rax - 0x8) = xmm0;
    /* 85817 */ /* cmp rax, rdx */
    /* 8581a */ if ((rax != rdx)) goto L_85806;
    /* 8581c */ rax = -0x80000000800001;
    /* 85826 */ *(u64*)(rdi + 0xE0) = rax;
    /* 8582d */ eax ^= eax;
    /* 8582f */ *(u8*)(rdi rax + 0xE8) = 0x0;
}
