// fn_b9d40
// address 0xb9d40  size 0x230  instructions 136
// callers: fn_c6b20
// calls:   fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_89140, fn_8b470, fn_8ba30, fn_8d660, fn_8f570, fn_91540, fn_95620_333, fn_b80c0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_ef661 (width 8)
// global g_ef663 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9d40 */ push(r15);
    /* b9d42 */ push(r14);
    /* b9d44 */ r14d = edx;
    /* b9d47 */ push(r13);
    /* b9d49 */ push(r12);
    /* b9d4b */ r12 = rdi;
    /* b9d4e */ push(rbp);
    /* b9d4f */ push(rbx);
    /* b9d50 */ ebx ^= ebx;
    /* b9d52 */ rsp -= 0x58;
    /* b9d56 */ *(u64*)(rsp) = rsi;
    /* b9d5a */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b9d5f */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b9d66 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_b9f5f;
    /* b9d6c */ /* asm: r15, rax */
    /* b9d6e */ rax = *(u64*)(g_ef650);
    /* b9d75 */ edx ^= edx;
    /* b9d77 */ rsi = r12;
    /* b9d7a */ rdi = r15;
    /* b9d7d */ rbp = *(u64*)(rax);
    /* b9d80 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* b9d85 */ push(0x1);
    /* b9d87 */ esi ^= esi;
    /* b9d89 */ pop(rdx);
    /* b9d8a */ xmm0 = *(f32*)(g_efbd0);
    /* b9d92 */ rdi = r12;
    /* b9d95 */ /* asm: r13d, eax */
    /* b9d97 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b9d9c */ /* r14d, 0xf */
    /* b9da1 */ ebx = *(u32*)(r15 + 0x118);
    /* b9da8 */ xmm3 = *(f32*)(r15 + 0x11C);
    /* b9db1 */ xmm2 = *(f32*)(rbp + 0xC54);
    /* b9db9 */ *(f64*)(rsp + 0x20) = xmm0;
    /* b9dbf */ if (/* ae */ flags) goto L_b9dd7;
    /* b9dc1 */ xmm0 = *(f32*)(r15 + 0x150);
    /* b9dca */ /* asm: xmm0, xmm2 */
    /* b9dcd */ if (/* be */ flags) goto L_b9dd7;
    /* b9dcf */ /* asm: xmm0, xmm2 */
    /* b9dd3 */ /* asm: xmm3, xmm0 */

    L_b9dd7:
    /* b9dd7 */ xmm1 = *(f32*)(rbp + 0xC50);
    /* b9ddf */ rax = *(u64*)(rsp);
    /* b9de3 */ /* asm: xmm2, xmm2 */
    /* b9de7 */ *(f32*)(rsp + 0xC) = xmm3;
    /* b9ded */ /* asm: xmm2, dword ptr [rsp + 0x24] */
    /* b9df3 */ r15 = (u64)(rsp + 0x40);
    /* b9df8 */ /* asm: xmm1, xmm1 */
    /* b9dfc */ /* asm: xmm1, dword ptr [rsp + 0x20] */
    /* b9e02 */ xmm0 = *(f64*)(rax);
    /* b9e06 */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* b9e0b */ xmm3 = *(f32*)(rsp + 0xC);
    /* b9e11 */ xmm1 = ebx;
    /* b9e15 */ rdi = (u64)(rsp + 0x28);
    /* b9e1a */ *(f64*)(rsp + 0x28) = xmm0;
    /* b9e20 */ xmm0 = *(f32*)(rsp + 0x2C);
    /* b9e26 */ /* asm: xmm1, dword ptr [rsp + 0x28] */
    /* b9e2c */ *(u32*)(rsp + 0x40) = ebx;
    /* b9e30 */ /* asm: xmm0, xmm3 */
    /* b9e34 */ *(f32*)(rsp + 0x44) = xmm3;
    /* b9e3a */ *(f32*)(rsp + 0x48) = xmm1;
    /* b9e40 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* b9e46 */ xmm0 = *(f32*)(rbp + 0xC54);
    /* b9e4e */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b9e53 */ ecx ^= ecx;
    /* b9e55 */ edx ^= edx;
    /* b9e57 */ esi = r13d;
    /* b9e5a */ rdi = r15;
    /* b9e5d */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b9e62 */ ebx = eax;
    /* b9e64 */ /* test al, al */
    /* b9e66 */ if (((al & al) == 0)) goto L_b9f5f;
    /* b9e6c */ rcx = (u64)(rsp + 0x1F);
    /* b9e71 */ rdx = (u64)(rsp + 0x1E);
    /* b9e76 */ r8d = r14d;
    /* b9e79 */ esi = r13d;
    /* b9e7c */ rdi = r15;
    /* b9e7f */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* b9e84 */ ebx = eax;
    /* b9e86 */ eax = (u8)*(u8*)(rsp + 0x1E);
    /* b9e8b */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* b9e90 */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_b9e99;
    /* b9e92 */ push(0x17);
    /* b9e94 */ pop(rdi);
    /* b9e95 */ /* test al, al */
    /* b9e97 */ if (((al & al) != 0)) goto L_b9e9c;

    L_b9e99:
    /* b9e99 */ edi = (u64)(rax + 0x15);

    L_b9e9c:
    /* b9e9c */ xmm0 = *(f32*)(g_efb48);
    /* b9ea4 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b9ea9 */ edx ^= edx;
    /* b9eab */ esi = r13d;
    /* b9eae */ rdi = r15;
    /* b9eb1 */ /* asm: r14d, eax */
    /* b9eb3 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* b9eb8 */ xmm2 = *(f32*)(rbp + 0xC58);
    /* b9ec0 */ push(0x1);
    /* b9ec2 */ edi = r14d;
    /* b9ec5 */ pop(rsi);
    /* b9ec6 */ xmm1 = *(f64*)(rsp + 0x48);
    /* b9ecc */ xmm0 = *(f64*)(rsp + 0x40);
    /* b9ed2 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* b9ed7 */ /* cmp *(u8*)(rbp + 0x2660), 0x0 */
    /* b9ede */ if ((*(u8*)(rbp + 0x2660) == 0x0)) goto L_b9ef3;
    /* b9ee0 */ rsi = (u64)&g_ef661;
    /* b9ee7 */ rdi = (u64)&g_ef663;
    /* b9eee */ fn_8d660(a0, a1, a2, a3, a4, a5);

    L_b9ef3:
    /* b9ef3 */ xmm0 = *(f32*)(rsp + 0x4C);
    /* b9ef9 */ xmm1 = *(f32*)(rsp + 0x48);
    /* b9eff */ ecx ^= ecx;
    /* b9f01 */ rsi = (u64)(rsp + 0x38);
    /* b9f06 */ xmm2 = *(f32*)(rbp + 0xC50);
    /* b9f0e */ xmm3 = *(f32*)(rbp + 0xC54);
    /* b9f16 */ rdi = (u64)(rsp + 0x30);
    /* b9f1b */ r9 = (u64)(rbp + 0xCC8);
    /* b9f22 */ /* asm: xmm0, xmm3 */
    /* b9f26 */ /* asm: xmm1, xmm2 */
    /* b9f2a */ *(f32*)(rsp + 0x3C) = xmm0;
    /* b9f30 */ xmm0 = *(f32*)(rsp + 0x40);
    /* b9f36 */ *(f32*)(rsp + 0x38) = xmm1;
    /* b9f3c */ xmm1 = *(f32*)(rsp + 0x44);
    /* b9f42 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* b9f47 */ rdx = r12;
    /* b9f4a */ *(f64*)(rsp + 0x30) = xmm0;
    /* b9f50 */ push(rax);
    /* b9f51 */ push(r15);
    /* b9f53 */ r8 = (u64)(rsp + 0x30);
    /* b9f58 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* b9f5d */ pop(rdx);
    /* b9f5e */ pop(rcx);

    L_b9f5f:
    /* b9f5f */ rsp += 0x58;
    /* b9f63 */ eax = ebx;
    /* b9f65 */ pop(rbx);
    /* b9f66 */ pop(rbp);
    /* b9f67 */ pop(r12);
    /* b9f69 */ pop(r13);
    /* b9f6b */ pop(r14);
    /* b9f6d */ pop(r15);
    /* b9f6f */ return rax;
}
