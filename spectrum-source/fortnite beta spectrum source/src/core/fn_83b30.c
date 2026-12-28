// fn_83b30
// address 0x83b30  size 0x4a  instructions 21
// callers: fn_965b0_collapse
// calls:   fn_83b30
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83b30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83b30 */ push(rbp);
    /* 83b31 */ push(rbx);
    /* 83b32 */ push(rdx);
    /* 83b33 */ rbx = *(u64*)(rdi + 0x1B0);
    /* 83b3a */ rax = (s32)*(u32*)(rdi + 0x1A8);
    /* 83b41 */ *(u8*)(rdi + 0xCC) = 0x1;
    /* 83b48 */ rbp = (u64)(rbx rax * 8);

    L_83b4c:
    /* 83b4c */ /* cmp rbp, rbx */
    /* 83b4f */ if ((rbp == rbx)) goto L_83b76;
    /* 83b51 */ rdi = *(u64*)(rbx);
    /* 83b54 */ /* cmp *(u8*)(rdi + 0xD4), 0x0 */
    /* 83b5b */ if ((*(u8*)(rdi + 0xD4) != 0x0)) goto L_83b70;
    /* 83b5d */ *(u8*)(rdi + 0xD2) = 0x1;
    /* 83b64 */ *(u8*)(rdi + 0xCC) = 0x1;
    /* 83b6b */ fn_83b30(a0, a1, a2, a3, a4, a5);

    L_83b70:
    /* 83b70 */ rbx += 0x8;
    /* 83b74 */ goto L_83b4c;

    L_83b76:
    /* 83b76 */ pop(rax);
    /* 83b77 */ pop(rbx);
    /* 83b78 */ pop(rbp);
    /* 83b79 */ return rax;
}
