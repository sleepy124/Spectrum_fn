// fn_b549d
// address 0xb549d  size 0x3  instructions 16
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b549d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b549e */ pop(rdx);
    /* b549f */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b54a4 */ rdi = rbx;
    /* b54a7 */ edx = 0x250;
    /* b54ac */ esi ^= esi;
    /* b54ae */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b54b3 */ *(u32*)(rbx + 0x68) |= 0xFFFFFFFF;
    /* b54b7 */ /* asm: r12, rax */
    /* b54b9 */ *(u32*)(rbp + 0x24)++;
    /* b54bc */ rax += *(u64*)(rbp + 0x8);
    /* b54c0 */ pop(rbx);
    /* b54c1 */ pop(rbp);
    /* b54c2 */ pop(r12);
    /* b54c4 */ pop(r13);
    /* b54c6 */ pop(r14);
    /* b54c8 */ return rax;
}
