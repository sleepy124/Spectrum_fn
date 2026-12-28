// fn_b9650
// address 0xb9650  size 0x94  instructions 26
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9650(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9650 */ rsp -= 0xD8;
    /* b9657 */ *(u64*)(rsp + 0x28) = rsi;
    /* b965c */ *(u64*)(rsp + 0x30) = rdx;
    /* b9661 */ *(u64*)(rsp + 0x38) = rcx;
    /* b9666 */ *(u64*)(rsp + 0x40) = r8;
    /* b966b */ *(u64*)(rsp + 0x48) = r9;
    /* b9670 */ /* test al, al */
    /* b9672 */ if (((al & al) == 0)) goto L_b96ab;
    /* b9674 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* b9679 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* b967e */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* b9683 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* b968b */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* b9693 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* b969b */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* b96a3 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_b96ab:
    /* b96ab */ rax = (u64)(rsp + 0xE0);
    /* b96b3 */ rsi = (u64)(rsp + 0x8);
    /* b96b8 */ *(u32*)(rsp + 0x8) = 0x8;
    /* b96c0 */ *(u64*)(rsp + 0x10) = rax;
    /* b96c5 */ rax = (u64)(rsp + 0x20);
    /* b96ca */ *(u32*)(rsp + 0xC) = 0x30;
    /* b96d2 */ *(u64*)(rsp + 0x18) = rax;
    /* b96d7 */ fn_b9480(a0, a1, a2, a3, a4, a5);
    /* b96dc */ rsp += 0xD8;
    /* b96e3 */ return rax;
}
