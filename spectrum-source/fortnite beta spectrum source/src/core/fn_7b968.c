// fn_7b968
// address 0x7b968  size 0x37  instructions 19
// callers: (none)
// global g_810805 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7b968(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7b968 */ push(rbp);
    /* 7b969 */ rbp = rsp;
    /* 7b96c */ push(rbx);
    /* 7b96d */ push(rax);
    /* 7b96e */ /* cmp *(u8*)(g_810805), 0xA3 */
    /* 7b975 */ eax |= 0x1B;
    /* 7b97a */ *(u8*)(rdx) += al;
    /* 7b97c */ *(u8*)(rax) += al;
    /* 7b97e */ *(u8*)(rax) += al;
    /* 7b980 */ r15d = esi;
    /* 7b983 */ r14 = rdi;
    /* 7b986 */ rsi = *(u64*)(rbp rax * 2 + 0xDC2007D);
    /* 7b98e */ *(u32*)(rax) &= ebx;
    /* 7b990 */ *(u8*)(rax) += al;
    /* 7b992 */ bh += bh;
    /* 7b994 */ *(u8*)(rax) += al;
    /* 7b996 */ *(u8*)(rax) += al;
    /* 7b998 */ rax = *(u64*)(rbx);
    /* 7b99b */ rcx = *(u64*)(r12);
}
