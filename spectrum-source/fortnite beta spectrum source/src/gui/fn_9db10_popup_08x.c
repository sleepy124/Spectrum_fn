// fn_9db10_popup_08x
// address 0x9db10  size 0x5c  instructions 33
// callers: fn_b0220_contextmenu
// calls:   fn_8c1f0, fn_96270, fn_965b0_collapse, fn_d65d0
// str 0xe8097 "##Popup_%08x"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9db10_popup_08x(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9db10 */ push(rbp);
    /* 9db11 */ ebp = esi;
    /* 9db13 */ esi ^= esi;
    /* 9db15 */ push(rbx);
    /* 9db16 */ rsp -= 0x28;
    /* 9db1a */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* 9db1f */ /* test al, al */
    /* 9db21 */ if (((al & al) != 0)) goto L_9db35;
    /* 9db23 */ ebx = eax;
    /* 9db25 */ rax = *(u64*)(g_143850);
    /* 9db2c */ *(u32*)(rax + 0x1DC0) &= 0x0;
    /* 9db33 */ goto L_ext_9db6c;

    L_9db35:
    /* 9db35 */ push(0x14);
    /* 9db37 */ pop(rsi);
    /* 9db38 */ ecx = edi;
    /* 9db3a */ rdx = (u64)&str_e8097; /* "##Popup_%08x" */
    /* 9db41 */ eax ^= eax;
    /* 9db43 */ rdi = (u64)(rsp + 0xC);
    /* 9db48 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* 9db4d */ edx = ebp;
    /* 9db4f */ esi ^= esi;
    /* 9db51 */ rdi = (u64)(rsp + 0xC);
    /* 9db56 */ edx |= 0x4000000;
    /* 9db5c */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9db61 */ ebx = eax;
    /* 9db63 */ /* test al, al */
    /* 9db65 */ if (((al & al) != 0)) goto L_ext_9db6c; /* outside */
    /* 9db67 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* 9db6c */ rsp += 0x28;
    /* 9db70 */ eax = ebx;
    /* 9db72 */ pop(rbx);
    /* 9db73 */ pop(rbp);
    /* 9db74 */ return rax;
}
