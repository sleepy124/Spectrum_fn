// fn_cb372
// address 0xcb372  size 0x92  instructions 29
// callers: (none)
// calls:   fn_cb300
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb372(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb372 */ /* asm: al, dx */
    /* cb373 */ /* asm: dword ptr [rax] */
    /* cb375 */ *(u8*)(rax) += al;
    /* cb377 */ *(u64*)(rsp + 0x30) = rdx;
    /* cb37c */ *(u64*)(rsp + 0x38) = rcx;
    /* cb381 */ *(u64*)(rsp + 0x40) = r8;
    /* cb386 */ *(u64*)(rsp + 0x48) = r9;
    /* cb38b */ /* test al, al */
    /* cb38d */ if (((al & al) == 0)) goto L_cb3c6;
    /* cb38f */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* cb394 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* cb399 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* cb39e */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* cb3a6 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* cb3ae */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* cb3b6 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* cb3be */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_cb3c6:
    /* cb3c6 */ rax = (u64)(rsp + 0xE0);
    /* cb3ce */ rcx = (u64)(rsp + 0x8);
    /* cb3d3 */ rdx = rsi;
    /* cb3d6 */ esi ^= esi;
    /* cb3d8 */ *(u64*)(rsp + 0x10) = rax;
    /* cb3dd */ rax = (u64)(rsp + 0x20);
    /* cb3e2 */ *(u32*)(rsp + 0x8) = 0x10;
    /* cb3ea */ *(u32*)(rsp + 0xC) = 0x30;
    /* cb3f2 */ *(u64*)(rsp + 0x18) = rax;
    /* cb3f7 */ fn_cb300(a0, a1, a2, a3, a4, a5);
    /* cb3fc */ rsp += 0xD8;
    /* cb403 */ return rax;
}
