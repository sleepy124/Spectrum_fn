// fn_d070
// address 0xd070  size 0x100  instructions 64
// callers: fn_ccd0_script_fortnitegame, fn_fd40_seq_level_sequence_matching_s
// calls:   fn_15a90, fn_890, fn_d180, imp_-14e0
// global g_41830 (width 8)
// global g_4add0 (width 8)
// global g_4add8 (width 8)
// global g_4ade0 (width 8)
// global g_4ade4 (width 4)
// global g_4ade8 (width 8)
// global g_4adf0 (width 8)
// global g_4adf8 (width 1)
// global g_4ae00 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d070 */ push(rbp);
    /* 0d071 */ rbp = rsp;
    /* 0d074 */ rsp -= 0x60;
    /* 0d078 */ *(u64*)(rbp - 0x18) = rdi;
    /* 0d07c */ *(u64*)(rbp - 0x20) = rsi;
    /* 0d080 */ rdi = (u64)(rbp - 0x30);
    /* 0d084 */ esi ^= esi;
    /* 0d086 */ edx = 0x10;
    /* 0d08b */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0d090 */ fn_d180(a0, a1, a2, a3, a4, a5);
    /* 0d095 */ /* test al, 0x1 */
    /* 0d097 */ if (((al & 0x1) != 0)) goto L_d0ae;
    /* 0d099 */ rax = *(u64*)(rbp - 0x30);
    /* 0d09d */ *(u64*)(rbp - 0x10) = rax;
    /* 0d0a1 */ rax = *(u64*)(rbp - 0x28);
    /* 0d0a5 */ *(u64*)(rbp - 0x8) = rax;
    /* 0d0a9 */ goto L_ext_d170;

    L_d0ae:
    /* 0d0ae */ rdi = (u64)(rbp - 0x50);
    /* 0d0b2 */ esi ^= esi;
    /* 0d0b4 */ edx = 0x20;
    /* 0d0b9 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0d0be */ rax = *(u64*)(g_41830);
    /* 0d0c5 */ rdi = *(u64*)(g_4add0);
    /* 0d0cc */ rsi = *(u64*)(g_4add8);
    /* 0d0d3 */ rdx = (u64)(rbp - 0x50);
    /* 0d0d7 */ call rax;
    /* 0d0d9 */ rax = *(u64*)(rbp - 0x50);
    /* 0d0dd */ *(u64*)(rbp - 0x58) = rax;
    /* 0d0e1 */ /* cmp *(u64*)(rbp - 0x58), 0x0 */
    /* 0d0e6 */ if ((*(u64*)(rbp - 0x58) == 0x0)) goto L_d0f5;
    /* 0d0e8 */ rdi = *(u64*)(rbp - 0x58);
    /* 0d0ec */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0d0f1 */ /* test al, 0x1 */
    /* 0d0f3 */ if (((al & 0x1) != 0)) goto L_d107;

    L_d0f5:
    /* 0d0f5 */ rax = *(u64*)(rbp - 0x30);
    /* 0d0f9 */ *(u64*)(rbp - 0x10) = rax;
    /* 0d0fd */ rax = *(u64*)(rbp - 0x28);
    /* 0d101 */ *(u64*)(rbp - 0x8) = rax;
    /* 0d105 */ goto L_ext_d170;

    L_d107:
    /* 0d107 */ rdi = (u64)&g_4ade0;
    /* 0d10e */ esi ^= esi;
    /* 0d110 */ edx = 0x20;
    /* 0d115 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0d11a */ rdi = *(u64*)(rbp - 0x18);
    /* 0d11e */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0d123 */ *(u32*)(g_4ade0) = eax;
    /* 0d129 */ rdi = *(u64*)(rbp - 0x20);
    /* 0d12d */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0d132 */ *(u32*)(g_4ade4) = eax;
    /* 0d138 */ *(u8*)(g_4adf8) = 0x1;
    /* 0d13f */ rax = *(u64*)(g_41830);
    /* 0d146 */ rdi = *(u64*)(rbp - 0x58);
    /* 0d14a */ rsi = *(u64*)(g_4ae00);
    /* 0d151 */ rdx = (u64)&g_4ade0;
    /* 0d158 */ call rax;
    /* 0d15a */ rax = *(u64*)(g_4ade8);
    /* 0d161 */ *(u64*)(rbp - 0x10) = rax;
    /* 0d165 */ rax = *(u64*)(g_4adf0);
    /* 0d16c */ *(u64*)(rbp - 0x8) = rax;
    /* 0d170 */ rax = *(u64*)(rbp - 0x10);
    /* 0d174 */ rdx = *(u64*)(rbp - 0x8);
    /* 0d178 */ rsp += 0x60;
    /* 0d17c */ pop(rbp);
    /* 0d17d */ return rax;
}
