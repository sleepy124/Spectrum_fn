// fn_860f0
// address 0x860f0  size 0x13  instructions 8
// callers: fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_860f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 860f0 */ /* asm: rdi, rax */

    L_860f2:
    /* 860f2 */ /* cmp rsi, rax */
    /* 860f5 */ if (((u64)rsi >= (u64)rax)) goto L_86102;
    /* 860f7 */ /* cmp *(u8*)(rax - 0x1), 0xA */
    /* 860fb */ if ((*(u8*)(rax - 0x1) == 0xA)) goto L_86102;
    /* 860fd */ rax--;
    /* 86100 */ goto L_860f2;

    L_86102:
    /* 86102 */ return rax;
}
