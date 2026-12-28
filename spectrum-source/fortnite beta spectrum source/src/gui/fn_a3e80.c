// fn_a3e80
// address 0xa3e80  size 0x5d  instructions 139
// callers: fn_a4030
// calls:   fn_87a80, fn_87b90, fn_a3800, fn_a3a70, fn_a3e40, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3e80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3e80 */ push(r13);
    /* a3e82 */ push(r12);
    /* a3e84 */ r12 = rsi;
    /* a3e87 */ push(rbp);
    /* a3e88 */ push(rbx);
    /* a3e89 */ rbx = rdi;
    /* a3e8c */ rsp -= 0x18;
    /* a3e90 */ /* cmp *(u8*)(rsi + 0xD), 0x0 */
    /* a3e94 */ if ((*(u8*)(rsi + 0xD) != 0x0)) goto L_ext_a3f30; /* outside */
    /* a3e9a */ push(0x78);
    /* a3e9c */ pop(rdi);
    /* a3e9d */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a3ea2 */ /* asm: rbp, rax */
    /* a3ea4 */ rdi = rbp;
    /* a3ea7 */ fn_a3e40(a0, a1, a2, a3, a4, a5);
    /* a3eac */ *(u64*)(rsp + 0x8) = rbp;
    /* a3eb1 */ ecx = *(u32*)(rbx + 0x50);
    /* a3eb4 */ /* cmp ecx, *(u32*)(rbx + 0x54) */
    /* a3eb7 */ if ((ecx != *(u32*)(rbx + 0x54))) goto L_ext_a3f14; /* outside */
    /* a3eb9 */ ebp = (u64)(rcx + 0x1);
    /* a3ebc */ /* test ecx, ecx */
    /* a3ebe */ if (((ecx & ecx) != 0)) goto L_a3eca;
    /* a3ec0 */ push(0x8);
    /* a3ec2 */ pop(rax);
    /* a3ec3 */ /* cmp ebp, eax */
    /* a3ec5 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* a3ec8 */ goto L_ext_a3edd;

    L_a3eca:
    /* a3eca */ eax = ecx;
    /* a3ecc */ push(0x2);
    /* a3ece */ pop(rsi);
    /* a3ecf */ /* sign extend for idiv */
    /* a3ed0 */ /* rax = rdx:rax s/ esi */
    /* a3ed2 */ eax += ecx;
    /* a3ed4 */ /* cmp eax, ebp */
    /* a3ed6 */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* a3ed9 */ /* cmp ecx, ebp */
    /* a3edb */ if (((s32)ecx >= (s32)ebp)) goto L_ext_a3f14; /* outside */
    /* a3edd */ rdi = (s32)ebp;
    /* a3ee0 */ rdi <<= 0x3;
    /* a3ee4 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a3ee9 */ rsi = *(u64*)(rbx + 0x58);
    /* a3eed */ /* asm: r13, rax */
    /* a3eef */ /* test rsi, rsi */
    /* a3ef2 */ if (((rsi & rsi) == 0)) goto L_ext_a3f0d; /* outside */
    /* a3ef4 */ rdx = (s32)*(u32*)(rbx + 0x50);
    /* a3ef8 */ rdi = r13;
    /* a3efb */ rdx <<= 0x3;
    /* a3eff */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a3f04 */ rdi = *(u64*)(rbx + 0x58);
    /* a3f08 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a3f0d */ *(u64*)(rbx + 0x58) = r13;
    /* a3f11 */ *(u32*)(rbx + 0x54) = ebp;
    /* a3f14 */ rdx = (s32)*(u32*)(rbx + 0x50);
    /* a3f18 */ rax = *(u64*)(rbx + 0x58);
    /* a3f1c */ rsi = (u64)(rsp + 0x8);
    /* a3f21 */ push(0x8);
    /* a3f23 */ rdi = (u64)(rax rdx * 8);
    /* a3f27 */ pop(rdx);
    /* a3f28 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a3f2d */ *(u32*)(rbx + 0x50)++;
    /* a3f30 */ ecx = *(u32*)(rbx + 0x70);
    /* a3f33 */ /* cmp ecx, *(u32*)(rbx + 0x74) */
    /* a3f36 */ if ((ecx != *(u32*)(rbx + 0x74))) goto L_ext_a3f93; /* outside */
    /* a3f38 */ ebp = (u64)(rcx + 0x1);
    /* a3f3b */ /* test ecx, ecx */
    /* a3f3d */ if (((ecx & ecx) != 0)) goto L_ext_a3f49; /* outside */
    /* a3f3f */ push(0x8);
    /* a3f41 */ pop(rax);
    /* a3f42 */ /* cmp ebp, eax */
    /* a3f44 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* a3f47 */ goto L_ext_a3f5c;
    /* a3f49 */ eax = ecx;
    /* a3f4b */ push(0x2);
    /* a3f4d */ pop(rsi);
    /* a3f4e */ /* sign extend for idiv */
    /* a3f4f */ /* rax = rdx:rax s/ esi */
    /* a3f51 */ eax += ecx;
    /* a3f53 */ /* cmp eax, ebp */
    /* a3f55 */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* a3f58 */ /* cmp ecx, ebp */
    /* a3f5a */ if (((s32)ecx >= (s32)ebp)) goto L_ext_a3f93; /* outside */
    /* a3f5c */ rdi = (s32)ebp;
    /* a3f5f */ rdi <<= 0x7;
    /* a3f63 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a3f68 */ rsi = *(u64*)(rbx + 0x78);
    /* a3f6c */ /* asm: r13, rax */
    /* a3f6e */ /* test rsi, rsi */
    /* a3f71 */ if (((rsi & rsi) == 0)) goto L_ext_a3f8c; /* outside */
    /* a3f73 */ rdx = (s32)*(u32*)(rbx + 0x70);
    /* a3f77 */ rdi = r13;
    /* a3f7a */ rdx <<= 0x7;
    /* a3f7e */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a3f83 */ rdi = *(u64*)(rbx + 0x78);
    /* a3f87 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a3f8c */ *(u64*)(rbx + 0x78) = r13;
    /* a3f90 */ *(u32*)(rbx + 0x74) = ebp;
    /* a3f93 */ rdi = (s32)*(u32*)(rbx + 0x70);
    /* a3f97 */ edx = 0x80;
    /* a3f9c */ rsi = r12;
    /* a3f9f */ rdi <<= 0x7;
    /* a3fa3 */ rdi += *(u64*)(rbx + 0x78);
    /* a3fa7 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a3fac */ eax = *(u32*)(rbx + 0x70);
    /* a3faf */ ebp = (u64)(rax + 0x1);
    /* a3fb2 */ *(u32*)(rbx + 0x70) = ebp;
    /* a3fb5 */ rbp = (s32)ebp;
    /* a3fb8 */ rbp--;
    /* a3fbb */ rbp <<= 0x7;
    /* a3fbf */ rbp += *(u64*)(rbx + 0x78);
    /* a3fc3 */ /* cmp *(u64*)(rbp + 0x78), 0x0 */
    /* a3fc8 */ if ((*(u64*)(rbp + 0x78) != 0x0)) goto L_ext_a3fdb; /* outside */
    /* a3fca */ rdx = (s32)*(u32*)(rbx + 0x50);
    /* a3fce */ rax = *(u64*)(rbx + 0x58);
    /* a3fd2 */ rax = *(u64*)(rax rdx * 8 - 0x8);
    /* a3fd7 */ *(u64*)(rbp + 0x78) = rax;
    /* a3fdb */ /* cmp *(u8*)(rbp + 0xC), 0x0 */
    /* a3fdf */ if ((*(u8*)(rbp + 0xC) != 0x0)) goto L_ext_a4001; /* outside */
    /* a3fe1 */ rdi = (s32)*(u32*)(rbp + 0x8);
    /* a3fe5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a3fea */ *(u8*)(rbp + 0xC) = 0x1;
    /* a3fee */ rdx = (s32)*(u32*)(rbp + 0x8);
    /* a3ff2 */ *(u64*)(rbp) = rax;
    /* a3ff6 */ rsi = *(u64*)(r12);
    /* a3ffa */ /* asm: rdi, rax */
    /* a3ffc */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a4001 */ /* asm: eax, dword ptr [rbp + 0x1c] */
    /* a4006 */ rdi = rbx;
    /* a4009 */ /* asm: xmm0, eax */
    /* a400d */ *(f32*)(rbp + 0x1C) = xmm0;
    /* a4012 */ fn_a3a70(a0, a1, a2, a3, a4, a5);
    /* a4017 */ *(u8*)(rbx + 0x21) = 0x0;
    /* a401b */ fn_a3800(a0, a1, a2, a3, a4, a5);
    /* a4020 */ rax = *(u64*)(rbp + 0x78);
    /* a4024 */ rsp += 0x18;
    /* a4028 */ pop(rbx);
    /* a4029 */ pop(rbp);
    /* a402a */ pop(r12);
    /* a402c */ pop(r13);
    /* a402e */ return rax;
}
