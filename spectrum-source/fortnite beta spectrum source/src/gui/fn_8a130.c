// fn_8a130
// address 0x8a130  size 0x37  instructions 13
// callers: fn_bfc10
// calls:   fn_84600
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a130(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a130 */ rsp -= 0x18;
    /* 8a134 */ /* asm: rdi, rax */
    /* 8a136 */ rdx = *(u64*)(g_143850);
    /* 8a13d */ rax = *(u64*)(rax);
    /* 8a140 */ rdi = *(u64*)(rdx + 0x1390);
    /* 8a147 */ *(u64*)(rsp) = rax;
    /* 8a14b */ rax = *(u64*)(rsi);
    /* 8a14e */ rsi = rsp;
    /* 8a151 */ rdi += 0x258;
    /* 8a158 */ *(u64*)(rsp + 0x8) = rax;
    /* 8a15d */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 8a162 */ rsp += 0x18;
    /* 8a166 */ return rax;
}
