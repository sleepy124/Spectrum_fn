// fn_8f090
// address 0x8f090  size 0x8f  instructions 25
// callers: (none)
// calls:   fn_8eff0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f090(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f090 */ rsp -= 0xD8;
    /* 8f097 */ *(u64*)(rsp + 0x30) = rdx;
    /* 8f09c */ *(u64*)(rsp + 0x38) = rcx;
    /* 8f0a1 */ *(u64*)(rsp + 0x40) = r8;
    /* 8f0a6 */ *(u64*)(rsp + 0x48) = r9;
    /* 8f0ab */ /* test al, al */
    /* 8f0ad */ if (((al & al) == 0)) goto L_8f0e6;
    /* 8f0af */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* 8f0b4 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* 8f0b9 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* 8f0be */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* 8f0c6 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* 8f0ce */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* 8f0d6 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* 8f0de */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_8f0e6:
    /* 8f0e6 */ rax = (u64)(rsp + 0xE0);
    /* 8f0ee */ rdx = (u64)(rsp + 0x8);
    /* 8f0f3 */ *(u32*)(rsp + 0x8) = 0x10;
    /* 8f0fb */ *(u64*)(rsp + 0x10) = rax;
    /* 8f100 */ rax = (u64)(rsp + 0x20);
    /* 8f105 */ *(u32*)(rsp + 0xC) = 0x30;
    /* 8f10d */ *(u64*)(rsp + 0x18) = rax;
    /* 8f112 */ fn_8eff0(a0, a1, a2, a3, a4, a5);
    /* 8f117 */ rsp += 0xD8;
    /* 8f11e */ return rax;
}
