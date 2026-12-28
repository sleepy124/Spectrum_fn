// fn_c14b0
// address 0xc14b0  size 0x20  instructions 14
// callers: fn_c1720, fn_d3eb0, fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c14b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c14b0 */ /* test esi, esi */
    /* c14b2 */ if (((esi & esi) != 0)) goto L_c14b7;

    L_c14b4:
    /* c14b4 */ eax ^= eax;
    /* c14b6 */ return rax;

    L_c14b7:
    /* c14b7 */ ecx = *(u32*)(rdi + 0x8);
    /* c14ba */ edx ^= edx;

    L_c14bc:
    /* c14bc */ /* cmp ecx, edx */
    /* c14be */ if (((s32)ecx <= (s32)edx)) goto L_c14b4;
    /* c14c0 */ /* asm: rax, rdx, 0x2c */
    /* c14c4 */ rax += *(u64*)(rdi + 0x10);
    /* c14c8 */ rdx++;
    /* c14cb */ /* cmp esi, *(u32*)(rax) */
    /* c14cd */ if ((esi != *(u32*)(rax))) goto L_c14bc;
    /* c14cf */ return rax;
}
