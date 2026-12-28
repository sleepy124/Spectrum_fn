// fn_14b40
// address 0x14b40  size 0x30  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14b40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14b40 */ push(rbp);
    /* 14b41 */ rbp = rsp;
    /* 14b44 */ rsp -= 0x10;
    /* 14b48 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14b4c */ rdi = *(u64*)(rbp - 0x8);
    /* 14b50 */ fn_14990(a0, a1, a2, a3, a4, a5);
    /* 14b55 */ rax = *(u64*)(rbp - 0x8);
    /* 14b59 */ rdi = *(u64*)(rax + 0x8);
    /* 14b5d */ rax = *(u64*)(rbp - 0x8);
    /* 14b61 */ rsi = *(u64*)(rax + 0x10);
    /* 14b65 */ fn_15cd0(a0, a1, a2, a3, a4, a5);
    /* 14b6a */ rsp += 0x10;
    /* 14b6e */ pop(rbp);
    /* 14b6f */ return rax;
}
