// fn_91920
// address 0x91920  size 0x53  instructions 23
// callers: fn_91980, fn_9def0_sourceextern
// calls:   fn_840f0, fn_863e0, fn_91530
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91920(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91920 */ push(rbp);
    /* 91921 */ rbp = rsi;
    /* 91924 */ push(rbx);
    /* 91925 */ rbx = rdi;
    /* 91928 */ rdi = (u64)(rdi + 0x108);
    /* 9192f */ rsp -= 0x18;
    /* 91933 */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 91938 */ xmm0 = *(f32*)(rbx + 0x128);
    /* 91940 */ xmm1 = *(f32*)(rbx + 0x12C);
    /* 91948 */ rdi = rbp;
    /* 9194b */ r8d = *(u32*)(rax);
    /* 9194e */ fn_840f0(a0, a1, a2, a3, a4, a5);
    /* 91953 */ rdi = rsp;
    /* 91956 */ *(f64*)(rsp) = xmm0;
    /* 9195b */ edx = r8d;
    /* 9195e */ *(f64*)(rsp + 0x8) = xmm1;
    /* 91964 */ push(0x10);
    /* 91966 */ pop(rsi);
    /* 91967 */ fn_863e0(a0, a1, a2, a3, a4, a5);
    /* 9196c */ rsp += 0x18;
    /* 91970 */ pop(rbx);
    /* 91971 */ pop(rbp);
    /* 91972 */ return rax;
}
