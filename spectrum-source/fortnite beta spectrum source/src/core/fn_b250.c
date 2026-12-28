// fn_b250
// address 0xb250  size 0x23  instructions 12
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_125e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b250(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0b250 */ push(rbp);
    /* 0b251 */ rbp = rsp;
    /* 0b254 */ rsp -= 0x10;
    /* 0b258 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0b25c */ *(u32*)(rbp - 0xC) = esi;
    /* 0b25f */ rdi = *(u64*)(rbp - 0x8);
    /* 0b263 */ esi = *(u32*)(rbp - 0xC);
    /* 0b266 */ fn_125e0(a0, a1, a2, a3, a4, a5);
    /* 0b26b */ al &= 0x1;
    /* 0b26d */ rsp += 0x10;
    /* 0b271 */ pop(rbp);
    /* 0b272 */ return rax;
}
