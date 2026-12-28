// fn_f6d0
// address 0xf6d0  size 0x41  instructions 21
// callers: fn_101b0_seq_nothing_playing, fn_efd0_todm_old_one_destroyed
// calls:   imp_-14e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f6d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0f6d0 */ push(rbp);
    /* 0f6d1 */ rbp = rsp;
    /* 0f6d4 */ rsp -= 0x10;
    /* 0f6d8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0f6dc */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 0f6e1 */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_f6f0;
    /* 0f6e3 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f6e7 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f6ec */ /* test al, 0x1 */
    /* 0f6ee */ if (((al & 0x1) != 0)) goto L_f6f2;

    L_f6f0:
    /* 0f6f0 */ goto L_ext_f711;

    L_f6f2:
    /* 0f6f2 */ rax = *(u64*)(rbp - 0x8);
    /* 0f6f6 */ *(u8*)(rax + 0x164) = 0x3;
    /* 0f6fd */ rax = *(u64*)(rbp - 0x8);
    /* 0f701 */ rax = *(u64*)(rax);
    /* 0f704 */ rax = *(u64*)(rax + 0x328);
    /* 0f70b */ rdi = *(u64*)(rbp - 0x8);
    /* 0f70f */ call rax;
    /* 0f711 */ rsp += 0x10;
    /* 0f715 */ pop(rbp);
    /* 0f716 */ return rax;
}
