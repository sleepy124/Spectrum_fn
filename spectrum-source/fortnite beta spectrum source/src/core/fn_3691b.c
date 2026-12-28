// fn_3691b
// address 0x3691b  size 0x3c  instructions 15
// callers: (none)
// global g_41820 (width 8)
// global g_54928 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_3691b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 3691b */ push(rbp);
    /* 3691c */ rbp = rsp;
    /* 3691f */ push(rbx);
    /* 36920 */ push(rax);
    /* 36921 */ rax = *(u64*)(g_54928);
    /* 36928 */ rbx = (s32)*(u32*)(rax + 0x8);
    /* 3692c */ rax = *(u64*)(g_41820);
    /* 36933 */ rax += 0x794E90;
    /* 36939 */ rax = (u64)(rax rbx + 0xD);
    /* 3693e */ /* cmp *(u8*)(rax), 0x5 */
    /* 36941 */ ebx = edi;
    /* 36943 */ rax = *(u64*)(g_41820);
    /* 3694a */ rax = (u64)(rax + 0x794E90);
    /* 36951 */ rax = (u64)(rax + 0xF);
    /* 36955 */ /* jmp rax */
}
