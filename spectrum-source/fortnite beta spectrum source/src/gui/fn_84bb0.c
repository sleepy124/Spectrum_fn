// fn_84bb0
// address 0x84bb0  size 0x170  instructions 116
// callers: fn_84d40, fn_965b0_collapse
// calls:   fn_84b50
// global g_e8648 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84bb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84bb0 */ push(rbx);
    /* 84bb1 */ ebx = esi;
    /* 84bb3 */ rsp -= 0x10;
    /* 84bb7 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 84bbd */ *(f32*)(rsp + 0x8) = xmm1;
    /* 84bc3 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 84bc8 */ xmm6 = *(f32*)(rsp + 0x8);
    /* 84bce */ xmm5 = *(f32*)(rsp + 0xC);
    /* 84bd4 */ xmm7 = xmm1;
    /* 84bd7 */ xmm3 = xmm1;
    /* 84bda */ xmm1 = 0;
    /* 84bdd */ /* asm: xmm6, xmm1 */
    /* 84be0 */ xmm4 = xmm0;
    /* 84be3 */ /* asm: xmm7, xmm7, 0x55 */
    /* 84be7 */ /* asm: xmm0, xmm0, 0x55 */
    /* 84beb */ xmm2 = xmm7;
    /* 84bee */ if (/* p */ flags) goto L_84c02;
    /* 84bf0 */ if (/* ne */ flags) goto L_84c02;
    /* 84bf2 */ xmm1 = *(f32*)(g_e8648);
    /* 84bfa */ /* asm: xmm3, xmm1 */
    /* 84bfe */ /* asm: xmm2, xmm1 */

    L_84c02:
    /* 84c02 */ /* test ebx, ebx */
    /* 84c04 */ if (((ebx & ebx) != 0)) goto L_84c31;
    /* 84c06 */ xmm7 = xmm4;
    /* 84c09 */ /* asm: xmm0, xmm5 */
    /* 84c0d */ /* asm: xmm4, xmm6 */
    /* 84c11 */ edx ^= edx;
    /* 84c13 */ /* asm: xmm7, xmm6 */
    /* 84c17 */ rsi = xmm0;
    /* 84c1c */ ecx = xmm4;
    /* 84c20 */ eax = xmm7;
    /* 84c24 */ rsi <<= 0x20;
    /* 84c28 */ edi = eax;
    /* 84c2a */ rsi |= rdi;
    /* 84c2d */ /* asm: rsi, rax */
    /* 84c2f */ goto L_84c5f;

    L_84c31:
    /* 84c31 */ /* cmp ebx, 0x1 */
    /* 84c34 */ if ((ebx != 0x1)) goto L_84c85;
    /* 84c36 */ xmm7 = xmm3;
    /* 84c39 */ /* asm: xmm0, xmm5 */
    /* 84c3d */ /* asm: xmm3, xmm6 */
    /* 84c41 */ edx ^= edx;
    /* 84c43 */ /* asm: xmm7, xmm6 */
    /* 84c47 */ rsi = xmm0;
    /* 84c4c */ ecx = xmm3;
    /* 84c50 */ eax = xmm7;
    /* 84c54 */ rsi <<= 0x20;
    /* 84c58 */ edi = eax;
    /* 84c5a */ rsi |= rdi;
    /* 84c5d */ /* asm: rsi, rax */

    L_84c5f:
    /* 84c5f */ /* asm: xmm2, xmm5 */
    /* 84c63 */ edi = 0xFFFFFFFF;
    /* 84c68 */ rsi = rdx;
    /* 84c6b */ rdi <<= 0x20;
    /* 84c6f */ rsi &= rdi;
    /* 84c72 */ rcx |= rsi;
    /* 84c75 */ rsi = xmm2;
    /* 84c7a */ rsi <<= 0x20;
    /* 84c7e */ ecx = ecx;
    /* 84c80 */ goto L_ext_84d26;

    L_84c85:
    /* 84c85 */ /* cmp ebx, 0x2 */
    /* 84c88 */ if ((ebx != 0x2)) goto L_84cd2;
    /* 84c8a */ xmm7 = xmm0;
    /* 84c8d */ /* asm: xmm4, xmm5 */
    /* 84c91 */ /* asm: xmm3, xmm5 */
    /* 84c95 */ edx ^= edx;
    /* 84c97 */ /* asm: xmm7, xmm6 */
    /* 84c9b */ edi = 0xFFFFFFFF;
    /* 84ca0 */ /* asm: xmm0, xmm6 */
    /* 84ca4 */ rdi <<= 0x20;
    /* 84ca8 */ eax = xmm4;
    /* 84cac */ ecx = xmm7;
    /* 84cb0 */ esi = eax;
    /* 84cb2 */ rcx <<= 0x20;
    /* 84cb6 */ rsi |= rcx;
    /* 84cb9 */ ecx = xmm3;
    /* 84cbd */ /* asm: rsi, rax */
    /* 84cbf */ rsi = rdx;
    /* 84cc2 */ rsi &= rdi;
    /* 84cc5 */ rsi |= rcx;
    /* 84cc8 */ rcx = xmm0;
    /* 84ccd */ rdx = rsi;
    /* 84cd0 */ goto L_ext_84d20;

    L_84cd2:
    /* 84cd2 */ eax ^= eax;
    /* 84cd4 */ edx ^= edx;
    /* 84cd6 */ /* cmp ebx, 0x3 */
    /* 84cd9 */ if ((ebx != 0x3)) goto L_ext_84d2c; /* outside */
    /* 84cdb */ /* asm: xmm4, xmm5 */
    /* 84cdf */ /* asm: xmm3, xmm5 */
    /* 84ce3 */ edx ^= edx;
    /* 84ce5 */ edi = 0xFFFFFFFF;
    /* 84cea */ rdi <<= 0x20;
    /* 84cee */ eax = xmm4;
    /* 84cf2 */ xmm4 = xmm2;
    /* 84cf5 */ /* asm: xmm4, xmm6 */
    /* 84cf9 */ esi = eax;
    /* 84cfb */ /* asm: xmm6, xmm2 */
    /* 84cff */ ecx = xmm4;
    /* 84d03 */ rcx <<= 0x20;
    /* 84d07 */ rsi |= rcx;
    /* 84d0a */ ecx = xmm3;
    /* 84d0e */ /* asm: rsi, rax */
    /* 84d10 */ rsi = rdx;
    /* 84d13 */ rsi &= rdi;
    /* 84d16 */ rsi |= rcx;
    /* 84d19 */ ecx = xmm6;
    /* 84d1d */ rdx = rsi;
    /* 84d20 */ rcx <<= 0x20;
    /* 84d24 */ esi = edx;
    /* 84d26 */ rcx |= rsi;
    /* 84d29 */ rdx = rcx;
    /* 84d2c */ rsp += 0x10;
    /* 84d30 */ xmm0 = rax;
    /* 84d35 */ xmm1 = rdx;
    /* 84d3a */ pop(rbx);
    /* 84d3b */ return rax;
}
