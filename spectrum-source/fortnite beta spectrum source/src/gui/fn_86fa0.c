// fn_86fa0
// address 0x86fa0  size 0x36  instructions 12
// callers: fn_9e320, fn_a8f30
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86fa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86fa0 */ rdx = *(u64*)(g_143850);
    /* 86fa7 */ /* asm: edi, eax */
    /* 86fa8 */ /* asm: xmm0, dword ptr [rdx + 0xc10] */
    /* 86fb0 */ /* asm: xmm0, dword ptr [rip + 0x61691] */
    /* 86fb7 */ if (/* ae */ flags) goto L_86fd5;
    /* 86fb9 */ edx = eax;
    /* 86fbb */ eax &= 0xFFFFFF;
    /* 86fc0 */ edx >>= 0x18;
    /* 86fc3 */ /* asm: xmm1, edx */
    /* 86fc7 */ /* asm: xmm0, xmm1 */
    /* 86fcb */ /* asm: rdx, xmm0 */
    /* 86fd0 */ edx <<= 0x18;
}
