// fn_939f0
// address 0x939f0  size 0x48  instructions 25
// callers: fn_c6b20, fn_c8b70, fn_ca290
// calls:   fn_937f0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_939f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 939f0 */ push(rbx);
    /* 939f1 */ rbx = *(u64*)(g_143850);
    /* 939f8 */ eax = *(u32*)(rbx + 0x1D30);
    /* 939fe */ edx = eax;
    /* 93a00 */ edx &= 0x400;
    /* 93a06 */ if (/* ne */ flags) goto L_ext_93a38; /* outside */
    /* 93a08 */ /* test dil, dil */
    /* 93a0b */ if (((dil & dil) == 0)) goto L_93a2f;
    /* 93a0d */ xmm0 = *(f32*)(rbx + 0xC10);
    /* 93a15 */ *(f32*)(rbx + 0x24F8) = xmm0;
    /* 93a1d */ /* asm: xmm0, dword ptr [rbx + 0xc14] */
    /* 93a25 */ *(f32*)(rbx + 0xC10) = xmm0;
    /* 93a2d */ goto L_ext_93a38;

    L_93a2f:
    /* 93a2f */ /* test edx, edx */
    /* 93a31 */ if (((edx & edx) != 0)) goto L_ext_93a38; /* outside */
    /* 93a33 */ /* test dil, dil */
    /* 93a36 */ if (((dil & dil) == 0)) goto L_ext_93a41; /* outside */
    /* 93a38 */ ah |= 0x4;
    /* 93a3b */ *(u32*)(rbx + 0x1D30) = eax;
    /* 93a41 */ rsi = (u64)(rbx + 0x1D30);
    /* 93a48 */ rdi = (u64)(rbx + 0x1E80);
    /* 93a4f */ fn_937f0(a0, a1, a2, a3, a4, a5);
    /* 93a54 */ *(u16*)(rbx + 0x24FC)++;
    /* 93a5b */ pop(rbx);
    /* 93a5c */ return rax;
}
