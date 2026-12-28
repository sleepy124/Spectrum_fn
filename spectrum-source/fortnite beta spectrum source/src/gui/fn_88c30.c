// fn_88c30
// address 0x88c30  size 0x41e  instructions 224
// callers: fn_9e320
// calls:   fn_84600, fn_84af0, fn_88c20_foreground, fn_a3880, fn_a5c20, fn_a66c0, fn_a6bc0, fn_ad570, fn_ad5f0, fn_d63e0
// global g_e8648 (width 4)
// global g_e869c (width 4)
// global g_e86a8 (width 4)
// global g_e86b8 (width 4)
// global g_e86bc (width 4)
// global g_e86c0 (width 4)
// global g_e86c4 (width 4)
// global g_e86c8 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88c30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88c30 */ push(r15);
    /* 88c32 */ eax ^= eax;
    /* 88c34 */ r15d = ecx;
    /* 88c37 */ push(r14);
    /* 88c39 */ push(r13);
    /* 88c3b */ push(r12);
    /* 88c3d */ push(rbp);
    /* 88c3e */ push(rbx);
    /* 88c3f */ ebx = xmm1;
    /* 88c43 */ rsp -= 0x98;
    /* 88c4a */ /* cmp edi, 0xB */
    /* 88c4d */ r14 = *(u64*)(g_143850);
    /* 88c54 */ if (/* b */ flags) eax = edi;
    /* 88c57 */ *(u32*)(rsp + 0xC) = esi;
    /* 88c5b */ r12 = *(u64*)(r14 + 0x1ED8);
    /* 88c62 */ *(u32*)(rsp + 0x28) = edx;
    /* 88c66 */ *(u32*)(rsp + 0x8) = eax;
    /* 88c6a */ rax = *(u64*)(r14 + 0x10C8);
    /* 88c71 */ *(f64*)(rsp + 0x10) = xmm0;
    /* 88c77 */ rax = *(u64*)(rax + 0x40);
    /* 88c7b */ *(u64*)(rsp) = rax;
    /* 88c7f */ rax = (s32)*(u32*)(r14 + 0x1ED0);
    /* 88c86 */ rax = (u64)(r12 rax * 8);
    /* 88c8a */ *(u64*)(rsp + 0x18) = rax;
    /* 88c8f */ rax = xmm0;
    /* 88c94 */ rax >>= 0x20;
    /* 88c98 */ *(u64*)(rsp + 0x20) = rax;

    L_88c9d:
    /* 88c9d */ /* cmp r12, *(u64*)(rsp + 0x18) */
    /* 88ca2 */ if ((r12 == *(u64*)(rsp + 0x18))) goto L_8903c;
    /* 88ca8 */ rbp = *(u64*)(r12);
    /* 88cac */ rdi = (u64)(rsp + 0x70);
    /* 88cb1 */ *(u64*)(rsp + 0x38) &= 0x0;
    /* 88cb7 */ eax ^= eax;
    /* 88cb9 */ *(u64*)(rsp + 0x40) &= 0x0;
    /* 88cbf */ push(0x8);
    /* 88cc1 */ pop(rcx);
    /* 88cc2 */ /* asm: dword ptr [rdi], eax */
    /* 88cc4 */ esi = *(u32*)(rsp + 0x8);
    /* 88cc8 */ rdi = *(u64*)(rsp);
    /* 88ccc */ rcx = (u64)(rsp + 0x40);
    /* 88cd1 */ rdx = (u64)(rsp + 0x38);
    /* 88cd6 */ r9 = (u64)(rsp + 0x80);
    /* 88cde */ r8 = (u64)(rsp + 0x70);
    /* 88ce3 */ fn_a3880(a0, a1, a2, a3, a4, a5);
    /* 88ce8 */ /* test al, al */
    /* 88cea */ if (((al & al) == 0)) goto L_89033;
    /* 88cf0 */ xmm2 = *(f32*)(rsp + 0x20);
    /* 88cf6 */ xmm6 = *(f32*)(rsp + 0x10);
    /* 88cfc */ rdi = rbp;
    /* 88cff */ /* asm: xmm6, dword ptr [rsp + 0x38] */
    /* 88d05 */ /* asm: xmm2, dword ptr [rsp + 0x3c] */
    /* 88d0b */ r13d = xmm6;
    /* 88d10 */ *(f32*)(rsp + 0x48) = xmm6;
    /* 88d16 */ *(f32*)(rsp + 0x4C) = xmm2;
    /* 88d1c */ *(f32*)(rsp + 0x2C) = xmm2;
    /* 88d22 */ fn_84af0(a0, a1, a2, a3, a4, a5);
    /* 88d27 */ xmm7 = ebx;
    /* 88d2b */ xmm6 = r13d;
    /* 88d30 */ rax = *(u64*)(rsp + 0x48);
    /* 88d35 */ *(f64*)(rsp + 0x58) = xmm1;
    /* 88d3b */ rsi = (u64)(rsp + 0x60);
    /* 88d40 */ rdi = (u64)(rsp + 0x50);
    /* 88d45 */ xmm1 = *(f32*)(g_e86a8);
    /* 88d4d */ /* asm: xmm1, dword ptr [rsp + 0x40] */
    /* 88d53 */ *(f64*)(rsp + 0x50) = xmm0;
    /* 88d59 */ xmm0 = *(f32*)(g_e86a8);
    /* 88d61 */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* 88d67 */ *(u64*)(rsp + 0x60) = rax;
    /* 88d6c */ /* asm: xmm1, xmm7 */
    /* 88d70 */ /* asm: xmm0, xmm7 */
    /* 88d74 */ /* asm: xmm0, dword ptr [rsp + 0x2c] */
    /* 88d7a */ /* asm: xmm1, xmm6 */
    /* 88d7e */ *(f32*)(rsp + 0x6C) = xmm0;
    /* 88d84 */ *(f32*)(rsp + 0x68) = xmm1;
    /* 88d8a */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 88d8f */ /* test al, al */
    /* 88d91 */ if (((al & al) == 0)) goto L_89033;
    /* 88d97 */ rdi = rbp;
    /* 88d9a */ fn_88c20_foreground(a0, a1, a2, a3, a4, a5);
    /* 88d9f */ /* asm: rbp, rax */
    /* 88da1 */ rax = *(u64*)(rsp);
    /* 88da5 */ rdi = rbp;
    /* 88da8 */ r13 = *(u64*)(rax + 0x8);
    /* 88dac */ rsi = r13;
    /* 88daf */ fn_ad570(a0, a1, a2, a3, a4, a5);
    /* 88db4 */ xmm0 = 0;
    /* 88db7 */ xmm7 = ebx;
    /* 88dbb */ xmm5 = ebx;
    /* 88dbf */ xmm1 = *(f32*)(rsp + 0x44);
    /* 88dc5 */ /* asm: xmm5, xmm0 */
    /* 88dc9 */ rsi = r13;
    /* 88dcc */ rdi = rbp;
    /* 88dcf */ xmm2 = *(f32*)(g_e8648);
    /* 88dd7 */ /* asm: xmm2, dword ptr [rsp + 0x40] */
    /* 88ddd */ /* asm: xmm1, xmm0 */
    /* 88de1 */ xmm4 = *(f32*)(rsp + 0x48);
    /* 88de7 */ xmm3 = *(f32*)(rsp + 0x4C);
    /* 88ded */ /* asm: xmm2, xmm7 */
    /* 88df1 */ /* asm: xmm1, xmm7 */
    /* 88df5 */ *(f32*)(rsp + 0x2C) = xmm5;
    /* 88dfb */ /* asm: xmm2, xmm4 */
    /* 88dff */ /* asm: xmm4, xmm7 */
    /* 88e03 */ /* asm: xmm1, xmm3 */
    /* 88e07 */ /* asm: xmm3, xmm5 */
    /* 88e0b */ *(f32*)(rsp + 0x60) = xmm2;
    /* 88e11 */ *(f32*)(rsp + 0x64) = xmm1;
    /* 88e17 */ *(f32*)(rsp + 0x50) = xmm4;
    /* 88e1d */ *(f32*)(rsp + 0x54) = xmm3;
    /* 88e23 */ push(rax);
    /* 88e24 */ push(r15);
    /* 88e26 */ r9 = (u64)(rsp + 0x98);
    /* 88e2e */ r8 = (u64)(rsp + 0x90);
    /* 88e36 */ rcx = (u64)(rsp + 0x70);
    /* 88e3b */ rdx = (u64)(rsp + 0x60);
    /* 88e40 */ fn_ad5f0(a0, a1, a2, a3, a4, a5);
    /* 88e45 */ xmm0 = 0;
    /* 88e48 */ xmm4 = ebx;
    /* 88e4c */ *(u32*)(rsp) = r15d;
    /* 88e50 */ /* asm: xmm0, dword ptr [rsp + 0x54] */
    /* 88e56 */ xmm2 = *(f32*)(rsp + 0x5C);
    /* 88e5c */ r9 = (u64)(rsp + 0x98);
    /* 88e64 */ rsi = r13;
    /* 88e67 */ xmm1 = *(f32*)(g_e86a8);
    /* 88e6f */ /* asm: xmm1, dword ptr [rsp + 0x50] */
    /* 88e75 */ rcx = (u64)(rsp + 0x70);
    /* 88e7a */ rdi = rbp;
    /* 88e7d */ xmm3 = *(f32*)(rsp + 0x58);
    /* 88e83 */ r8 = (u64)(rsp + 0x90);
    /* 88e8b */ rdx = (u64)(rsp + 0x60);
    /* 88e90 */ /* asm: xmm0, xmm4 */
    /* 88e94 */ /* asm: xmm1, xmm4 */
    /* 88e98 */ /* asm: xmm0, xmm2 */
    /* 88e9c */ /* asm: xmm2, dword ptr [rsp + 0x3c] */
    /* 88ea2 */ /* asm: xmm1, xmm3 */
    /* 88ea6 */ *(f32*)(rsp + 0x74) = xmm0;
    /* 88eac */ xmm0 = ebx;
    /* 88eb0 */ /* asm: xmm0, xmm4 */
    /* 88eb4 */ *(f32*)(rsp + 0x64) = xmm2;
    /* 88eba */ *(f32*)(rsp + 0x70) = xmm1;
    /* 88ec0 */ /* asm: xmm0, xmm3 */
    /* 88ec4 */ *(f32*)(rsp + 0x60) = xmm0;
    /* 88eca */ fn_ad5f0(a0, a1, a2, a3, a4, a5);
    /* 88ecf */ eax = *(u32*)(rsp + 0x38);
    /* 88ed3 */ xmm0 = ebx;
    /* 88ed7 */ rsi = r13;
    /* 88eda */ /* asm: xmm0, dword ptr [rsp + 0x54] */
    /* 88ee0 */ xmm1 = ebx;
    /* 88ee4 */ rdi = rbp;
    /* 88ee7 */ /* asm: xmm1, dword ptr [rsp + 0x50] */
    /* 88eed */ *(u32*)(rsp) = eax;
    /* 88ef0 */ r9 = (u64)(rsp + 0x98);
    /* 88ef8 */ r8 = (u64)(rsp + 0x90);
    /* 88f00 */ /* asm: xmm0, dword ptr [rsp + 0x5c] */
    /* 88f06 */ /* asm: xmm1, dword ptr [rsp + 0x58] */
    /* 88f0c */ rcx = (u64)(rsp + 0x70);
    /* 88f11 */ rdx = (u64)(rsp + 0x58);
    /* 88f16 */ *(f32*)(rsp + 0x70) = xmm1;
    /* 88f1c */ *(f32*)(rsp + 0x74) = xmm0;
    /* 88f22 */ fn_ad5f0(a0, a1, a2, a3, a4, a5);
    /* 88f27 */ eax = *(u32*)(rsp + 0x1C);
    /* 88f2b */ xmm0 = ebx;
    /* 88f2f */ rsi = r13;
    /* 88f32 */ /* asm: xmm0, dword ptr [rsp + 0x54] */
    /* 88f38 */ xmm1 = ebx;
    /* 88f3c */ rcx = (u64)(rsp + 0x70);
    /* 88f41 */ rdi = rbp;
    /* 88f44 */ /* asm: xmm1, dword ptr [rsp + 0x50] */
    /* 88f4a */ *(u32*)(rsp) = eax;
    /* 88f4d */ r9 = (u64)(rsp + 0x88);
    /* 88f55 */ r8 = (u64)(rsp + 0x80);
    /* 88f5d */ /* asm: xmm0, dword ptr [rsp + 0x5c] */
    /* 88f63 */ /* asm: xmm1, dword ptr [rsp + 0x58] */
    /* 88f69 */ rdx = (u64)(rsp + 0x58);
    /* 88f6e */ *(f32*)(rsp + 0x70) = xmm1;
    /* 88f74 */ *(f32*)(rsp + 0x74) = xmm0;
    /* 88f7a */ fn_ad5f0(a0, a1, a2, a3, a4, a5);
    /* 88f7f */ eax = *(u32*)(rsp + 0x18);
    /* 88f83 */ pop(rdx);
    /* 88f84 */ pop(rcx);
    /* 88f85 */ eax -= 0x8;
    /* 88f88 */ /* cmp eax, 0x1 */
    /* 88f8b */ if (((u32)eax > (u32)0x1)) goto L_8902b;
    /* 88f91 */ /* asm: xmm0, qword ptr [r14 + 0x12d0] */
    /* 88f9a */ /* asm: xmm0, dword ptr [rip + 0x5f716] */
    /* 88fa2 */ xmm1 = *(f32*)(g_e86bc);
    /* 88faa */ fn_d63e0(a0, a1, a2, a3, a4, a5);
    /* 88faf */ xmm2 = *(f32*)(rsp + 0x4C);
    /* 88fb5 */ edx ^= edx;
    /* 88fb7 */ rdi = rbp;
    /* 88fba */ xmm5 = ebx;
    /* 88fbe */ xmm1 = xmm0;
    /* 88fc1 */ xmm3 = ebx;
    /* 88fc5 */ /* asm: xmm2, xmm5 */
    /* 88fc9 */ /* asm: xmm3, dword ptr [rip + 0x5f6ef] */
    /* 88fd1 */ rsi = (u64)(rsp + 0x60);
    /* 88fd6 */ /* asm: xmm3, dword ptr [rsp + 0x48] */
    /* 88fdc */ *(f32*)(rsp + 0x64) = xmm2;
    /* 88fe2 */ xmm2 = *(f32*)(g_e86c4);
    /* 88fea */ *(f32*)(rsp + 0x60) = xmm3;
    /* 88ff0 */ /* asm: xmm2, xmm0 */
    /* 88ff4 */ xmm0 = ebx;
    /* 88ff8 */ /* asm: xmm0, dword ptr [rip + 0x5f69c] */
    /* 89000 */ fn_a5c20(a0, a1, a2, a3, a4, a5);
    /* 89005 */ xmm0 = ebx;
    /* 89009 */ edx = *(u32*)(rbp + 0x50);
    /* 8900c */ rsi = *(u64*)(rbp + 0x58);
    /* 89010 */ /* asm: xmm0, dword ptr [rip + 0x5f6b0] */
    /* 89018 */ ecx = *(u32*)(rsp + 0xC);
    /* 8901c */ r8d ^= r8d;
    /* 8901f */ rdi = rbp;
    /* 89022 */ fn_a6bc0(a0, a1, a2, a3, a4, a5);
    /* 89027 */ *(u32*)(rbp + 0x50) &= 0x0;

    L_8902b:
    /* 8902b */ rdi = rbp;
    /* 8902e */ fn_a66c0(a0, a1, a2, a3, a4, a5);

    L_89033:
    /* 89033 */ r12 += 0x8;
    /* 89037 */ goto L_88c9d;

    L_8903c:
    /* 8903c */ rsp += 0x98;
    /* 89043 */ pop(rbx);
    /* 89044 */ pop(rbp);
    /* 89045 */ pop(r12);
    /* 89047 */ pop(r13);
    /* 89049 */ pop(r14);
    /* 8904b */ pop(r15);
    /* 8904d */ return rax;
}
