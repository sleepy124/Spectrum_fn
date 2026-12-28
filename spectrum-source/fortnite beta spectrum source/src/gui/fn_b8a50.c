// fn_b8a50
// address 0xb8a50  size 0x58  instructions 245
// callers: fn_b8e30, fn_be730_h_3f_s_3f_v, fn_be970_col3f, fn_c6b20, fn_c6e60, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d3b40
// calls:   fn_84fb0, fn_87990, fn_87a20, fn_89140, fn_8b470, fn_8b8f0, fn_8f400, fn_8f4b0, fn_95620_333, fn_d5a80, fn_d5f40
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_efb4c (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8a50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8a50 */ push(r15);
    /* b8a52 */ push(r14);
    /* b8a54 */ push(r13);
    /* b8a56 */ push(r12);
    /* b8a58 */ r12 = rdi;
    /* b8a5b */ push(rbp);
    /* b8a5c */ push(rbx);
    /* b8a5d */ rbx = rsi;
    /* b8a60 */ rsp -= 0x38;
    /* b8a64 */ *(u32*)(rsp + 0xC) = edx;
    /* b8a68 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b8a6d */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b8a74 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_b8e07; /* outside */
    /* b8a7a */ /* asm: r13, rax */
    /* b8a7c */ rax = *(u64*)(g_ef650);
    /* b8a83 */ rbp = *(u64*)(rax);
    /* b8a86 */ /* cmp r12, rbx */
    /* b8a89 */ if ((r12 == rbx)) goto L_b8a9e;
    /* b8a8b */ /* test rbx, rbx */
    /* b8a8e */ if (((rbx & rbx) != 0)) goto L_ext_b8aa8; /* outside */
    /* b8a90 */ rdi = r12;
    /* b8a93 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* b8a98 */ rbx = (u64)(r12 rax);
    /* b8a9c */ goto L_ext_b8aa8;

    L_b8a9e:
    /* b8a9e */ r12 = (u64)&g_ef660;
    /* b8aa5 */ rbx = r12;
    /* b8aa8 */ xmm0 = *(f32*)(r13 + 0x11C);
    /* b8ab1 */ xmm1 = 0;
    /* b8ab4 */ /* asm: xmm0, dword ptr [r13 + 0x150] */
    /* b8abd */ xmm5 = *(f32*)(r13 + 0x118);
    /* b8ac6 */ *(f32*)(rsp) = xmm0;
    /* b8acb */ eax = *(u32*)(rsp);
    /* b8ace */ r14d = xmm5;
    /* b8ad3 */ xmm0 = *(f32*)(r13 + 0x1E4);
    /* b8adc */ *(f32*)(rsp + 0x8) = xmm5;
    /* b8ae2 */ rax <<= 0x20;
    /* b8ae6 */ r14 |= rax;
    /* b8ae9 */ rax = rbx;
    /* b8aec */ rax -= r12;
    /* b8aef */ /* cmp rax, 0x7D0 */
    /* b8af5 */ if (((s64)rax <= (s64)0x7D0)) goto L_ext_b8b01; /* outside */
    /* b8af7 */ /* asm: xmm0, xmm1 */
    /* b8afa */ if (/* ae */ flags) goto L_ext_b8b06; /* outside */
    /* b8afc */ goto L_ext_b8b9f;
    /* b8b01 */ /* asm: xmm0, xmm1 */
    /* b8b04 */ if (/* b */ flags) goto L_ext_b8b17; /* outside */
    /* b8b06 */ rdi = (u64)(r13 + 0x118);
    /* b8b0d */ fn_87a20(a0, a1, a2, a3, a4, a5);
    /* b8b12 */ xmm1 = xmm0;
    /* b8b15 */ goto L_ext_b8b1a;
    /* b8b17 */ xmm1 = 0;
    /* b8b1a */ edx ^= edx;
    /* b8b1c */ rsi = rbx;
    /* b8b1f */ xmm0 = xmm1;
    /* b8b22 */ rdi = r12;
    /* b8b25 */ *(f32*)(rsp + 0x4) = xmm1;
    /* b8b2b */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b8b30 */ xmm2 = *(f32*)(rsp);
    /* b8b35 */ rdi = (u64)(rsp + 0x18);
    /* b8b3a */ *(u64*)(rsp + 0x20) = r14;
    /* b8b3f */ *(f64*)(rsp + 0x18) = xmm0;
    /* b8b45 */ xmm0 = *(f32*)(rsp + 0x8);
    /* b8b4b */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* b8b51 */ /* asm: xmm2, dword ptr [rsp + 0x1c] */
    /* b8b57 */ *(f32*)(rsp + 0x28) = xmm0;
    /* b8b5d */ xmm0 = 0;
    /* b8b60 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* b8b66 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b8b6b */ ecx ^= ecx;
    /* b8b6d */ edx ^= edx;
    /* b8b6f */ esi ^= esi;
    /* b8b71 */ rdi = (u64)(rsp + 0x20);
    /* b8b76 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b8b7b */ /* test al, al */
    /* b8b7d */ if (((al & al) == 0)) goto L_ext_b8e07; /* outside */
    /* b8b83 */ xmm1 = *(f32*)(rsp + 0x4);
    /* b8b89 */ xmm0 = *(f64*)(rsp + 0x20);
    /* b8b8f */ rsi = rbx;
    /* b8b92 */ rdi = r12;
    /* b8b95 */ fn_8f4b0(a0, a1, a2, a3, a4, a5);
    /* b8b9a */ goto L_ext_b8e07;
    /* b8b9f */ fn_8b8f0(a0, a1, a2, a3, a4, a5);
    /* b8ba4 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* b8baa */ *(f32*)(rsp + 0x4) = xmm0;
    /* b8bb0 */ /* cmp *(u8*)(rbp + 0x2660), 0x0 */
    /* b8bb7 */ if ((*(u8*)(rbp + 0x2660) != 0x0)) goto L_ext_b8bd8; /* outside */
    /* b8bb9 */ xmm0 = *(f32*)(r13 + 0x25C);
    /* b8bc2 */ /* asm: xmm0, dword ptr [rsp] */
    /* b8bc7 */ r13d ^= r13d;
    /* b8bca */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b8bd0 */ /* asm: ebp, xmm0 */
    /* b8bd4 */ /* test ebp, ebp */
    /* b8bd6 */ if (((ebp & ebp) /* g */)) goto L_ext_b8c0a; /* outside */
    /* b8bd8 */ ebp = *(u32*)(rsp);
    /* b8bdb */ goto L_ext_b8c50;
    /* b8bdd */ /* cmp r13d, ebp */
    /* b8be0 */ if (((s32)r13d >= (s32)ebp)) goto L_ext_b8c3c; /* outside */
    /* b8be2 */ push(0xA);
    /* b8be4 */ rdx = rbx;
    /* b8be7 */ pop(rsi);
    /* b8be8 */ rdi = r12;
    /* b8beb */ rdx -= r12;
    /* b8bee */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* b8bf3 */ /* test rax, rax */
    /* b8bf6 */ if (((rax & rax) == 0)) rax = rbx;
    /* b8bfa */ /* asm: r15, rax */
    /* b8bfc */ /* test *(u8*)(rsp + 0xC), 0x1 */
    /* b8c01 */ if (((*(u8*)(rsp + 0xC) & 0x1) == 0)) goto L_ext_b8c11; /* outside */
    /* b8c03 */ r12 = (u64)(r15 + 0x1);
    /* b8c07 */ r13d++;
    /* b8c0a */ /* cmp r12, rbx */
    /* b8c0d */ if (((u64)r12 < (u64)rbx)) goto L_ext_b8bdd; /* outside */
    /* b8c0f */ goto L_ext_b8c3c;
    /* b8c11 */ xmm0 = *(f32*)(g_efbd0);
    /* b8c19 */ edx ^= edx;
    /* b8c1b */ rsi = r15;
    /* b8c1e */ rdi = r12;
    /* b8c21 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b8c26 */ xmm1 = *(f32*)(rsp + 0x18);
    /* b8c2c */ /* asm: xmm1, xmm0 */
    /* b8c2f */ if (/* b */ flags) goto L_ext_b8c34; /* outside */
    /* b8c31 */ xmm0 = xmm1;
    /* b8c34 */ *(f32*)(rsp + 0x18) = xmm0;
    /* b8c3a */ goto L_ext_b8c03;
    /* b8c3c */ /* asm: xmm0, r13d */
    /* b8c41 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b8c47 */ /* asm: xmm0, dword ptr [rsp] */
    /* b8c4c */ ebp = xmm0;
    /* b8c50 */ /* cmp r12, rbx */
    /* b8c53 */ if (((u64)r12 >= (u64)rbx)) goto L_ext_b8db9; /* outside */
    /* b8c59 */ xmm0 = *(f32*)(rsp + 0x8);
    /* b8c5f */ /* asm: xmm0, dword ptr [rip + 0x36ee5] */
    /* b8c67 */ eax = ebp;
    /* b8c69 */ r13d = r14d;
    /* b8c6c */ rax <<= 0x20;
    /* b8c70 */ r13 |= rax;
    /* b8c73 */ *(f32*)(rsp + 0x28) = xmm0;
    /* b8c79 */ xmm0 = ebp;
    /* b8c7d */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b8c83 */ *(u64*)(rsp + 0x20) = r13;
    /* b8c88 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* b8c8e */ esi ^= esi;
    /* b8c90 */ rdi = (u64)(rsp + 0x20);
    /* b8c95 */ fn_87990(a0, a1, a2, a3, a4, a5);
    /* b8c9a */ /* test al, al */
    /* b8c9c */ if (((al & al) != 0)) goto L_ext_b8d47; /* outside */
    /* b8ca2 */ push(0xA);
    /* b8ca4 */ rdx = rbx;
    /* b8ca7 */ pop(rsi);
    /* b8ca8 */ rdi = r12;
    /* b8cab */ rdx -= r12;
    /* b8cae */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* b8cb3 */ xmm0 = *(f32*)(g_efbd0);
    /* b8cbb */ rdi = r12;
    /* b8cbe */ /* test rax, rax */
    /* b8cc1 */ if (((rax & rax) == 0)) rax = rbx;
    /* b8cc5 */ edx ^= edx;
    /* b8cc7 */ /* asm: r15, rax */
    /* b8cc9 */ rsi = r15;
    /* b8ccc */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b8cd1 */ xmm1 = *(f32*)(rsp + 0x18);
    /* b8cd7 */ /* asm: xmm1, xmm0 */
    /* b8cda */ if (/* b */ flags) goto L_ext_b8cdf; /* outside */
    /* b8cdc */ xmm0 = xmm1;
    /* b8cdf */ eax = ebp;
    /* b8ce1 */ r13d = r13d;
    /* b8ce4 */ *(f32*)(rsp + 0x18) = xmm0;
    /* b8cea */ rdi = r12;
    /* b8ced */ rax <<= 0x20;
    /* b8cf1 */ edx ^= edx;
    /* b8cf3 */ r12 = (u64)(r15 + 0x1);
    /* b8cf7 */ rsi = r15;
    /* b8cfa */ r13 |= rax;
    /* b8cfd */ xmm0 = r13;
    /* b8d02 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* b8d07 */ xmm0 = *(f32*)(rsp + 0x4);
    /* b8d0d */ xmm3 = ebp;
    /* b8d11 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* b8d17 */ /* asm: xmm3, dword ptr [rsp + 4] */
    /* b8d1d */ *(f32*)(rsp + 0x24) = xmm0;
    /* b8d23 */ xmm0 = *(f32*)(rsp + 0x4);
    /* b8d29 */ /* asm: xmm0, dword ptr [rsp + 0x2c] */
    /* b8d2f */ ebp = xmm3;
    /* b8d33 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* b8d39 */ /* cmp r12, rbx */
    /* b8d3c */ if (((u64)r12 < (u64)rbx)) goto L_ext_b8c8e; /* outside */
    /* b8d42 */ r13d ^= r13d;
    /* b8d45 */ goto L_ext_b8da2;
    /* b8d47 */ r13d ^= r13d;
    /* b8d4a */ /* cmp r12, rbx */
    /* b8d4d */ if (((u64)r12 >= (u64)rbx)) goto L_ext_b8da2; /* outside */
    /* b8d4f */ push(0xA);
    /* b8d51 */ rdx = rbx;
    /* b8d54 */ pop(rsi);
    /* b8d55 */ rdi = r12;
    /* b8d58 */ rdx -= r12;
    /* b8d5b */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* b8d60 */ /* test rax, rax */
    /* b8d63 */ if (((rax & rax) == 0)) rax = rbx;
    /* b8d67 */ /* asm: r15, rax */
    /* b8d69 */ /* test *(u8*)(rsp + 0xC), 0x1 */
    /* b8d6e */ if (((*(u8*)(rsp + 0xC) & 0x1) != 0)) goto L_ext_b8d99; /* outside */
    /* b8d70 */ xmm0 = *(f32*)(g_efbd0);
    /* b8d78 */ edx ^= edx;
    /* b8d7a */ rsi = r15;
    /* b8d7d */ rdi = r12;
    /* b8d80 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b8d85 */ xmm1 = *(f32*)(rsp + 0x18);
    /* b8d8b */ /* asm: xmm1, xmm0 */
    /* b8d8e */ if (/* b */ flags) goto L_ext_b8d93; /* outside */
    /* b8d90 */ xmm0 = xmm1;
    /* b8d93 */ *(f32*)(rsp + 0x18) = xmm0;
    /* b8d99 */ r12 = (u64)(r15 + 0x1);
    /* b8d9d */ r13d++;
    /* b8da0 */ goto L_ext_b8d4a;
    /* b8da2 */ /* asm: xmm0, r13d */
    /* b8da7 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b8dad */ xmm4 = ebp;
    /* b8db1 */ /* asm: xmm4, xmm0 */
    /* b8db5 */ ebp = xmm4;
    /* b8db9 */ xmm0 = ebp;
    /* b8dbd */ /* asm: xmm0, dword ptr [rsp] */
    /* b8dc2 */ xmm1 = *(f32*)(rsp + 0x8);
    /* b8dc8 */ rdi = (u64)(rsp + 0x18);
    /* b8dcd */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* b8dd3 */ *(u64*)(rsp + 0x20) = r14;
    /* b8dd8 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* b8dde */ /* asm: xmm0, dword ptr [rsp] */
    /* b8de3 */ *(f32*)(rsp + 0x28) = xmm1;
    /* b8de9 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* b8def */ xmm0 = 0;
    /* b8df2 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b8df7 */ ecx ^= ecx;
    /* b8df9 */ edx ^= edx;
    /* b8dfb */ esi ^= esi;
    /* b8dfd */ rdi = (u64)(rsp + 0x20);
    /* b8e02 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b8e07 */ rsp += 0x38;
    /* b8e0b */ pop(rbx);
    /* b8e0c */ pop(rbp);
    /* b8e0d */ pop(r12);
    /* b8e0f */ pop(r13);
    /* b8e11 */ pop(r14);
    /* b8e13 */ pop(r15);
    /* b8e15 */ return rax;
}
