// fn_953e0
// address 0x953e0  size 0xce  instructions 28
// callers: fn_95580
// calls:   fn_83ca0, fn_85030, fn_8a1b0, fn_95320
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_953e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 953e0 */ push(r13);
    /* 953e2 */ push(r12);
    /* 953e4 */ r12d = edx;
    /* 953e7 */ push(rbp);
    /* 953e8 */ push(rbx);
    /* 953e9 */ ebx = esi;
    /* 953eb */ push(rcx);
    /* 953ec */ bh |= 0xD0;
    /* 953ef */ rbp = *(u64*)(g_143850);
    /* 953f6 */ /* test esi, 0x3C00 */
    /* 953fc */ if (((esi & 0x3C00) != 0)) ebx = esi;
    /* 953ff */ fn_8a1b0(a0, a1, a2, a3, a4, a5);
    /* 95404 */ r13d = eax;
    /* 95407 */ /* cmp *(u32*)(rbp + 0x1D28), eax */
    /* 9540d */ if ((*(u32*)(rbp + 0x1D28) != eax)) goto L_95411;

    L_95411:
    /* 95411 */ /* ebx, 0x10 */
    /* 95415 */ if (/* ae */ flags) goto L_95428;
    /* 95417 */ /* cmp *(u64*)(rbp + 0x1EE8), 0x0 */
    /* 9541f */ if ((*(u64*)(rbp + 0x1EE8) != 0x0)) goto L_95428;
    /* 95421 */ eax ^= eax;
    /* 95423 */ goto L_ext_95569;

    L_95428:
    /* 95428 */ /* ebx, 0xd */
    /* 9542c */ al = 0x1;
    /* 9542e */ if (/* b */ flags) goto L_ext_95569; /* outside */
    /* 95434 */ eax = *(u32*)(rbp + 0x1404);
    /* 9543a */ /* test eax, eax */
    /* 9543c */ if (((eax & eax) == 0)) goto L_9548f;
}
