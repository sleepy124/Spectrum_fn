// fn_89c40
// address 0x89c40  size 0x5c  instructions 30
// callers: fn_94770
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89c40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89c40 */ eax = *(u32*)(rdi + 0x14);
    /* 89c43 */ edx = *(u32*)(rsi + 0x14);
    /* 89c46 */ eax >>= 0x19;
    /* 89c49 */ edx >>= 0x19;
    /* 89c4c */ eax &= 0x1;
    /* 89c4f */ edx &= 0x1;
    /* 89c52 */ eax -= edx;
    /* 89c54 */ if (/* e */ flags) goto L_89c5c;
    /* 89c56 */ eax--;
    /* 89c58 */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* 89c5b */ return rax;

    L_89c5c:
    /* 89c5c */ rcx = *(u64*)(g_143850);
    /* 89c63 */ rax = (s32)*(u32*)(rcx + 0x1330);
    /* 89c6a */ edx = (u64)(rax - 0x1);
    /* 89c6d */ rax = (u64)(rax * 8 - 0x8);

    L_89c75:
    /* 89c75 */ /* test edx, edx */
    /* 89c77 */ if (((edx & edx) /* s */)) goto L_89c8e;
    /* 89c79 */ r8 = *(u64*)(rcx + 0x1338);
    /* 89c80 */ r8 = *(u64*)(r8 rax);
    /* 89c84 */ /* cmp rdi, r8 */
    /* 89c87 */ if ((rdi == r8)) goto L_89c99;
    /* 89c89 */ /* cmp rsi, r8 */
    /* 89c8c */ if ((rsi != r8)) goto L_89c91;

    L_89c8e:
    /* 89c8e */ eax ^= eax;
    /* 89c90 */ return rax;

    L_89c91:
    /* 89c91 */ rax -= 0x8;
    /* 89c95 */ edx--;
    /* 89c97 */ goto L_89c75;

    L_89c99:
    /* 89c99 */ al = 0x1;
    /* 89c9b */ return rax;
}
