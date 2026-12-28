// fn_93cc0
// address 0x93cc0  size 0x5b  instructions 21
// callers: fn_cffe0, fn_d1c30_previewing_picker
// calls:   fn_93c30
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93cc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93cc0 */ push(rbp);
    /* 93cc1 */ push(rbx);
    /* 93cc2 */ rsp -= 0x18;
    /* 93cc6 */ rbp = *(u64*)(g_143850);
    /* 93ccd */ *(f32*)(rsp + 0xC) = xmm0;
    /* 93cd3 */ rbx = *(u64*)(rbp + 0x1390);
    /* 93cda */ rsi = (u64)(rbx + 0x1E0);
    /* 93ce1 */ rdi = (u64)(rbx + 0x1E8);
    /* 93ce8 */ fn_93c30(a0, a1, a2, a3, a4, a5);
    /* 93ced */ xmm0 = *(f32*)(rsp + 0xC);
    /* 93cf3 */ xmm1 = 0;
    /* 93cf6 */ /* asm: xmm0, xmm1 */
    /* 93cf9 */ if (/* p */ flags) goto L_93d05;
    /* 93cfb */ if (/* ne */ flags) goto L_93d05;
    /* 93cfd */ xmm0 = *(f32*)(rbx + 0x288);

    L_93d05:
    /* 93d05 */ *(f32*)(rbx + 0x1E0) = xmm0;
    /* 93d0d */ *(u32*)(rbp + 0x1D38) &= 0xFFFFFFFE;
    /* 93d14 */ rsp += 0x18;
    /* 93d18 */ pop(rbx);
    /* 93d19 */ pop(rbp);
    /* 93d1a */ return rax;
}
