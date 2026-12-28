// fn_8b820
// address 0x8b820  size 0x5e  instructions 20
// callers: fn_bf050
// calls:   fn_84fb0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b820(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b820 */ push(rbx);
    /* 8b821 */ rsp -= 0x10;
    /* 8b825 */ rbx = *(u64*)(g_143850);
    /* 8b82c */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8b832 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* 8b837 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 8b83d */ xmm2 = 0;
    /* 8b840 */ xmm1 = *(f32*)(rax + 0x15C);
    /* 8b848 */ /* asm: xmm0, xmm2 */
    /* 8b84b */ if (/* p */ flags) goto L_8b857;
    /* 8b84d */ if (/* ne */ flags) goto L_8b857;
    /* 8b84f */ xmm0 = *(f32*)(rbx + 0xC80);

    L_8b857:
    /* 8b857 */ /* asm: xmm1, xmm0 */
    /* 8b85b */ *(f32*)(rax + 0x15C) = xmm1;
    /* 8b863 */ /* asm: xmm1, dword ptr [rax + 0x28] */
    /* 8b868 */ /* asm: xmm1, dword ptr [rax + 0x160] */
    /* 8b870 */ *(f32*)(rax + 0x118) = xmm1;
    /* 8b878 */ rsp += 0x10;
    /* 8b87c */ pop(rbx);
    /* 8b87d */ return rax;
}
