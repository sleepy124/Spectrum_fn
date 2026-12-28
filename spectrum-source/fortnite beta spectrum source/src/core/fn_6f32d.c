// fn_6f32d
// address 0x6f32d  size 0x14  instructions 10
// callers: fn_6ad7d_top_left, fn_6c071_heal, fn_6ea5b_fortpickup
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f32d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f32d */ /* asm: rdi, rax */

    L_6f32f:
    /* 6f32f */ /* test esi, esi */
    /* 6f331 */ if (((esi & esi) /* le */)) goto L_6f340;
    /* 6f333 */ esi--;

    L_6f335:
    /* 6f335 */ dl = *(u8*)(rax);
    /* 6f337 */ rax++;
    /* 6f33a */ /* test dl, dl */
    /* 6f33c */ if (((dl & dl) != 0)) goto L_6f335;
    /* 6f33e */ goto L_6f32f;

    L_6f340:
    /* 6f340 */ return rax;
}
