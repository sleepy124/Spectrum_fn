// fn_9f190
// address 0x9f190  size 0x39  instructions 18
// callers: fn_ab810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f190(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f190 */ rax = (s32)*(u32*)(rdi + 0x24);
    /* 9f194 */ rcx = *(u64*)(rdi + 0x8);
    /* 9f198 */ rdx = (u64)(rcx rax + 0x4);
    /* 9f19d */ rcx = (u64)(rcx rax + 0x6);
    /* 9f1a2 */ eax = (u8)*(u8*)(rdx);
    /* 9f1a5 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9f1a9 */ eax <<= 0x8;
    /* 9f1ac */ eax += edx;
    /* 9f1ae */ edx = (u8)*(u8*)(rcx);
    /* 9f1b1 */ ecx = (u8)*(u8*)(rcx + 0x1);
    /* 9f1b5 */ eax = (s64)ax;
    /* 9f1b6 */ edx <<= 0x8;
    /* 9f1b9 */ edx += ecx;
    /* 9f1bb */ edx = (s16)dx;
    /* 9f1be */ eax -= edx;
    /* 9f1c0 */ /* asm: xmm1, eax */
    /* 9f1c4 */ /* asm: xmm0, xmm1 */
    /* 9f1c8 */ return rax;
}
