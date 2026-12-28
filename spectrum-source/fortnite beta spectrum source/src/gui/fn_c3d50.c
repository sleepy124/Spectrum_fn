// fn_c3d50
// address 0xc3d50  size 0x66  instructions 27
// callers: fn_877e0, fn_c3dc0
// calls:   fn_8ef20
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c3d50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c3d50 */ /* test edi, edi */
    /* c3d52 */ if (((edi & edi) == 0)) goto L_c3db5;
    /* c3d54 */ rax = *(u64*)(g_ef650);
    /* c3d5b */ push(rbx);
    /* c3d5c */ rbx = *(u64*)(rax);
    /* c3d5f */ /* cmp *(u32*)(rbx + 0x236C), edi */
    /* c3d65 */ if ((*(u32*)(rbx + 0x236C) != edi)) goto L_c3db3;
    /* c3d67 */ *(u32*)(rbx + 0x23D0) = edi;
    /* c3d6d */ rdi = (u64)(rbx + 0x23D8);
    /* c3d74 */ /* test *(u8*)(rbx + 0x2369), 0x2 */
    /* c3d7b */ if (((*(u8*)(rbx + 0x2369) & 0x2) == 0)) goto L_c3d85;
    /* c3d7d */ esi ^= esi;
    /* c3d7f */ pop(rbx);
    /* c3d80 */ return fn_8ef20(a0, a1, a2, a3, a4, a5); /* tail */

    L_c3d85:
    /* c3d85 */ eax = *(u32*)(rbx + 0x2370);
    /* c3d8b */ esi = (u64)(rax + 0x1);
    /* c3d8e */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c3d93 */ eax = *(u32*)(rbx + 0x2370);
    /* c3d99 */ rsi = *(u64*)(rbx + 0x2388);
    /* c3da0 */ rdi = *(u64*)(rbx + 0x23E0);
    /* c3da7 */ pop(rbx);
    /* c3da8 */ edx = (u64)(rax + 0x1);
    /* c3dab */ rdx = (s32)edx;
    /* c3dae */ return fn_d59e0(a0, a1, a2, a3, a4, a5); /* tail */

    L_c3db3:
    /* c3db3 */ pop(rbx);
    /* c3db4 */ return rax;

    L_c3db5:
    /* c3db5 */ return rax;
}
