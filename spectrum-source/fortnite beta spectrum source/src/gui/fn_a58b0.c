// fn_a58b0
// address 0xa58b0  size 0x249  instructions 158
// callers: fn_a7890, fn_a8680, fn_ad750
// calls:   fn_8eba0, fn_a5320
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e93a0 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a58b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a58b0 */ push(r12);
    /* a58b2 */ xmm1 = xmm0;
    /* a58b5 */ r12 = rdx;
    /* a58b8 */ /* asm: ecx, eax */
    /* a58b9 */ push(rbp);
    /* a58ba */ rbp = rsi;
    /* a58bd */ push(rbx);
    /* a58be */ rbx = rdi;
    /* a58c1 */ rsp -= 0x20;
    /* a58c5 */ /* asm: xmm0, dword ptr [rip + 0x43abc] */
    /* a58cc */ xmm2 = *(f32*)(g_e9388);
    /* a58d4 */ if (/* b */ flags) goto L_a5961;
    /* a58da */ edx = eax;
    /* a58dc */ xmm0 = *(f32*)(r12);
    /* a58e2 */ /* asm: xmm0, dword ptr [rsi] */
    /* a58e6 */ dl |= 0xF0;
    /* a58e9 */ /* test eax, 0x1F0 */
    /* a58ee */ xmm4 = *(f32*)(g_e9384);
    /* a58f6 */ if (/* e */ flags) eax = edx;
    /* a58f9 */ xmm3 = xmm0;
    /* a58fc */ xmm0 = xmm2;
    /* a58ff */ edx = eax;
    /* a5901 */ /* asm: xmm3, xmmword ptr [rip + 0x43a98] */
    /* a5908 */ edx = ~edx;
    /* a590a */ dl &= 0x30;
    /* a590d */ if (/* e */ flags) goto L_a591b;
    /* a590f */ edx = eax;
    /* a5911 */ edx = ~edx;
    /* a5913 */ dl &= 0xC0;
    /* a5916 */ if (/* e */ flags) goto L_a591b;
    /* a5918 */ xmm0 = xmm4;

    L_a591b:
    /* a591b */ /* asm: xmm0, xmm3 */
    /* a591f */ edx = eax;
    /* a5921 */ edx = ~edx;
    /* a5923 */ dl &= 0x50;
    /* a5926 */ /* asm: xmm0, xmm4 */
    /* a592a */ /* asm: xmm1, xmm0 */
    /* a592e */ xmm0 = *(f32*)(r12 + 0x4);
    /* a5935 */ /* asm: xmm0, dword ptr [rbp + 4] */
    /* a593a */ xmm3 = xmm0;
    /* a593d */ xmm0 = xmm2;
    /* a5940 */ /* asm: xmm3, xmmword ptr [rip + 0x43a59] */
    /* a5947 */ if (/* e */ flags) goto L_a5955;
    /* a5949 */ edx = eax;
    /* a594b */ edx = ~edx;
    /* a594d */ dl &= 0xA0;
    /* a5950 */ if (/* e */ flags) goto L_a5955;
    /* a5952 */ xmm0 = xmm4;

    L_a5955:
    /* a5955 */ /* asm: xmm0, xmm3 */
    /* a5959 */ /* asm: xmm0, xmm4 */
    /* a595d */ /* asm: xmm1, xmm0 */

    L_a5961:
    /* a5961 */ /* asm: xmm2, xmm1 */
    /* a5964 */ if (/* a */ flags) goto L_a5976;
    /* a5966 */ edx = eax;
    /* a5968 */ edx &= 0x1F0;
    /* a596e */ /* cmp edx, 0x100 */
    /* a5974 */ if ((edx != 0x100)) goto L_a59de;

    L_a5976:
    /* a5976 */ rsi = rbp;
    /* a5979 */ rdi = (u64)(rbx + 0x50);
    /* a597d */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a5982 */ xmm0 = *(f32*)(rbp + 0x4);
    /* a5987 */ xmm1 = *(f32*)(r12);
    /* a598d */ rsi = (u64)(rsp + 0x18);
    /* a5992 */ rdi = (u64)(rbx + 0x50);
    /* a5996 */ *(f32*)(rsp + 0x18) = xmm1;
    /* a599c */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a59a2 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a59a7 */ rsi = r12;
    /* a59aa */ rdi = (u64)(rbx + 0x50);
    /* a59ae */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a59b3 */ xmm0 = *(f32*)(r12 + 0x4);
    /* a59ba */ xmm1 = *(f32*)(rbp);
    /* a59bf */ rsi = (u64)(rsp + 0x18);
    /* a59c4 */ rdi = (u64)(rbx + 0x50);
    /* a59c8 */ *(f32*)(rsp + 0x18) = xmm1;
    /* a59ce */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a59d4 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a59d9 */ goto L_ext_a5af9;

    L_a59de:
    /* a59de */ xmm0 = 0;
    /* a59e1 */ /* test al, 0x10 */
    /* a59e3 */ if (((al & 0x10) == 0)) goto L_a59e8;
    /* a59e5 */ xmm0 = xmm1;

    L_a59e8:
    /* a59e8 */ xmm3 = 0;
    /* a59eb */ /* test al, 0x20 */
    /* a59ed */ if (((al & 0x20) == 0)) goto L_a59f2;
    /* a59ef */ xmm3 = xmm1;

    L_a59f2:
    /* a59f2 */ xmm2 = 0;
    /* a59f5 */ /* test al, 0x80 */
    /* a59f7 */ if (((al & 0x80) == 0)) goto L_a59fc;
    /* a59f9 */ xmm2 = xmm1;

    L_a59fc:
    /* a59fc */ /* test al, 0x40 */
    /* a59fe */ if (((al & 0x40) != 0)) goto L_a5a03;
    /* a5a00 */ xmm1 = 0;

    L_a5a03:
    /* a5a03 */ xmm4 = *(f32*)(rbp + 0x4);
    /* a5a08 */ xmm5 = *(f32*)(rbp);
    /* a5a0d */ rdi = rbx;
    /* a5a10 */ *(f32*)(rsp + 0xC) = xmm1;
    /* a5a16 */ *(f32*)(rsp + 0x8) = xmm2;
    /* a5a1c */ /* asm: xmm5, xmm0 */
    /* a5a20 */ /* asm: xmm4, xmm0 */
    /* a5a24 */ *(f32*)(rsp + 0x4) = xmm3;
    /* a5a2a */ *(f32*)(rsp + 0x18) = xmm5;
    /* a5a30 */ *(f32*)(rsp + 0x1C) = xmm4;
    /* a5a36 */ push(0x9);
    /* a5a38 */ pop(rcx);
    /* a5a39 */ push(0x6);
    /* a5a3b */ pop(rdx);
    /* a5a3c */ rsi = (u64)(rsp + 0x18);
    /* a5a41 */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a5a46 */ xmm3 = *(f32*)(rsp + 0x4);
    /* a5a4c */ xmm4 = *(f32*)(rbp + 0x4);
    /* a5a51 */ rdi = rbx;
    /* a5a54 */ xmm0 = *(f32*)(r12);
    /* a5a5a */ /* asm: xmm4, xmm3 */
    /* a5a5e */ /* asm: xmm0, xmm3 */
    /* a5a62 */ *(f32*)(rsp + 0x1C) = xmm4;
    /* a5a68 */ *(f32*)(rsp + 0x18) = xmm0;
    /* a5a6e */ xmm0 = xmm3;
    /* a5a71 */ push(0xC);
    /* a5a73 */ pop(rcx);
    /* a5a74 */ push(0x9);
    /* a5a76 */ pop(rdx);
    /* a5a77 */ rsi = (u64)(rsp + 0x18);
    /* a5a7c */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a5a81 */ xmm2 = *(f32*)(rsp + 0x8);
    /* a5a87 */ edx ^= edx;
    /* a5a89 */ rdi = rbx;
    /* a5a8c */ xmm0 = *(f32*)(r12 + 0x4);
    /* a5a93 */ xmm3 = *(f32*)(r12);
    /* a5a99 */ /* asm: xmm0, xmm2 */
    /* a5a9d */ /* asm: xmm3, xmm2 */
    /* a5aa1 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a5aa7 */ xmm0 = xmm2;
    /* a5aaa */ *(f32*)(rsp + 0x18) = xmm3;
    /* a5ab0 */ push(0x3);
    /* a5ab2 */ pop(rcx);
    /* a5ab3 */ rsi = (u64)(rsp + 0x18);
    /* a5ab8 */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a5abd */ xmm1 = *(f32*)(rsp + 0xC);
    /* a5ac3 */ xmm2 = *(f32*)(rbp);
    /* a5ac8 */ rdi = rbx;
    /* a5acb */ xmm0 = *(f32*)(r12 + 0x4);
    /* a5ad2 */ /* asm: xmm2, xmm1 */
    /* a5ad6 */ /* asm: xmm0, xmm1 */
    /* a5ada */ *(f32*)(rsp + 0x18) = xmm2;
    /* a5ae0 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a5ae6 */ xmm0 = xmm1;
    /* a5ae9 */ push(0x6);
    /* a5aeb */ pop(rcx);
    /* a5aec */ push(0x3);
    /* a5aee */ pop(rdx);
    /* a5aef */ rsi = (u64)(rsp + 0x18);
    /* a5af4 */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a5af9 */ rsp += 0x20;
    /* a5afd */ pop(rbx);
    /* a5afe */ pop(rbp);
    /* a5aff */ pop(r12);
    /* a5b01 */ return rax;
}
