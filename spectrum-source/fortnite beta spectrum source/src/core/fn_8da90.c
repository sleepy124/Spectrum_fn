// fn_8da90
// address 0x8da90  size 0x3b  instructions 19
// callers: (none)
// calls:   fn_86410
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8da90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8da90 */ r10 = *(u64*)(g_143850);
    /* 8da97 */ edx ^= edx;
    /* 8da99 */ esi ^= esi;
    /* 8da9b */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 8daa0 */ rdx = (s32)*(u32*)(r10 + 0x25C8);
    /* 8daa7 */ /* asm: esi, eax */
    /* 8daa8 */ rax = *(u64*)(r10 + 0x25D0);
    /* 8daaf */ /* asm: rdx, rdx, 0x48 */
    /* 8dab3 */ rdx += rax;

    L_8dab6:
    /* 8dab6 */ rcx = rax;
    /* 8dab9 */ /* cmp rax, rdx */
    /* 8dabc */ if ((rax == rdx)) goto L_8dac9;
    /* 8dabe */ rax += 0x48;
    /* 8dac2 */ /* cmp *(u32*)(rax - 0x40), esi */
    /* 8dac5 */ if ((*(u32*)(rax - 0x40) != esi)) goto L_8dab6;
    /* 8dac7 */ goto L_ext_8dacb;

    L_8dac9:
    /* 8dac9 */ ecx ^= ecx;
    /* 8dacb */ /* asm: rcx, rax */
    /* 8dacd */ return rax;
}
