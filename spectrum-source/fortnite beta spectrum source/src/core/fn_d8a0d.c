// fn_d8a0d
// address 0xd8a0d  size 0x3  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8a0d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8a0d */ rbp++;
    /* d8a10 */ /* cmp rbp, 0x7 */
    /* d8a14 */ if ((rbp != 0x7)) goto L_ext_d89e8; /* outside */
    /* d8a16 */ rax = *(u64*)(rbx + 0x8);
    /* d8a1a */ rdx = *(u64*)(rbx + 0x20);
    /* d8a1e */ /* cmp *(u64*)(rax + 0x310), rdx */
    /* d8a25 */ if ((*(u64*)(rax + 0x310) != rdx)) goto L_ext_d8960; /* outside */
    /* d8a2b */ rcx = *(u64*)(rbx + 0x28);
    /* d8a2f */ /* cmp *(u64*)(rax + 0x270), rcx */
    /* d8a36 */ if ((*(u64*)(rax + 0x270) != rcx)) goto L_ext_d8960; /* outside */
    /* d8a3c */ rsi = *(u64*)(rbx + 0x30);
    /* d8a40 */ /* cmp *(u64*)(rax + 0x320), rsi */
    /* d8a47 */ if ((*(u64*)(rax + 0x320) != rsi)) goto L_ext_d8960; /* outside */
    /* d8a4d */ rax = *(u64*)(rbx + 0x58);
    /* d8a51 */ /* cmp *(u64*)(rdx + 0x9F0), rax */
    /* d8a58 */ al = ((*(u64*)(rdx + 0x9F0) == rax) ? 1 : 0); /* sete */
    /* d8a5b */ rsp += 0x68;
    /* d8a5f */ pop(rbx);
    /* d8a60 */ pop(rbp);
    /* d8a61 */ pop(r12);
    /* d8a63 */ pop(r13);
    /* d8a65 */ return rax;
}
