// fn_d6b03
// address 0xd6b03  size 0x3d  instructions 22
// callers: (none)
// global g_d497d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6b03(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6b03 */ rdi = rdx;
    /* d6b06 */ rsi = rcx;
    /* d6b09 */ (**(u64*)(g_d497d0))();
    /* d6b0f */ rdi = *(u64*)(rbp - 0x18);
    /* d6b13 */ rdx = rdi;
    /* d6b16 */ rdx >>= 0x20;
    /* d6b1a */ /* test edx, edx */
    /* d6b1c */ if (((edx & edx) /* le */)) goto L_d6b37;
    /* d6b1e */ rsi = *(u64*)(rbx);
    /* d6b21 */ rax = rbx;
    /* d6b24 */ /* cmp edi, esi */
    /* d6b26 */ if ((edi != esi)) goto L_d6b37;
    /* d6b28 */ rsi >>= 0x20;
    /* d6b2c */ /* cmp edx, esi */
    /* d6b2e */ if ((edx != esi)) goto L_d6b37;
    /* d6b30 */ rcx = *(u64*)(r14);
    /* d6b33 */ *(u64*)(rax + 0x8) = rcx;

    L_d6b37:
    /* d6b37 */ rsp += 0x10;
    /* d6b3b */ pop(rbx);
    /* d6b3c */ pop(r14);
    /* d6b3e */ pop(rbp);
    /* d6b3f */ return rax;
}
