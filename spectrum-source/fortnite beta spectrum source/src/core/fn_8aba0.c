// fn_8aba0
// address 0x8aba0  size 0x25  instructions 9
// callers: fn_ae760
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8aba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8aba0 */ rax = *(u64*)(g_143850);
    /* 8aba7 */ rdx = (s32)edi;
    /* 8abaa */ /* cmp *(u16*)(rax rdx * 2 + 0xB22), 0x2 */
    /* 8abb3 */ if ((*(u16*)(rax rdx * 2 + 0xB22) != 0x2)) goto L_8abc2;
    /* 8abb5 */ edi += 0x290;
    /* 8abbb */ esi ^= esi;
    /* 8abbd */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */

    L_8abc2:
    /* 8abc2 */ eax ^= eax;
    /* 8abc4 */ return rax;
}
