// fn_ae140
// address 0xae140  size 0x27  instructions 12
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae140(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae140 */ rax = *(u64*)(g_ef650);
    /* ae147 */ esi = edi;
    /* ae149 */ rax = *(u64*)(rax);
    /* ae14c */ rdi = *(u64*)(rax + 0x21C8);
    /* ae153 */ /* test rdi, rdi */
    /* ae156 */ if (((rdi & rdi) == 0)) goto L_ae164;
    /* ae158 */ /* test esi, esi */
    /* ae15a */ if (((esi & esi) /* ns */)) goto L_ae15f;
    /* ae15c */ esi = *(u32*)(rdi + 0x74);

    L_ae15f:
    /* ae15f */ return fn_ae100(a0, a1, a2, a3, a4, a5); /* tail */

    L_ae164:
    /* ae164 */ eax ^= eax;
    /* ae166 */ return rax;
}
