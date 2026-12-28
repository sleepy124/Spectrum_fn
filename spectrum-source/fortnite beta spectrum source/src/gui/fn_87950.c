// fn_87950
// address 0x87950  size 0x3e  instructions 14
// callers: fn_bb3e0, fn_c3dc0, fn_c6970, fn_c6b20, fn_c8560, fn_c8b70, fn_ce840, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d32f0, fn_d36c0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87950(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87950 */ rax = *(u64*)(g_143850);
    /* 87957 */ /* test *(u8*)(rax + 0x1D76), 0x1 */
    /* 8795e */ if (((*(u8*)(rax + 0x1D76) & 0x1) != 0)) goto L_8798d;
    /* 87960 */ edx = *(u32*)(rax + 0x1404);
    /* 87966 */ /* test edx, edx */
    /* 87968 */ if (((edx & edx) == 0)) goto L_8796e;
    /* 8796a */ /* cmp edx, edi */
    /* 8796c */ if ((edx != edi)) goto L_87986;

    L_8796e:
    /* 8796e */ *(u16*)(rax + 0x1414) = 0x101;
    /* 87977 */ /* cmp *(u32*)(rax + 0x1438), edi */
    /* 8797d */ if ((*(u32*)(rax + 0x1438) != edi)) goto L_87986;
    /* 8797f */ *(u8*)(rax + 0x1440) = 0x1;

    L_87986:
    /* 87986 */ *(u32*)(rax + 0x1D78) |= 0x4;

    L_8798d:
    /* 8798d */ return rax;
}
