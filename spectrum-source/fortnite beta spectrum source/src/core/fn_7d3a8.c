// fn_7d3a8
// address 0x7d3a8  size 0x53  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d3a8(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d3a8 */ push(rbp);
    /* 7d3a9 */ rbp = rsp;
    /* 7d3ac */ /* test rdi, rdi */
    /* 7d3af */ if (((rdi & rdi) == 0)) goto L_7d3f8;
    /* 7d3b1 */ rax = (s32)*(u32*)(rdi + 0x70);
    /* 7d3b5 */ /* test rax, rax */
    /* 7d3b8 */ if (((rax & rax) == 0)) goto L_7d3dd;
    /* 7d3ba */ rcx = *(u64*)(rdi + 0x68);
    /* 7d3be */ rax <<= 0x4;
}
