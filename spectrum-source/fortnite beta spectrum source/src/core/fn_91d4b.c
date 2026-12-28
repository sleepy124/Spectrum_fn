// fn_91d4b
// address 0x91d4b  size 0x2  instructions 8
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91d4b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91d4b */ push(0x1C);
    /* 91d4d */ pop(rdx);
    /* 91d4e */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 91d53 */ *(u64*)(rbx + 0x1A8) &= 0x0;
    /* 91d5b */ rdi = r12;
    /* 91d5e */ *(u64*)(rbx + 0x1B0) &= 0x0;
    /* 91d66 */ *(u64*)(rbx + 0x1E8) &= 0x0;
    /* 91d6e */ *(u64*)(rbx + 0x1F0) &= 0x0;
}
