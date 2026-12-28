// fn_a2ec0
// address 0xa2ec0  size 0x4f  instructions 24
// callers: fn_a30f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2ec0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2ec0 */ rdi = *(u64*)(rdi + 0x8);
    /* a2ec4 */ r8d ^= r8d;
    /* a2ec7 */ rcx = rdi;

    L_a2eca:
    /* a2eca */ /* cmp r8d, edx */
    /* a2ecd */ if (((s32)r8d >= (s32)edx)) goto L_a2ef9;
    /* a2ecf */ r9 = *(u64*)(rsi);
    /* a2ed2 */ *(u32*)(rcx + 0x4) = r8d;
    /* a2ed6 */ rax = (u64)(rcx + 0x20);
    /* a2eda */ rcx -= 0x20;
    /* a2ede */ *(u32*)(rcx + 0x20) &= 0x0;
    /* a2ee2 */ r8d++;
    /* a2ee5 */ rsi += 0x8;
    /* a2ee9 */ *(u64*)(rcx + 0x28) = r9;
    /* a2eed */ *(u64*)(rax - 0x10) = rax;
    /* a2ef1 */ *(u64*)(rax - 0x8) = rcx;
    /* a2ef5 */ /* asm: rcx, rax */
    /* a2ef7 */ goto L_a2eca;

    L_a2ef9:
    /* a2ef9 */ rdx = (s32)edx;
    /* a2efc */ rdx--;
    /* a2eff */ rdx <<= 0x5;
    /* a2f03 */ rdx += rdi;
    /* a2f06 */ *(u64*)(rdi + 0x18) = rdx;
    /* a2f0a */ *(u64*)(rdx + 0x10) = rdi;
    /* a2f0e */ return rax;
}
