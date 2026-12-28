// fn_84a90
// address 0x84a90  size 0x12  instructions 9
// callers: fn_8e830_window, fn_93120, fn_b0460, fn_b3540
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84a90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84a90 */ eax = esi;
    /* 84a92 */ push(0x1);
    /* 84a94 */ ecx = esi;
    /* 84a96 */ pop(rdx);
    /* 84a97 */ eax >>= 0x5;
    /* 84a9a */ edx <<= cl;
    /* 84a9c */ rax = (s64)eax;
    /* 84a9e */ *(u32*)(rdi rax * 4) |= edx;
    /* 84aa1 */ return rax;
}
