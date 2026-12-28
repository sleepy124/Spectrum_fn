// fn_a3a10
// address 0xa3a10  size 0x36  instructions 21
// callers: (none)
// global g_e93e0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3a10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3a10 */ eax = *(u32*)(rdi + 0x14);
    /* a3a13 */ /* test eax, eax */
    /* a3a15 */ if (((eax & eax) != 0)) goto L_a3a36;
    /* a3a17 */ xmm0 = *(f32*)(rdi + 0x1C);
    /* a3a1c */ /* asm: xmm0, dword ptr [rdi + 0x44] */
    /* a3a21 */ push(0x1);
    /* a3a23 */ /* asm: xmm0, dword ptr [rip + 0x459b6] */
    /* a3a2a */ pop(rax);
    /* a3a2b */ if (/* a */ flags) goto L_a3a36;
    /* a3a2d */ ecx = (u8)*(u8*)(rdi + 0xE);
    /* a3a31 */ push(0x2);
    /* a3a33 */ pop(rax);
    /* a3a34 */ eax -= ecx;

    L_a3a36:
    /* a3a36 */ *(u32*)(rsi) = eax;
    /* a3a38 */ eax = *(u32*)(rdi + 0x18);
    /* a3a3b */ push(0x1);
    /* a3a3d */ pop(rcx);
    /* a3a3e */ /* test eax, eax */
    /* a3a40 */ if (((eax & eax) == 0)) eax = ecx;
    /* a3a43 */ *(u32*)(rdx) = eax;
    /* a3a45 */ return rax;
}
