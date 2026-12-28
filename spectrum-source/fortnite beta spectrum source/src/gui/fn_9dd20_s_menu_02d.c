// fn_9dd20_s_menu_02d
// address 0x9dd20  size 0x69  instructions 34
// callers: (none)
// calls:   fn_8c1f0, fn_96270, fn_965b0_collapse, fn_d65d0
// str 0xe80c0 "%s###Menu_%02d"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9dd20_s_menu_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9dd20 */ push(rbp);
    /* 9dd21 */ r9 = rsi;
    /* 9dd24 */ esi ^= esi;
    /* 9dd26 */ ebp = edx;
    /* 9dd28 */ push(rbx);
    /* 9dd29 */ rsp -= 0x88;
    /* 9dd30 */ r8 = *(u64*)(g_143850);
    /* 9dd37 */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* 9dd3c */ /* test al, al */
    /* 9dd3e */ if (((al & al) != 0)) goto L_9dd4c;
    /* 9dd40 */ ebx = eax;
    /* 9dd42 */ *(u32*)(r8 + 0x1DC0) &= 0x0;
    /* 9dd4a */ goto L_ext_9dd89;

    L_9dd4c:
    /* 9dd4c */ r8d = *(u32*)(r8 + 0x246C);
    /* 9dd53 */ rcx = r9;
    /* 9dd56 */ rdi = rsp;
    /* 9dd59 */ eax ^= eax;
    /* 9dd5b */ rdx = (u64)&str_e80c0; /* "%s###Menu_%02d" */
    /* 9dd62 */ esi = 0x80;
    /* 9dd67 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* 9dd6c */ edx = ebp;
    /* 9dd6e */ esi ^= esi;
    /* 9dd70 */ rdi = rsp;
    /* 9dd73 */ edx |= 0x4000000;
    /* 9dd79 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9dd7e */ ebx = eax;
    /* 9dd80 */ /* test al, al */
    /* 9dd82 */ if (((al & al) != 0)) goto L_ext_9dd89; /* outside */
    /* 9dd84 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* 9dd89 */ rsp += 0x88;
    /* 9dd90 */ eax = ebx;
    /* 9dd92 */ pop(rbx);
    /* 9dd93 */ pop(rbp);
    /* 9dd94 */ return rax;
}
