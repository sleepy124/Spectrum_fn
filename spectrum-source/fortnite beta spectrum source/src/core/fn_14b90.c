// fn_14b90
// address 0x14b90  size 0x2a  instructions 13
// callers: fn_14bd5, fn_14c40
// calls:   fn_159c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14b90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14b90 */ push(rbp);
    /* 14b91 */ rbp = rsp;
    /* 14b94 */ rsp -= 0x10;
    /* 14b98 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14b9c */ *(u64*)(rbp - 0x10) = rsi;
    /* 14ba0 */ rsi = *(u64*)(rbp - 0x8);
    /* 14ba4 */ rdx = *(u64*)(rbp - 0x10);
    /* 14ba8 */ edi = 0x1F4;
    /* 14bad */ al = 0x0;
    /* 14baf */ fn_159c0(a0, a1, a2, a3, a4, a5);
    /* 14bb4 */ rsp += 0x10;
    /* 14bb8 */ pop(rbp);
    /* 14bb9 */ return rax;
}
