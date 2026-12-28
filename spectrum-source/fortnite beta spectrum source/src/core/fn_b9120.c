// fn_b9120
// address 0xb9120  size 0x94  instructions 26
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9120(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9120 */ rsp -= 0xD8;
    /* b9127 */ *(u64*)(rsp + 0x28) = rsi;
    /* b912c */ *(u64*)(rsp + 0x30) = rdx;
    /* b9131 */ *(u64*)(rsp + 0x38) = rcx;
    /* b9136 */ *(u64*)(rsp + 0x40) = r8;
    /* b913b */ *(u64*)(rsp + 0x48) = r9;
    /* b9140 */ /* test al, al */
    /* b9142 */ if (((al & al) == 0)) goto L_b917b;
    /* b9144 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* b9149 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* b914e */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* b9153 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* b915b */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* b9163 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* b916b */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* b9173 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_b917b:
    /* b917b */ rax = (u64)(rsp + 0xE0);
    /* b9183 */ rsi = (u64)(rsp + 0x8);
    /* b9188 */ *(u32*)(rsp + 0x8) = 0x8;
    /* b9190 */ *(u64*)(rsp + 0x10) = rax;
    /* b9195 */ rax = (u64)(rsp + 0x20);
    /* b919a */ *(u32*)(rsp + 0xC) = 0x30;
    /* b91a2 */ *(u64*)(rsp + 0x18) = rax;
    /* b91a7 */ fn_b90c0(a0, a1, a2, a3, a4, a5);
    /* b91ac */ rsp += 0xD8;
    /* b91b3 */ return rax;
}
