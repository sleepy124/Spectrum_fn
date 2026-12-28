// fn_c8a37
// address 0xc8a37  size 0x54  instructions 27
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c8a37(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c8a37 */ rsp -= 0x18;
    /* c8a3b */ eax = *(u32*)(rsi);
    /* c8a3d */ rsi = (u64)(rsp + 0xF);
    /* c8a42 */ eax &= edx;
    /* c8a44 */ /* cmp edx, eax */
    /* c8a46 */ *(u8*)(rsp + 0xF) = ((edx == eax) ? 1 : 0); /* sete */
    /* c8a4b */ if ((edx == eax)) goto L_c8a65;
    /* c8a4d */ /* test eax, eax */
    /* c8a4f */ if (((eax & eax) == 0)) goto L_c8a65;
    /* c8a51 */ rax = *(u64*)(g_ef650);
    /* c8a58 */ rax = *(u64*)(rax);
    /* c8a5b */ *(u32*)(rax + 0x1D3C) |= 0x1000;

    L_c8a65:
    /* c8a65 */ fn_c8560(a0, a1, a2, a3, a4, a5);
    /* c8a6a */ /* test al, al */
    /* c8a6c */ if (((al & al) == 0)) goto L_c8a84;
    /* c8a6e */ ecx = *(u32*)(rbp);
    /* c8a71 */ edx = ebx;
    /* c8a73 */ edx = ~edx;
    /* c8a75 */ edx &= ecx;
    /* c8a77 */ ebx |= ecx;
    /* c8a79 */ /* cmp *(u8*)(rsp + 0xF), 0x0 */
    /* c8a7e */ if ((*(u8*)(rsp + 0xF) == 0x0)) ebx = edx;
    /* c8a81 */ *(u32*)(rbp) = ebx;

    L_c8a84:
    /* c8a84 */ rsp += 0x18;
    /* c8a88 */ pop(rbx);
    /* c8a89 */ pop(rbp);
    /* c8a8a */ return rax;
}
