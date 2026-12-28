// fn_b8f50
// address 0xb8f50  size 0x8f  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8f50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8f50 */ rsp -= 0xD8;
    /* b8f57 */ *(u64*)(rsp + 0x30) = rdx;
    /* b8f5c */ *(u64*)(rsp + 0x38) = rcx;
    /* b8f61 */ *(u64*)(rsp + 0x40) = r8;
    /* b8f66 */ *(u64*)(rsp + 0x48) = r9;
    /* b8f6b */ /* test al, al */
    /* b8f6d */ if (((al & al) == 0)) goto L_b8fa6;
    /* b8f6f */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* b8f74 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* b8f79 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* b8f7e */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* b8f86 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* b8f8e */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* b8f96 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* b8f9e */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_b8fa6:
    /* b8fa6 */ rax = (u64)(rsp + 0xE0);
    /* b8fae */ rdx = (u64)(rsp + 0x8);
    /* b8fb3 */ *(u32*)(rsp + 0x8) = 0x10;
    /* b8fbb */ *(u64*)(rsp + 0x10) = rax;
    /* b8fc0 */ rax = (u64)(rsp + 0x20);
    /* b8fc5 */ *(u32*)(rsp + 0xC) = 0x30;
    /* b8fcd */ *(u64*)(rsp + 0x18) = rax;
    /* b8fd2 */ fn_b8f20(a0, a1, a2, a3, a4, a5);
    /* b8fd7 */ rsp += 0xD8;
    /* b8fde */ return rax;
}
