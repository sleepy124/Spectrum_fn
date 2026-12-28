// fn_867c0
// address 0x867c0  size 0x20  instructions 11
// callers: fn_b6680, fn_b66e0, fn_b6b00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_867c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 867c0 */ /* asm: rsi, rax */

    L_867c2:
    /* 867c2 */ /* cmp rdi, rax */
    /* 867c5 */ if (((u64)rdi >= (u64)rax)) goto L_867dd;
    /* 867c7 */ edx = (s8)*(u8*)(rax - 0x1);
    /* 867cb */ rax--;
    /* 867ce */ edx &= 0xC0;
    /* 867d4 */ /* cmp edx, 0x80 */
    /* 867da */ if ((edx == 0x80)) goto L_867c2;
    /* 867dc */ return rax;

    L_867dd:
    /* 867dd */ /* asm: rdi, rax */
    /* 867df */ return rax;
}
