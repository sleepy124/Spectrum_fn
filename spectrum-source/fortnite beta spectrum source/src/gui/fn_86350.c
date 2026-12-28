// fn_86350
// address 0x86350  size 0x8a  instructions 24
// callers: fn_9cbc0_s_s_08x
// calls:   fn_86220_null
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86350(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86350 */ rsp -= 0xD8;
    /* 86357 */ *(u64*)(rsp + 0x38) = rcx;
    /* 8635c */ *(u64*)(rsp + 0x40) = r8;
    /* 86361 */ *(u64*)(rsp + 0x48) = r9;
    /* 86366 */ /* test al, al */
    /* 86368 */ if (((al & al) == 0)) goto L_863a1;
    /* 8636a */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* 8636f */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* 86374 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* 86379 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* 86381 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* 86389 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* 86391 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* 86399 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_863a1:
    /* 863a1 */ rax = (u64)(rsp + 0xE0);
    /* 863a9 */ rcx = (u64)(rsp + 0x8);
    /* 863ae */ *(u32*)(rsp + 0x8) = 0x18;
    /* 863b6 */ *(u64*)(rsp + 0x10) = rax;
    /* 863bb */ rax = (u64)(rsp + 0x20);
    /* 863c0 */ *(u32*)(rsp + 0xC) = 0x30;
    /* 863c8 */ *(u64*)(rsp + 0x18) = rax;
    /* 863cd */ fn_86220_null(a0, a1, a2, a3, a4, a5);
    /* 863d2 */ rsp += 0xD8;
    /* 863d9 */ return rax;
}
