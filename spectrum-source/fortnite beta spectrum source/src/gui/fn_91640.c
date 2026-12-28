// fn_91640
// address 0x91640  size 0x28  instructions 11
// callers: fn_92020, fn_965b0_collapse
// calls:   fn_863e0, fn_91530
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91640(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91640 */ rsp -= 0x18;
    /* 91644 */ rdi += 0x108;
    /* 9164b */ *(u32*)(rsp + 0xC) = esi;
    /* 9164f */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 91654 */ rdi = (u64)(rsp + 0xC);
    /* 91659 */ edx = *(u32*)(rax);
    /* 9165b */ push(0x4);
    /* 9165d */ pop(rsi);
    /* 9165e */ fn_863e0(a0, a1, a2, a3, a4, a5);
    /* 91663 */ rsp += 0x18;
    /* 91667 */ return rax;
}
