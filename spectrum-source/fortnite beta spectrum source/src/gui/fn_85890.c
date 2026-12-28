// fn_85890
// address 0x85890  size 0x16  instructions 9
// callers: fn_87eb0
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85890 */ push(rbx);
    /* 85891 */ esi ^= esi;
    /* 85893 */ rbx = rdi;
    /* 85896 */ push(0x48);
    /* 85898 */ pop(rdx);
    /* 85899 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8589e */ *(u16*)(rbx + 0x38) = 0x2E;
    /* 858a4 */ pop(rbx);
    /* 858a5 */ return rax;
}
