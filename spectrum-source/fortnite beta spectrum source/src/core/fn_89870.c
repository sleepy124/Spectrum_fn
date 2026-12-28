// fn_89870
// address 0x89870  size 0x8e  instructions 30
// callers: fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89870 */ *(u64*)(rdi + 0x3A0) = rdx;
    /* 89877 */ *(u64*)(rdi + 0x3C8) = rdi;
    /* 8987e */ *(u64*)(rdi + 0x3C0) = rdi;
    /* 89885 */ *(u64*)(rdi + 0x3B8) = rdi;
    /* 8988c */ *(u64*)(rdi + 0x3B0) = rdi;
    /* 89893 */ /* test rdx, rdx */
    /* 89896 */ if (((rdx & rdx) == 0)) goto L_898e4;
    /* 89898 */ eax = esi;
    /* 8989a */ eax &= 0x3000000;
    /* 8989f */ /* cmp eax, 0x1000000 */
    /* 898a4 */ if ((eax != 0x1000000)) goto L_898b4;
    /* 898a6 */ rax = *(u64*)(rdx + 0x3B0);
    /* 898ad */ *(u64*)(rdi + 0x3B0) = rax;

    L_898b4:
    /* 898b4 */ /* esi, 0x1a */
    /* 898b8 */ if (/* ae */ flags) goto L_898c8;
    /* 898ba */ rax = *(u64*)(rdx + 0x3B8);
    /* 898c1 */ *(u64*)(rdi + 0x3B8) = rax;

    L_898c8:
    /* 898c8 */ /* esi, 0x1b */
    /* 898cc */ if (/* b */ flags) goto L_898e4;
    /* 898ce */ esi &= 0x5000000;
    /* 898d4 */ if (/* e */ flags) goto L_898e4;
    /* 898d6 */ rax = *(u64*)(rdx + 0x3C0);
    /* 898dd */ *(u64*)(rdi + 0x3C0) = rax;

    L_898e4:
    /* 898e4 */ rax = rdi;

    L_898e7:
    /* 898e7 */ /* test *(u8*)(rax + 0x19), 0x1 */
    /* 898eb */ if (((*(u8*)(rax + 0x19) & 0x1) == 0)) goto L_898fd;
    /* 898ed */ rax = *(u64*)(rax + 0x3A0);
    /* 898f4 */ *(u64*)(rdi + 0x3C8) = rax;
    /* 898fb */ goto L_898e7;

    L_898fd:
    /* 898fd */ return rax;
}
