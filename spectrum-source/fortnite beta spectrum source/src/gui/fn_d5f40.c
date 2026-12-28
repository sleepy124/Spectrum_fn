// fn_d5f40
// address 0xd5f40  size 0x17  instructions 10
// callers: fn_860d0, fn_867e0, fn_a9830, fn_b8a50, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5f40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5f40 */ rdx += rdi;

    L_d5f43:
    /* d5f43 */ /* cmp rdi, rdx */
    /* d5f46 */ if ((rdi == rdx)) goto L_d5f54;
    /* d5f48 */ rax = rdi;
    /* d5f4b */ rdi++;
    /* d5f4e */ /* cmp *(u8*)(rax), sil */
    /* d5f51 */ if ((*(u8*)(rax) != sil)) goto L_d5f43;
    /* d5f53 */ return rax;

    L_d5f54:
    /* d5f54 */ eax ^= eax;
    /* d5f56 */ return rax;
}
