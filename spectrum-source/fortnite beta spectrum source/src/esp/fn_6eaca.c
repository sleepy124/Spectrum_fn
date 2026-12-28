// fn_6eaca
// address 0x6eaca  size 0x68  instructions 36
// callers: fn_63810, fn_67e9b, fn_6a1b2, fn_6a5ca
// calls:   fn_6efe6
// global g_3d810 (width 8)
// global g_741c8 (width 8)
// global g_741d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6eaca(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6eaca */ push(rbp);
    /* 6eacb */ rbp = rdx;
    /* 6eace */ push(rbx);
    /* 6eacf */ push(rcx);
    /* 6ead0 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6ead5 */ /* test eax, eax */
    /* 6ead7 */ if (((eax & eax) != 0)) goto L_6eb30;
    /* 6ead9 */ /* asm: ebx, eax */
    /* 6eada */ ecx ^= ecx;
    /* 6eadc */ rdx = rbp;
    /* 6eadf */ rax = (u64)&g_3d810;
    /* 6eae6 */ rax = *(u64*)(rax + 0xAF10);
    /* 6eaed */ rax += 0x21B4820;
    /* 6eaf3 */ call rax;
    /* 6eaf5 */ /* test al, al */
    /* 6eaf7 */ if (((al & al) == 0)) goto L_ext_6eb32; /* outside */
    /* 6eaf9 */ xmm0 = *(f64*)(rbp);
    /* 6eafe */ xmm2 = *(f64*)(g_741c8);
    /* 6eb06 */ /* asm: xmm0, xmm2 */
    /* 6eb0a */ if (/* be */ flags) goto L_ext_6eb32; /* outside */
    /* 6eb0c */ xmm1 = *(f64*)(g_741d0);
    /* 6eb14 */ /* asm: xmm1, xmm0 */
    /* 6eb18 */ if (/* be */ flags) goto L_ext_6eb32; /* outside */
    /* 6eb1a */ xmm0 = *(f64*)(rbp + 0x8);
    /* 6eb1f */ /* asm: xmm0, xmm2 */
    /* 6eb23 */ if (/* be */ flags) goto L_ext_6eb32; /* outside */
    /* 6eb25 */ ebx ^= ebx;
    /* 6eb27 */ /* asm: xmm1, xmm0 */
    /* 6eb2b */ bl = (/* a */ flags ? 1 : 0); /* seta */
    /* 6eb2e */ goto L_ext_6eb32;

    L_6eb30:
    /* 6eb30 */ ebx ^= ebx;
    /* 6eb32 */ /* asm: ebx, eax */
    /* 6eb33 */ pop(rdx);
    /* 6eb34 */ pop(rbx);
    /* 6eb35 */ pop(rbp);
    /* 6eb36 */ return rax;
}
