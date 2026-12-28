// fn_c89d0
// address 0xc89d0  size 0x5b  instructions 31
// callers: fn_d1c30_previewing_picker
// calls:   fn_c8560
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c89d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c89d0 */ push(rbp);
    /* c89d1 */ rbp = rsi;
    /* c89d4 */ push(rbx);
    /* c89d5 */ ebx = edx;
    /* c89d7 */ rsp -= 0x18;
    /* c89db */ eax = *(u32*)(rsi);
    /* c89dd */ rsi = (u64)(rsp + 0xF);
    /* c89e2 */ eax &= edx;
    /* c89e4 */ /* cmp edx, eax */
    /* c89e6 */ *(u8*)(rsp + 0xF) = ((edx == eax) ? 1 : 0); /* sete */
    /* c89eb */ if ((edx == eax)) goto L_c8a05;
    /* c89ed */ /* test eax, eax */
    /* c89ef */ if (((eax & eax) == 0)) goto L_c8a05;
    /* c89f1 */ rax = *(u64*)(g_ef650);
    /* c89f8 */ rax = *(u64*)(rax);
    /* c89fb */ *(u32*)(rax + 0x1D3C) |= 0x1000;

    L_c8a05:
    /* c8a05 */ fn_c8560(a0, a1, a2, a3, a4, a5);
    /* c8a0a */ /* test al, al */
    /* c8a0c */ if (((al & al) == 0)) goto L_c8a24;
    /* c8a0e */ ecx = *(u32*)(rbp);
    /* c8a11 */ edx = ebx;
    /* c8a13 */ edx = ~edx;
    /* c8a15 */ edx &= ecx;
    /* c8a17 */ ebx |= ecx;
    /* c8a19 */ /* cmp *(u8*)(rsp + 0xF), 0x0 */
    /* c8a1e */ if ((*(u8*)(rsp + 0xF) == 0x0)) ebx = edx;
    /* c8a21 */ *(u32*)(rbp) = ebx;

    L_c8a24:
    /* c8a24 */ rsp += 0x18;
    /* c8a28 */ pop(rbx);
    /* c8a29 */ pop(rbp);
    /* c8a2a */ return rax;
}
