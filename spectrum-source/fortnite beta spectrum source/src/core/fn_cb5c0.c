// fn_cb5c0
// address 0xcb5c0  size 0x8a  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb5c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb5c0 */ rsp -= 0xD8;
    /* cb5c7 */ *(u64*)(rsp + 0x38) = rcx;
    /* cb5cc */ *(u64*)(rsp + 0x40) = r8;
    /* cb5d1 */ *(u64*)(rsp + 0x48) = r9;
    /* cb5d6 */ /* test al, al */
    /* cb5d8 */ if (((al & al) == 0)) goto L_cb611;
    /* cb5da */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* cb5df */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* cb5e4 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* cb5e9 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* cb5f1 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* cb5f9 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* cb601 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* cb609 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_cb611:
    /* cb611 */ rax = (u64)(rsp + 0xE0);
    /* cb619 */ rcx = (u64)(rsp + 0x8);
    /* cb61e */ *(u32*)(rsp + 0x8) = 0x18;
    /* cb626 */ *(u64*)(rsp + 0x10) = rax;
    /* cb62b */ rax = (u64)(rsp + 0x20);
    /* cb630 */ *(u32*)(rsp + 0xC) = 0x30;
    /* cb638 */ *(u64*)(rsp + 0x18) = rax;
    /* cb63d */ fn_cb4b0(a0, a1, a2, a3, a4, a5);
    /* cb642 */ rsp += 0xD8;
    /* cb649 */ return rax;
}
