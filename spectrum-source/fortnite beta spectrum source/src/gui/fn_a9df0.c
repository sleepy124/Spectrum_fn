// fn_a9df0
// address 0xa9df0  size 0xd3  instructions 58
// callers: fn_6e068, fn_891c0, fn_8f400, fn_8f4b0, fn_c3dc0, fn_d8ae0, fn_df920_advanced_tabs
// calls:   fn_a9830
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9df0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9df0 */ rsp -= 0x18;
    /* a9df4 */ rax = *(u64*)(rsp + 0x20);
    /* a9df9 */ /* cmp r8, r9 */
    /* a9dfc */ if ((r8 == r9)) goto L_a9ebe;
    /* a9e02 */ /* cmp ecx, 0xFFFFFF */
    /* a9e08 */ if (((u32)ecx <= (u32)0xFFFFFF)) goto L_a9ebe;
    /* a9e0e */ /* cmp *(u8*)(r8), 0x0 */
    /* a9e12 */ if ((*(u8*)(r8) == 0x0)) goto L_a9ebe;
    /* a9e18 */ r10 = rsi;
    /* a9e1b */ rsi = rdx;
    /* a9e1e */ rdx = r9;
    /* a9e21 */ /* test r10, r10 */
    /* a9e24 */ if (((r10 & r10) != 0)) goto L_a9e2e;
    /* a9e26 */ r9 = *(u64*)(rdi + 0x38);
    /* a9e2a */ r10 = *(u64*)(r9 + 0x10);

    L_a9e2e:
    /* a9e2e */ xmm2 = 0;
    /* a9e31 */ /* asm: xmm0, xmm2 */
    /* a9e34 */ if (/* p */ flags) goto L_a9e42;
    /* a9e36 */ if (/* ne */ flags) goto L_a9e42;
    /* a9e38 */ r9 = *(u64*)(rdi + 0x38);
    /* a9e3c */ xmm0 = *(f32*)(r9 + 0x18);

    L_a9e42:
    /* a9e42 */ xmm4 = *(f32*)(rdi + 0x60);
    /* a9e47 */ xmm3 = *(f32*)(rdi + 0x64);
    /* a9e4c */ xmm6 = *(f32*)(rdi + 0x68);
    /* a9e51 */ xmm5 = *(f32*)(rdi + 0x6C);
    /* a9e56 */ /* test rax, rax */
    /* a9e59 */ if (((rax & rax) == 0)) goto L_a9e84;
    /* a9e5b */ xmm2 = *(f32*)(rax);
    /* a9e5f */ /* asm: xmm4, xmm2 */
    /* a9e62 */ if (/* b */ flags) goto L_a9e67;
    /* a9e64 */ xmm2 = xmm4;

    L_a9e67:
    /* a9e67 */ xmm4 = xmm2;
    /* a9e6a */ xmm2 = *(f32*)(rax + 0x4);
    /* a9e6f */ /* asm: xmm3, xmm2 */
    /* a9e72 */ if (/* b */ flags) goto L_a9e77;
    /* a9e74 */ xmm2 = xmm3;

    L_a9e77:
    /* a9e77 */ /* asm: xmm6, dword ptr [rax + 8] */
    /* a9e7c */ /* asm: xmm5, dword ptr [rax + 0xc] */
    /* a9e81 */ xmm3 = xmm2;

    L_a9e84:
    /* a9e84 */ /* test rax, rax */
    /* a9e87 */ *(f32*)(rsp) = xmm4;
    /* a9e8c */ r9 = r8;
    /* a9e8f */ al = (/* ne */ flags ? 1 : 0); /* setne */
    /* a9e92 */ *(f32*)(rsp + 0x4) = xmm3;
    /* a9e98 */ eax = (u8)al;
    /* a9e9b */ *(f32*)(rsp + 0x8) = xmm6;
    /* a9ea1 */ *(f32*)(rsp + 0xC) = xmm5;
    /* a9ea7 */ push(rax);
    /* a9ea8 */ push(rdx);
    /* a9ea9 */ rdx = rsi;
    /* a9eac */ rsi = rdi;
    /* a9eaf */ rdi = r10;
    /* a9eb2 */ r8 = (u64)(rsp + 0x10);
    /* a9eb7 */ fn_a9830(a0, a1, a2, a3, a4, a5);
    /* a9ebc */ pop(rax);
    /* a9ebd */ pop(rdx);

    L_a9ebe:
    /* a9ebe */ rsp += 0x18;
    /* a9ec2 */ return rax;
}
