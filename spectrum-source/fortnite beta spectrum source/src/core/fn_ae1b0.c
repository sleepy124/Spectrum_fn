// fn_ae1b0
// address 0xae1b0  size 0x45  instructions 22
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae1b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae1b0 */ rax = *(u64*)(g_ef650);
    /* ae1b7 */ rax = *(u64*)(rax);
    /* ae1ba */ rdx = *(u64*)(rax + 0x21C8);
    /* ae1c1 */ eax ^= eax;
    /* ae1c3 */ /* test rdx, rdx */
    /* ae1c6 */ if (((rdx & rdx) == 0)) goto L_ae1f4;
    /* ae1c8 */ /* test edi, edi */
    /* ae1ca */ if (((edi & edi) /* ns */)) goto L_ae1cf;
    /* ae1cc */ edi = *(u32*)(rdx + 0x74);

    L_ae1cf:
    /* ae1cf */ /* cmp *(u32*)(rdx + 0x6C), edi */
    /* ae1d2 */ if ((*(u32*)(rdx + 0x6C) != edi)) goto L_ae1e7;
    /* ae1d4 */ eax = (s16)*(u16*)(rdx + 0x20A);
    /* ae1db */ /* cmp eax, edi */
    /* ae1dd */ al = ((eax == edi) ? 1 : 0); /* sete */
    /* ae1e0 */ eax = (u8)al;
    /* ae1e3 */ eax <<= 0x1B;
    /* ae1e6 */ return rax;

    L_ae1e7:
    /* ae1e7 */ rdi = (s32)edi;
    /* ae1ea */ /* asm: rdi, rdi, 0x74 */
    /* ae1ee */ rdi += *(u64*)(rdx + 0x18);
    /* ae1f2 */ eax = *(u32*)(rdi);

    L_ae1f4:
    /* ae1f4 */ return rax;
}
