// fn_92fcd
// address 0x92fcd  size 0x7a  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92fcd(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92fcd */ rsp -= 0x30;
    /* 92fd1 */ rbx = *(u64*)(rdi + 0xD8);
    /* 92fd8 */ rdi = (u64)(rsp + 0x14);
    /* 92fdd */ *(f32*)(rsp + 0xC) = xmm1;
    /* 92fe3 */ *(f32*)(rsp + 0x8) = xmm0;
    /* 92fe9 */ fn_83cf0(a0, a1, a2, a3, a4, a5);
    /* 92fee */ eax = 0x80000001;
    /* 92ff3 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 92ff9 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 92fff */ rax += rax;
    /* 93002 */ rdi = (u64)(rbx + 0x1308);
    /* 93009 */ rsi = (u64)(rsp + 0x14);
    /* 9300e */ *(u64*)(rsp + 0x14) = rax;
    /* 93013 */ eax = *(u32*)(rbx + 0x132C);
    /* 93019 */ *(f32*)(rsp + 0x20) = xmm0;
    /* 9301f */ edx = (u64)(rax + 0x1);
    /* 93022 */ *(u32*)(rsp + 0x1C) = eax;
    /* 93026 */ eax = *(u32*)(rbx + 0x1328);
    /* 9302c */ *(u32*)(rbx + 0x132C) = edx;
    /* 93032 */ *(u32*)(rsp + 0x28) = eax;
    /* 93036 */ *(f32*)(rsp + 0x24) = xmm1;
    /* 9303c */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 93041 */ rsp += 0x30;
    /* 93045 */ pop(rbx);
    /* 93046 */ return rax;
}
