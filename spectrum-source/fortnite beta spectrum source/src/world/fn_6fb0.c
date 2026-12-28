// fn_6fb0
// address 0x6fb0  size 0x25  instructions 12
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_edc0_couldn_t_load_s
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06fb0 */ push(rbp);
    /* 06fb1 */ rbp = rsp;
    /* 06fb4 */ rsp -= 0x10;
    /* 06fb8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 06fbc */ *(u64*)(rbp - 0x10) = rsi;
    /* 06fc0 */ rdi = *(u64*)(rbp - 0x8);
    /* 06fc4 */ rsi = *(u64*)(rbp - 0x10);
    /* 06fc8 */ edx ^= edx;
    /* 06fca */ fn_edc0_couldn_t_load_s(a0, a1, a2, a3, a4, a5);
    /* 06fcf */ rsp += 0x10;
    /* 06fd3 */ pop(rbp);
    /* 06fd4 */ return rax;
}
