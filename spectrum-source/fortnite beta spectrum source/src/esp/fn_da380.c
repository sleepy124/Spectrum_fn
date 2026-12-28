// fn_da380
// address 0xda380  size 0x73  instructions 27
// callers: fn_da400_setignorelookinput, fn_de790, fn_e3438_waiting_stable_playable_character
// calls:   fn_6f23e, fn_6f341, fn_da330
// global g_d93af8 (width 8)
// global g_d93b18 (width 8)
// global g_d93b20 (width 8)
// global g_d93b28 (width 4)
// global g_d93b39 (width 2)
// global g_d93b3a (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da380(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da380 */ push(rbx);
    /* da381 */ rbx = *(u64*)(g_d93af8);
    /* da388 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* da38d */ /* cmp rbx, rax */
    /* da390 */ if ((rbx != rax)) goto L_da3e9;
    /* da392 */ rdi = *(u64*)(g_d93af8);
    /* da399 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da39e */ /* test eax, eax */
    /* da3a0 */ if (((eax & eax) == 0)) goto L_da3e9;
    /* da3a2 */ rdi = *(u64*)(g_d93af8);
    /* da3a9 */ eax = *(u32*)(g_d93b28);
    /* da3af */ /* cmp *(u32*)(rdi + 0xC), eax */
    /* da3b2 */ if ((*(u32*)(rdi + 0xC) != eax)) goto L_da3e9;
    /* da3b4 */ /* cmp *(u8*)(g_d93b39), 0x0 */
    /* da3bb */ if ((*(u8*)(g_d93b39) == 0x0)) goto L_da3cb;
    /* da3bd */ rsi = *(u64*)(g_d93b18);
    /* da3c4 */ edx ^= edx;
    /* da3c6 */ fn_da330(a0, a1, a2, a3, a4, a5);

    L_da3cb:
    /* da3cb */ /* cmp *(u8*)(g_d93b3a), 0x0 */
    /* da3d2 */ if ((*(u8*)(g_d93b3a) == 0x0)) goto L_da3e9;
    /* da3d4 */ rsi = *(u64*)(g_d93b20);
    /* da3db */ rdi = *(u64*)(g_d93af8);
    /* da3e2 */ edx ^= edx;
    /* da3e4 */ fn_da330(a0, a1, a2, a3, a4, a5);

    L_da3e9:
    /* da3e9 */ *(u16*)(g_d93b39) &= 0x0;
    /* da3f1 */ pop(rbx);
    /* da3f2 */ return rax;
}
