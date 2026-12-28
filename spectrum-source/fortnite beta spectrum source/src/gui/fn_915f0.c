// fn_915f0
// address 0x915f0  size 0x29  instructions 11
// callers: fn_cb4b0
// calls:   fn_863e0, fn_91530
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_915f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 915f0 */ rsp -= 0x18;
    /* 915f4 */ rdi += 0x108;
    /* 915fb */ *(u64*)(rsp + 0x8) = rsi;
    /* 91600 */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 91605 */ rdi = (u64)(rsp + 0x8);
    /* 9160a */ edx = *(u32*)(rax);
    /* 9160c */ push(0x8);
    /* 9160e */ pop(rsi);
    /* 9160f */ fn_863e0(a0, a1, a2, a3, a4, a5);
    /* 91614 */ rsp += 0x18;
    /* 91618 */ return rax;
}
