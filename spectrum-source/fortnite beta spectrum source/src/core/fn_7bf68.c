// fn_7bf68
// address 0x7bf68  size 0x1a  instructions 8
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7bf68(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7bf68 */ push(rbp);
    /* 7bf69 */ rbp = rsp;
    /* 7bf6c */ /* cmp *(u32*)(rax - 0x372FFD90), -0x1E */
    /* 7bf73 */ *(u8*)(rax + 0x1D) |= ch;
    /* 7bf76 */ *(u8*)(g_2807bf7e) ^= ah;
    /* 7bf7c */ *(u8*)(rax) += al;
    /* 7bf7e */ *(u8*)(rax) += al;
}
