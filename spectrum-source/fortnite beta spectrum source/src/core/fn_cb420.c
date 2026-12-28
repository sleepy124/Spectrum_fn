// fn_cb420
// address 0xcb420  size 0x8a  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb420(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb420 */ rsp -= 0xD8;
    /* cb427 */ *(u64*)(rsp + 0x38) = rcx;
    /* cb42c */ *(u64*)(rsp + 0x40) = r8;
    /* cb431 */ *(u64*)(rsp + 0x48) = r9;
    /* cb436 */ /* test al, al */
    /* cb438 */ if (((al & al) == 0)) goto L_cb471;
    /* cb43a */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* cb43f */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* cb444 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* cb449 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* cb451 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* cb459 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* cb461 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* cb469 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_cb471:
    /* cb471 */ rax = (u64)(rsp + 0xE0);
    /* cb479 */ rcx = (u64)(rsp + 0x8);
    /* cb47e */ *(u32*)(rsp + 0x8) = 0x18;
    /* cb486 */ *(u64*)(rsp + 0x10) = rax;
    /* cb48b */ rax = (u64)(rsp + 0x20);
    /* cb490 */ *(u32*)(rsp + 0xC) = 0x30;
    /* cb498 */ *(u64*)(rsp + 0x18) = rax;
    /* cb49d */ fn_cb300(a0, a1, a2, a3, a4, a5);
    /* cb4a2 */ rsp += 0xD8;
    /* cb4a9 */ return rax;
}
