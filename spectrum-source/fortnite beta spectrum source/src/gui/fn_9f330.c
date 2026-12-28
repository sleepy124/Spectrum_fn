// fn_9f330
// address 0x9f330  size 0x25  instructions 15
// callers: fn_a4a10, fn_a9830
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f330(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f330 */ /* asm: rdi, rax */

    L_9f332:
    /* 9f332 */ dl = *(u8*)(rax);
    /* 9f334 */ /* cmp rax, rsi */
    /* 9f337 */ if (((u64)rax >= (u64)rsi)) goto L_9f348;
    /* 9f339 */ /* cmp dl, 0x20 */
    /* 9f33c */ if ((dl == 0x20)) goto L_9f343;
    /* 9f33e */ /* cmp dl, 0x9 */
    /* 9f341 */ if ((dl != 0x9)) goto L_9f348;

    L_9f343:
    /* 9f343 */ rax++;
    /* 9f346 */ goto L_9f332;

    L_9f348:
    /* 9f348 */ /* cmp dl, 0xA */
    /* 9f34b */ dl = ((dl == 0xA) ? 1 : 0); /* sete */
    /* 9f34e */ edx = (u8)dl;
    /* 9f351 */ rax += rdx;
    /* 9f354 */ return rax;
}
