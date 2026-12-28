// fn_d3dcf
// address 0xd3dcf  size 0x57  instructions 19
// callers: (none)
// global g_efcc4 (width 4)
// global g_efcc8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3dcf(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3dcf */ rsp -= 0x10;
    /* d3dd3 */ /* test rdx, rdx */
    /* d3dd6 */ xmm0 = *(f32*)(g_efcc4);
    /* d3dde */ /* asm: xmm0, dword ptr [rbx] */
    /* d3de2 */ if (/* e */ flags) rdx = rsi;
    /* d3de6 */ rsi = (u64)(rsp + 0xC);
    /* d3deb */ /* asm: xmm0, dword ptr [rip + 0x1bed5] */
    /* d3df3 */ *(f32*)(rsp + 0xC) = xmm0;
    /* d3df9 */ xmm0 = eax;
    /* d3dfd */ fn_d3d90(a0, a1, a2, a3, a4, a5);
    /* d3e02 */ /* test al, al */
    /* d3e04 */ if (((al & al) == 0)) goto L_d3e20;
    /* d3e06 */ xmm0 = *(f32*)(g_efcc8);
    /* d3e0e */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* d3e14 */ /* asm: xmm0, dword ptr [rip + 0x1bea8] */
    /* d3e1c */ *(f32*)(rbx) = xmm0;

    L_d3e20:
    /* d3e20 */ rsp += 0x10;
    /* d3e24 */ pop(rbx);
    /* d3e25 */ return rax;
}
