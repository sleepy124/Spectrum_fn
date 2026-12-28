// fn_ae70
// address 0xae70  size 0x69  instructions 29
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_6200, fn_63f0
// global g_3cf0c (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ae70 */ push(rbp);
    /* 0ae71 */ rbp = rsp;
    /* 0ae74 */ rsp -= 0x20;
    /* 0ae78 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0ae7c */ *(u64*)(rbp - 0x10) = rsi;
    /* 0ae80 */ *(u64*)(rbp - 0x18) = rdx;
    /* 0ae84 */ *(u32*)(rbp - 0x1C) = 0x0;

    L_ae8b:
    /* 0ae8b */ rax = *(u64*)(rbp - 0x18);
    /* 0ae8f */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 0ae93 */ /* cmp *(u64*)(rax rcx * 8), 0x0 */
    /* 0ae98 */ if ((*(u64*)(rax rcx * 8) == 0x0)) goto L_aeba;
    /* 0ae9a */ rdi = *(u64*)(rbp - 0x8);
    /* 0ae9e */ rax = *(u64*)(rbp - 0x18);
    /* 0aea2 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 0aea6 */ rsi = *(u64*)(rax rcx * 8);
    /* 0aeaa */ fn_63f0(a0, a1, a2, a3, a4, a5);
    /* 0aeaf */ eax = *(u32*)(rbp - 0x1C);
    /* 0aeb2 */ eax += 0x1;
    /* 0aeb5 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0aeb8 */ goto L_ae8b;

    L_aeba:
    /* 0aeba */ rdi = *(u64*)(rbp - 0x8);
    /* 0aebe */ rdx = *(u64*)(rbp - 0x10);
    /* 0aec2 */ ecx = *(u32*)(rbp - 0x1C);
    /* 0aec5 */ rsi = (u64)&g_3cf0c;
    /* 0aecc */ al = 0x0;
    /* 0aece */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0aed3 */ rsp += 0x20;
    /* 0aed7 */ pop(rbp);
    /* 0aed8 */ return rax;
}
