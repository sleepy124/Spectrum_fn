// fn_c71a0
// address 0xc71a0  size 0x22  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c71a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c71a0 */ rsp -= 0x18;
    /* c71a4 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* c71aa */ push(*(u64*)(rsp + 0x20));
    /* c71ae */ push(r9);
    /* c71b0 */ r9d = r8d;
    /* c71b3 */ r8 = (u64)(rsp + 0x18);
    /* c71b8 */ fn_c3dc0(a0, a1, a2, a3, a4, a5);
    /* c71bd */ rsp += 0x28;
    /* c71c1 */ return rax;
}
