// fn_adb00
// address 0xadb00  size 0x5f  instructions 27
// callers: fn_aeeb0
// global g_ef5ec (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_adb00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* adb00 */ eax = (s16)*(u16*)(rdi + 0x20C);
    /* adb07 */ r8d = (s16)*(u16*)(rdi + 0x212);
    /* adb0f */ /* cmp eax, edx */
    /* adb11 */ cl = ((eax == edx) ? 1 : 0); /* sete */
    /* adb14 */ eax ^= eax;
    /* adb16 */ /* cmp r8d, edx */
    /* adb19 */ if ((r8d != edx)) goto L_adb27;
    /* adb1b */ eax = *(u32*)(rdi + 0x78);
    /* adb1e */ /* cmp *(u16*)(rdi + 0x7A), ax */
    /* adb22 */ al = ((*(u16*)(rdi + 0x7A) == ax) ? 1 : 0); /* sete */
    /* adb25 */ if ((*(u16*)(rdi + 0x7A) == ax)) goto L_adb2b;

    L_adb27:
    /* adb27 */ /* test cl, cl */
    /* adb29 */ if (((cl & cl) == 0)) goto L_adb3e;

    L_adb2b:
    /* adb2b */ edi = (u8)al;
    /* adb2e */ xmm0 = *(f32*)(g_ef5ec);
    /* adb36 */ edi += 0x1C;
    /* adb39 */ return fn_86ef0(a0, a1, a2, a3, a4, a5); /* tail */

    L_adb3e:
    /* adb3e */ eax = (s16)*(u16*)(rdi + 0x22C);
    /* adb45 */ esi++;
    /* adb47 */ /* cmp eax, esi */
    /* adb49 */ if ((eax == esi)) goto L_adb51;
    /* adb4b */ /* test *(u8*)(rdi + 0x5), 0x18 */
    /* adb4f */ if (((*(u8*)(rdi + 0x5) & 0x18) == 0)) goto L_adb58;

    L_adb51:
    /* adb51 */ eax = *(u32*)(rdi + 0xA4);
    /* adb57 */ return rax;

    L_adb58:
    /* adb58 */ eax = *(u32*)(rdi + 0xA8);
    /* adb5e */ return rax;
}
