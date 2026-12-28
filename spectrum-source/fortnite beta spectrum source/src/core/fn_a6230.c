// fn_a6230
// address 0xa6230  size 0x3d  instructions 16
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6230(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6230 */ rsp -= 0x20;
    /* a6234 */ *(u64*)(rsp) = rax;
    /* a6238 */ rax = *(u64*)(r9);
    /* a623b */ *(u64*)(rsp + 0x18) = rsi;
    /* a6240 */ rsi = rsp;
    /* a6243 */ *(u64*)(rsp + 0x10) = rax;
    /* a6248 */ *(u16*)(rsp + 0x4) = cx;
    /* a624d */ *(u16*)(rsp + 0x6) = r8w;
    /* a6253 */ *(u32*)(rsp + 0x8) = edx;
    /* a6257 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a625d */ fn_a60e0(a0, a1, a2, a3, a4, a5);
    /* a6262 */ eax = *(u32*)(rbx + 0x60);
    /* a6265 */ rsp += 0x20;
    /* a6269 */ pop(rbx);
    /* a626a */ eax--;
    /* a626c */ return rax;
}
