// fn_93929_log_clipboard
// address 0x93929  size 0xba  instructions 46
// callers: (none)
// str 0xe7e22 "Log To File"
// str 0xe7e2e "Log To Clipboard"
// str 0xe7e3f "Default Depth"
// global g_e866c (width 4)
// global g_e8718 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93929_log_clipboard(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93929 */ rsp -= 0x18;
    /* 9392d */ rbx = *(u64*)(g_143850);
    /* 93934 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* 93939 */ rsi = (u64)(rsp + 0x8);
    /* 9393e */ rdi = (u64)&str_e7e22; /* "Log To File" */
    /* 93945 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* 9394b */ fn_b9f70(a0, a1, a2, a3, a4, a5);
    /* 93950 */ xmm1 = *(f32*)(g_e866c);
    /* 93958 */ xmm0 = 0;
    /* 9395b */ rsi = (u64)(rsp + 0x8);
    /* 93960 */ rdi = (u64)&str_e7e2e; /* "Log To Clipboard" */
    /* 93967 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* 9396c */ *(u64*)(rsp + 0x8) &= 0x0;
    /* 93972 */ fn_b9f70(a0, a1, a2, a3, a4, a5);
    /* 93977 */ xmm1 = *(f32*)(g_e866c);
    /* 9397f */ xmm0 = 0;
    /* 93982 */ ebp = eax;
    /* 93984 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* 93989 */ push(0x1);
    /* 9398b */ pop(rsi);
    /* 9398c */ push(0x1);
    /* 9398e */ pop(rdi);
    /* 9398f */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* 93994 */ r9d ^= r9d;
    /* 93997 */ r8d ^= r8d;
    /* 9399a */ edx ^= edx;
    /* 9399c */ xmm0 = *(f32*)(g_e8718);
    /* 939a4 */ rsi = (u64)(rbx + 0x26A8);
    /* 939ab */ rdi = (u64)&str_e7e3f; /* "Default Depth" */
    /* 939b2 */ fn_8b880(a0, a1, a2, a3, a4, a5);
    /* 939b7 */ push(0x9);
    /* 939b9 */ pop(rcx);
    /* 939ba */ fn_d3e30(a0, a1, a2, a3, a4, a5);
    /* 939bf */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 939c4 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 939c9 */ /* test bpl, bpl */
    /* 939cc */ if (((bpl & bpl) == 0)) goto L_939dc;
    /* 939ce */ rsp += 0x18;
    /* 939d2 */ edi |= 0xFFFFFFFF;
    /* 939d5 */ pop(rbx);
    /* 939d6 */ pop(rbp);
    /* 939d7 */ return fn_8d6a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_939dc:
    /* 939dc */ rsp += 0x18;
    /* 939e0 */ pop(rbx);
    /* 939e1 */ pop(rbp);
    /* 939e2 */ return rax;
}
