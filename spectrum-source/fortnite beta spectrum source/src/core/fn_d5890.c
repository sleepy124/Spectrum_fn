// fn_d5890
// address 0xd5890  size 0x33  instructions 17
// callers: fn_d5b50_0_123456789_hljztli
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5890 */ rax = *(u64*)(rdi);
    /* d5893 */ rdx = *(u64*)(rax);
    /* d5896 */ /* test rdx, rdx */
    /* d5899 */ if (((rdx & rdx) == 0)) goto L_d58bb;
    /* d589b */ rax = *(u64*)(rdi + 0x8);
    /* d589f */ rcx = *(u64*)(rax);
    /* d58a2 */ /* test rcx, rcx */
    /* d58a5 */ if (((rcx & rcx) == 0)) goto L_d58bb;
    /* d58a7 */ rax = *(u64*)(rdi + 0x10);
    /* d58ab */ rax = *(u64*)(rax);
    /* d58ae */ r8 = (u64)(rax + 0x1);
    /* d58b2 */ /* cmp r8, rcx */
    /* d58b5 */ if (((u64)r8 >= (u64)rcx)) goto L_d58bb;
    /* d58b7 */ *(u8*)(rdx rax) = sil;

    L_d58bb:
    /* d58bb */ rax = *(u64*)(rdi + 0x10);
    /* d58bf */ *(u64*)(rax)++;
    /* d58c2 */ return rax;
}
