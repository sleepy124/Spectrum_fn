// fn_94e30
// address 0x94e30  size 0x89  instructions 34
// callers: fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9cbc0_s_s_08x
// calls:   fn_948e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94e30 */ push(rbx);
    /* 94e31 */ rsp -= 0x10;
    /* 94e35 */ eax = *(u32*)(rdi + 0x14);
    /* 94e38 */ rbx = *(u64*)(g_143850);
    /* 94e3f */ /* eax, 0x10 */
    /* 94e43 */ if (/* ae */ flags) goto L_94e4e;
    /* 94e45 */ *(u32*)(rbx + 0x1EE4) &= 0x0;
    /* 94e4c */ goto L_94e72;

    L_94e4e:
    /* 94e4e */ /* cmp *(u64*)(rdi + 0x3B0), rdi */
    /* 94e55 */ if ((*(u64*)(rdi + 0x3B0) == rdi)) goto L_94e82;
    /* 94e57 */ /* eax, 0x1a */
    /* 94e5b */ if (/* b */ flags) goto L_94e82;
    /* 94e5d */ eax = *(u32*)(rdi + 0x3E0);
    /* 94e63 */ /* test eax, eax */
    /* 94e65 */ if (((eax & eax) == 0)) goto L_94e82;
    /* 94e67 */ /* test sil, sil */
    /* 94e6a */ if (((sil & sil) != 0)) goto L_94e82;
    /* 94e6c */ *(u32*)(rbx + 0x1EE4) = eax;

    L_94e72:
    /* 94e72 */ edi = *(u32*)(rdi + 0x418);
    /* 94e78 */ rsp += 0x10;
    /* 94e7c */ pop(rbx);
    /* 94e7d */ return fn_93f00(a0, a1, a2, a3, a4, a5); /* tail */

    L_94e82:
    /* 94e82 */ edx = *(u32*)(rdi + 0x418);
    /* 94e88 */ esi = *(u32*)(rbx + 0x1EF4);
    /* 94e8e */ xmm0 = 0;
    /* 94e91 */ rcx = rsp;
    /* 94e94 */ edi ^= edi;
    /* 94e96 */ *(v4f32*)(rsp) = xmm0;
    /* 94e9a */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* 94e9f */ *(u32*)(rbx + 0x1F48) &= 0x0;
    /* 94ea6 */ *(u16*)(rbx + 0x1F3A) = 0x1;
    /* 94eaf */ rsp += 0x10;
    /* 94eb3 */ pop(rbx);
    /* 94eb4 */ return fn_83bf0(a0, a1, a2, a3, a4, a5); /* tail */
}
