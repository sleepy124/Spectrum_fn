// fn_84600
// address 0x84600  size 0x2f  instructions 15
// callers: fn_846d0, fn_87990, fn_88c30, fn_8a130, fn_95620_333, fn_965b0_collapse, fn_c3dc0, fn_c8160, fn_c8560, fn_c8b70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84600 */ xmm0 = *(f32*)(rdi + 0xC);
    /* 84605 */ /* asm: xmm0, dword ptr [rsi + 4] */
    /* 84609 */ if (/* a */ flags) goto L_8460e;

    L_8460b:
    /* 8460b */ eax ^= eax;
    /* 8460d */ return rax;

    L_8460e:
    /* 8460e */ xmm0 = *(f32*)(rsi + 0xC);
    /* 84613 */ /* asm: xmm0, dword ptr [rdi + 4] */
    /* 84617 */ if (/* be */ flags) goto L_8460b;
    /* 84619 */ xmm0 = *(f32*)(rdi + 0x8);
    /* 8461e */ /* asm: xmm0, dword ptr [rsi] */
    /* 84621 */ if (/* be */ flags) goto L_8460b;
    /* 84623 */ xmm0 = *(f32*)(rsi + 0x8);
    /* 84628 */ /* asm: xmm0, dword ptr [rdi] */
    /* 8462b */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 8462e */ return rax;
}
