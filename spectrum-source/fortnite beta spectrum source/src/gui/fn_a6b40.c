// fn_a6b40
// address 0xa6b40  size 0x80  instructions 42
// callers: fn_a6bc0, fn_a7e00, fn_a8680, fn_a9190, fn_a9710, fn_a9830, fn_ad5f0, fn_cffe0
// calls:   fn_910a0, fn_a4be0, fn_a6700
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6b40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6b40 */ push(r13);
    /* a6b42 */ r13d = edx;
    /* a6b45 */ /* asm: edx, eax */
    /* a6b46 */ push(r12);
    /* a6b48 */ r12d = esi;
    /* a6b4b */ push(rbp);
    /* a6b4c */ push(rbx);
    /* a6b4d */ rbx = rdi;
    /* a6b50 */ push(rcx);
    /* a6b51 */ eax += *(u32*)(rdi + 0x34);
    /* a6b54 */ /* cmp eax, 0xFFFF */
    /* a6b59 */ if (((u32)eax <= (u32)0xFFFF)) goto L_a6b6c;
    /* a6b5b */ /* test *(u8*)(rdi + 0x30), 0x8 */
    /* a6b5f */ if (((*(u8*)(rdi + 0x30) & 0x8) == 0)) goto L_a6b6c;
    /* a6b61 */ eax = *(u32*)(rdi + 0x20);
    /* a6b64 */ *(u32*)(rdi + 0x78) = eax;
    /* a6b67 */ fn_a6700(a0, a1, a2, a3, a4, a5);

    L_a6b6c:
    /* a6b6c */ rax = (s32)*(u32*)(rbx);
    /* a6b6f */ rbp = (s32)*(u32*)(rbx + 0x20);
    /* a6b73 */ rdi = (u64)(rbx + 0x20);
    /* a6b77 */ rax--;
    /* a6b7a */ esi = (u64)(r13 rbp);
    /* a6b7f */ rax <<= 0x6;
    /* a6b83 */ /* asm: rbp, rbp, 0x14 */
    /* a6b87 */ rax += *(u64*)(rbx + 0x8);
    /* a6b8b */ *(u32*)(rax + 0x20) += r12d;
    /* a6b8f */ fn_a4be0(a0, a1, a2, a3, a4, a5);
    /* a6b94 */ rbp += *(u64*)(rbx + 0x28);
    /* a6b98 */ rdi = (u64)(rbx + 0x10);
    /* a6b9c */ *(u64*)(rbx + 0x40) = rbp;
    /* a6ba0 */ rbp = (s32)*(u32*)(rbx + 0x10);
    /* a6ba4 */ esi = (u64)(r12 rbp);
    /* a6ba8 */ rbp += rbp;
    /* a6bab */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* a6bb0 */ rbp += *(u64*)(rbx + 0x18);
    /* a6bb4 */ *(u64*)(rbx + 0x48) = rbp;
    /* a6bb8 */ pop(rax);
    /* a6bb9 */ pop(rbx);
    /* a6bba */ pop(rbp);
    /* a6bbb */ pop(r12);
    /* a6bbd */ pop(r13);
    /* a6bbf */ return rax;
}
