// fn_bb0a0
// address 0xbb0a0  size 0x31  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bb0a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bb0a0 */ rsp -= 0x28;
    /* bb0a4 */ xmm0 = 0;
    /* bb0a7 */ rax = 0x3F8000003F800000;
    /* bb0b1 */ r9 = (u64)(rsp + 0x10);
    /* bb0b6 */ r8 = rsp;
    /* bb0b9 */ *(u64*)(rsp + 0x10) = rax;
    /* bb0be */ *(u64*)(rsp + 0x18) = rax;
    /* bb0c3 */ *(v4f32*)(rsp) = xmm0;
    /* bb0c7 */ fn_bae80(a0, a1, a2, a3, a4, a5);
    /* bb0cc */ rsp += 0x28;
    /* bb0d0 */ return rax;
}
