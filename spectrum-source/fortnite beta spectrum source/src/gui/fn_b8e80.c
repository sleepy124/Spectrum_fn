// fn_b8e80
// address 0xb8e80  size 0x94  instructions 26
// callers: fn_be730_h_3f_s_3f_v, fn_cffe0
// calls:   fn_b8e30
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8e80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8e80 */ rsp -= 0xD8;
    /* b8e87 */ *(u64*)(rsp + 0x28) = rsi;
    /* b8e8c */ *(u64*)(rsp + 0x30) = rdx;
    /* b8e91 */ *(u64*)(rsp + 0x38) = rcx;
    /* b8e96 */ *(u64*)(rsp + 0x40) = r8;
    /* b8e9b */ *(u64*)(rsp + 0x48) = r9;
    /* b8ea0 */ /* test al, al */
    /* b8ea2 */ if (((al & al) == 0)) goto L_b8edb;
    /* b8ea4 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* b8ea9 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* b8eae */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* b8eb3 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* b8ebb */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* b8ec3 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* b8ecb */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* b8ed3 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_b8edb:
    /* b8edb */ rax = (u64)(rsp + 0xE0);
    /* b8ee3 */ rsi = (u64)(rsp + 0x8);
    /* b8ee8 */ *(u32*)(rsp + 0x8) = 0x8;
    /* b8ef0 */ *(u64*)(rsp + 0x10) = rax;
    /* b8ef5 */ rax = (u64)(rsp + 0x20);
    /* b8efa */ *(u32*)(rsp + 0xC) = 0x30;
    /* b8f02 */ *(u64*)(rsp + 0x18) = rax;
    /* b8f07 */ fn_b8e30(a0, a1, a2, a3, a4, a5);
    /* b8f0c */ rsp += 0xD8;
    /* b8f13 */ return rax;
}
