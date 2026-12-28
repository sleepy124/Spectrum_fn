// fn_12090
// address 0x12090  size 0x22  instructions 8
// callers: fn_a0f0_plugins
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12090(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12090 */ push(rbp);
    /* 12091 */ rbp = rsp;
    /* 12094 */ rsp -= 0x300;
    /* 1209b */ *(u64*)(rbp - 0x8) = rdi;
    /* 1209f */ *(u32*)(rbp - 0xC) = esi;
    /* 120a2 */ rax = *(u64*)(rbp - 0x8);
    /* 120a6 */ eax = (s8)*(u8*)(rax);
    /* 120a9 */ /* cmp eax, 0x2F */
}
