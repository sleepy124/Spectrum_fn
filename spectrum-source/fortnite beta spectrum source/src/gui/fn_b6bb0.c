// fn_b6bb0
// address 0xb6bb0  size 0x30  instructions 23
// callers: fn_c30d0
// calls:   fn_b6680, fn_b6b00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6bb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6bb0 */ push(rbp);
    /* b6bb1 */ rbp = rdi;
    /* b6bb4 */ push(rbx);
    /* b6bb5 */ push(rcx);

    L_b6bb6:
    /* b6bb6 */ rdi = rbp;
    /* b6bb9 */ fn_b6680(a0, a1, a2, a3, a4, a5);
    /* b6bbe */ /* asm: ebx, eax */
    /* b6bbf */ /* test ebx, ebx */
    /* b6bc1 */ if (((ebx & ebx) /* s */)) goto L_b6bd5;
    /* b6bc3 */ esi = ebx;
    /* b6bc5 */ rdi = rbp;
    /* b6bc8 */ fn_b6b00(a0, a1, a2, a3, a4, a5);
    /* b6bcd */ /* test eax, eax */
    /* b6bcf */ if (((eax & eax) != 0)) goto L_b6bd5;
    /* b6bd1 */ esi = ebx;
    /* b6bd3 */ goto L_b6bb6;

    L_b6bd5:
    /* b6bd5 */ eax ^= eax;
    /* b6bd7 */ /* test ebx, ebx */
    /* b6bd9 */ pop(rdx);
    /* b6bda */ if (((ebx & ebx) /* ns */)) eax = ebx;
    /* b6bdd */ pop(rbx);
    /* b6bde */ pop(rbp);
    /* b6bdf */ return rax;
}
