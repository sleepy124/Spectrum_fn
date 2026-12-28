// fn_cb510
// address 0xcb510  size 0x94  instructions 27
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb510(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb510 */ rsp -= 0xD8;
    /* cb517 */ *(u64*)(rsp + 0x30) = rdx;
    /* cb51c */ *(u64*)(rsp + 0x38) = rcx;
    /* cb521 */ *(u64*)(rsp + 0x40) = r8;
    /* cb526 */ *(u64*)(rsp + 0x48) = r9;
    /* cb52b */ /* test al, al */
    /* cb52d */ if (((al & al) == 0)) goto L_cb566;
    /* cb52f */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* cb534 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* cb539 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* cb53e */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* cb546 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* cb54e */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* cb556 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* cb55e */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_cb566:
    /* cb566 */ rax = (u64)(rsp + 0xE0);
    /* cb56e */ rcx = (u64)(rsp + 0x8);
    /* cb573 */ rdx = rsi;
    /* cb576 */ esi ^= esi;
    /* cb578 */ *(u64*)(rsp + 0x10) = rax;
    /* cb57d */ rax = (u64)(rsp + 0x20);
    /* cb582 */ *(u32*)(rsp + 0x8) = 0x10;
    /* cb58a */ *(u32*)(rsp + 0xC) = 0x30;
    /* cb592 */ *(u64*)(rsp + 0x18) = rax;
    /* cb597 */ fn_cb4b0(a0, a1, a2, a3, a4, a5);
    /* cb59c */ rsp += 0xD8;
    /* cb5a3 */ return rax;
}
