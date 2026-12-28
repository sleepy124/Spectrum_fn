// fn_d9590
// address 0xd9590  size 0x42  instructions 26
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_6f23e, fn_d92c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9590 */ push(r12);
    /* d9592 */ r12d = ecx;
    /* d9595 */ push(rbp);
    /* d9596 */ ebp = edx;
    /* d9598 */ push(rbx);
    /* d9599 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* d959e */ rbx = rax;
    /* d95a1 */ /* asm: rdi, rax */
    /* d95a3 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d95a8 */ /* test eax, eax */
    /* d95aa */ if (((eax & eax) == 0)) goto L_d95bb;
    /* d95ac */ /* test ebp, ebp */
    /* d95ae */ if (((ebp & ebp) == 0)) goto L_d95bf;
    /* d95b0 */ eax = (u16)*(u16*)(rbx + 0xB6);
    /* d95b7 */ /* cmp eax, ebp */
    /* d95b9 */ if ((eax == ebp)) goto L_d95bf;

    L_d95bb:
    /* d95bb */ eax ^= eax;
    /* d95bd */ goto L_ext_d95d2;

    L_d95bf:
    /* d95bf */ eax = (u8)*(u8*)(rbx + 0xB4);
    /* d95c6 */ /* cmp eax, r12d */
    /* d95c9 */ eax = 0x0;
    /* d95ce */ if (/* e */ flags) rax = rbx;
    /* d95d2 */ pop(rbx);
    /* d95d3 */ pop(rbp);
    /* d95d4 */ pop(r12);
    /* d95d6 */ return rax;
}
