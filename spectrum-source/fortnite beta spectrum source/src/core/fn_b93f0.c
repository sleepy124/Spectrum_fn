// fn_b93f0
// address 0xb93f0  size 0x8f  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b93f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b93f0 */ rsp -= 0xD8;
    /* b93f7 */ *(u64*)(rsp + 0x30) = rdx;
    /* b93fc */ *(u64*)(rsp + 0x38) = rcx;
    /* b9401 */ *(u64*)(rsp + 0x40) = r8;
    /* b9406 */ *(u64*)(rsp + 0x48) = r9;
    /* b940b */ /* test al, al */
    /* b940d */ if (((al & al) == 0)) goto L_b9446;
    /* b940f */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* b9414 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* b9419 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* b941e */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* b9426 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* b942e */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* b9436 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* b943e */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_b9446:
    /* b9446 */ rax = (u64)(rsp + 0xE0);
    /* b944e */ rdx = (u64)(rsp + 0x8);
    /* b9453 */ *(u32*)(rsp + 0x8) = 0x10;
    /* b945b */ *(u64*)(rsp + 0x10) = rax;
    /* b9460 */ rax = (u64)(rsp + 0x20);
    /* b9465 */ *(u32*)(rsp + 0xC) = 0x30;
    /* b946d */ *(u64*)(rsp + 0x18) = rax;
    /* b9472 */ fn_b91c0(a0, a1, a2, a3, a4, a5);
    /* b9477 */ rsp += 0xD8;
    /* b947e */ return rax;
}
