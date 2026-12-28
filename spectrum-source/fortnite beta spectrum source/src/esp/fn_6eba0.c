// fn_6eba0
// address 0x6eba0  size 0x68  instructions 29
// callers: fn_63810, fn_67e9b, fn_69c0e, fn_6a5ca, fn_daba0_infinity_landing_rejected_next_source, fn_e3438_waiting_stable_playable_character
// calls:   fn_6ee23, fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6eba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6eba0 */ push(r12);
    /* 6eba2 */ r12 = rdi;
    /* 6eba5 */ push(rbp);
    /* 6eba6 */ rbp = rsi;
    /* 6eba9 */ push(rbx);
    /* 6ebaa */ ebx ^= ebx;
    /* 6ebac */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ebb1 */ /* test eax, eax */
    /* 6ebb3 */ if (((eax & eax) == 0)) goto L_6ebbd;
    /* 6ebb5 */ rbx = *(u64*)(r12 + 0x1B0);

    L_6ebbd:
    /* 6ebbd */ rdi = rbx;
    /* 6ebc0 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ebc5 */ /* test eax, eax */
    /* 6ebc7 */ if (((eax & eax) == 0)) goto L_6ec03;
    /* 6ebc9 */ xmm0 = *(v4f32*)(rbx + 0x200);
    /* 6ebd0 */ rsp -= 0x20;
    /* 6ebd4 */ *(v4f32*)(rbp) = xmm0;
    /* 6ebd8 */ rax = *(u64*)(rbx + 0x210);
    /* 6ebdf */ *(u64*)(rbp + 0x10) = rax;
    /* 6ebe3 */ xmm0 = *(v4f32*)(rbx + 0x200);
    /* 6ebea */ *(v4f32*)(rsp) = xmm0;
    /* 6ebee */ rax = *(u64*)(rbx + 0x210);
    /* 6ebf5 */ *(u64*)(rsp + 0x10) = rax;
    /* 6ebfa */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6ebff */ rsp += 0x20;

    L_6ec03:
    /* 6ec03 */ pop(rbx);
    /* 6ec04 */ pop(rbp);
    /* 6ec05 */ pop(r12);
    /* 6ec07 */ return rax;
}
