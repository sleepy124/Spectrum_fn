// fn_d5b50_0_123456789_hljztli
// address 0xd5b50  size 0x38b  instructions 257
// callers: fn_d65a0
// calls:   fn_d5890, fn_d5b30, imp_1c9b0
// str 0xefff0 "(null)"
// str 0xefffa "-+ #0.123456789*hljztLI"
// str 0xf0012 "fFeEgGaA"
// str 0xf001b "diuoxX"
// global g_efff7 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5b50_0_123456789_hljztli(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5b50 */ push(r15);
    /* d5b52 */ push(r14);
    /* d5b54 */ push(r13);
    /* d5b56 */ push(r12);
    /* d5b58 */ r12 = (u64)&str_efff0; /* "(null)" */
    /* d5b5f */ push(rbp);
    /* d5b60 */ push(rbx);
    /* d5b61 */ rbx = rcx;
    /* d5b64 */ rsp -= 0x498;
    /* d5b6b */ rax = (u64)(rsp + 0x8);
    /* d5b70 */ *(u64*)(rsp + 0x8) = rdi;
    /* d5b75 */ *(u64*)(rsp + 0x18) = rax;
    /* d5b7a */ rax = (u64)(rsp + 0x10);
    /* d5b7f */ *(u64*)(rsp) = rsi;
    /* d5b83 */ *(u64*)(rsp + 0x20) = rsp;
    /* d5b88 */ *(u64*)(rsp + 0x28) = rax;
    /* d5b8d */ *(u64*)(rsp + 0x10) &= 0x0;

    L_d5b93:
    /* d5b93 */ esi = (s8)*(u8*)(rdx);
    /* d5b96 */ /* test sil, sil */
    /* d5b99 */ if (((sil & sil) == 0)) goto L_d5e9e;
    /* d5b9f */ rbp = (u64)(rdx + 0x1);
    /* d5ba3 */ rdi = (u64)(rsp + 0x18);
    /* d5ba8 */ /* cmp sil, 0x25 */
    /* d5bac */ if ((sil != 0x25)) goto L_d5bc0;
    /* d5bae */ /* cmp *(u8*)(rdx + 0x1), 0x25 */
    /* d5bb2 */ if ((*(u8*)(rdx + 0x1) != 0x25)) goto L_d5bca;
    /* d5bb4 */ rdi = (u64)(rsp + 0x18);
    /* d5bb9 */ rbp = (u64)(rdx + 0x2);
    /* d5bbd */ push(0x25);
    /* d5bbf */ pop(rsi);

    L_d5bc0:
    /* d5bc0 */ fn_d5890(a0, a1, a2, a3, a4, a5);
    /* d5bc5 */ goto L_d5e96;

    L_d5bca:
    /* d5bca */ rdi = (u64)(rsp + 0x40);
    /* d5bcf */ *(u64*)(rsp + 0x38) &= 0x0;
    /* d5bd5 */ eax ^= eax;
    /* d5bd7 */ r13d ^= r13d;
    /* d5bda */ *(u64*)(rsp + 0x30) = 0x25;
    /* d5be3 */ r14d ^= r14d;
    /* d5be6 */ push(0x14);
    /* d5be8 */ pop(rcx);
    /* d5be9 */ /* asm: dword ptr [rdi], eax */
    /* d5beb */ push(0x1);
    /* d5bed */ pop(rcx);

    L_d5bee:
    /* d5bee */ r8b = *(u8*)(rbp);
    /* d5bf2 */ /* test r8b, r8b */
    /* d5bf5 */ if (((r8b & r8b) == 0)) goto L_d5e9e;
    /* d5bfb */ esi = (s8)r8b;
    /* d5bff */ rdi = (u64)&str_efffa; /* "-+ #0.123456789*hljztLI" */
    /* d5c06 */ rbp = (u64)(rbp + 0x1);
    /* d5c0a */ r15 = (s32)ecx;
    /* d5c0d */ fn_d5b30(a0, a1, a2, a3, a4, a5);
    /* d5c12 */ /* test rax, rax */
    /* d5c15 */ if (((rax & rax) == 0)) goto L_d5cb9;
    /* d5c1b */ /* cmp ecx, 0x50 */
    /* d5c1e */ if ((ecx == 0x50)) goto L_d5cb9;
    /* d5c24 */ /* cmp r8b, 0x2A */
    /* d5c28 */ if ((r8b != 0x2A)) goto L_d5c93;
    /* d5c2a */ edx = *(u32*)(rbx);
    /* d5c2c */ /* cmp edx, 0x2F */
    /* d5c2f */ if (((u32)edx > (u32)0x2F)) goto L_d5c3e;
    /* d5c31 */ eax = edx;
    /* d5c33 */ edx += 0x8;
    /* d5c36 */ rax += *(u64*)(rbx + 0x10);
    /* d5c3a */ *(u32*)(rbx) = edx;
    /* d5c3c */ goto L_d5c4a;

    L_d5c3e:
    /* d5c3e */ rax = *(u64*)(rbx + 0x8);
    /* d5c42 */ rdx = (u64)(rax + 0x8);
    /* d5c46 */ *(u64*)(rbx + 0x8) = rdx;

    L_d5c4a:
    /* d5c4a */ ecx = *(u32*)(rax);
    /* d5c4c */ push(0x14);
    /* d5c4e */ rdx = (u64)&g_efff7;
    /* d5c55 */ eax ^= eax;
    /* d5c57 */ pop(rsi);
    /* d5c58 */ rdi = (u64)(rsp + 0x90);
    /* d5c60 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* d5c65 */ rdx = (u64)(rsp + 0x90);
    /* d5c6d */ /* asm: r15, rax */

    L_d5c6f:
    /* d5c6f */ sil = *(u8*)(rdx);
    /* d5c72 */ ecx = eax;
    /* d5c74 */ /* test sil, sil */
    /* d5c77 */ if (((sil & sil) == 0)) goto L_d5bee;
    /* d5c7d */ /* cmp eax, 0x50 */
    /* d5c80 */ if ((eax == 0x50)) goto L_d5bee;
    /* d5c86 */ *(u8*)(rsp rax + 0x30) = sil;
    /* d5c8b */ rdx++;
    /* d5c8e */ rax++;
    /* d5c91 */ goto L_d5c6f;

    L_d5c93:
    /* d5c93 */ eax ^= eax;
    /* d5c95 */ /* cmp r8b, 0x6C */
    /* d5c99 */ *(u8*)(rsp r15 + 0x30) = r8b;
    /* d5c9e */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* d5ca1 */ r14d += eax;
    /* d5ca4 */ eax = r8d;
    /* d5ca7 */ eax &= 0xFFFFFFEF;
    /* d5caa */ /* cmp al, 0x6A */
    /* d5cac */ al = ((al == 0x6A) ? 1 : 0); /* sete */
    /* d5caf */ ecx++;
    /* d5cb1 */ r13d |= eax;
    /* d5cb4 */ goto L_d5bee;

    L_d5cb9:
    /* d5cb9 */ ecx++;
    /* d5cbb */ *(u8*)(rsp r15 + 0x30) = r8b;
    /* d5cc0 */ rcx = (s32)ecx;
    /* d5cc3 */ *(u8*)(rsp + 0x90) = 0x0;
    /* d5ccb */ *(u8*)(rsp rcx + 0x30) = 0x0;
    /* d5cd0 */ /* cmp r8b, 0x73 */
    /* d5cd4 */ if ((r8b != 0x73)) goto L_d5d0f;
    /* d5cd6 */ edx = *(u32*)(rbx);
    /* d5cd8 */ /* cmp edx, 0x2F */
    /* d5cdb */ if (((u32)edx > (u32)0x2F)) goto L_d5cea;
    /* d5cdd */ eax = edx;
    /* d5cdf */ edx += 0x8;
    /* d5ce2 */ rax += *(u64*)(rbx + 0x10);
    /* d5ce6 */ *(u32*)(rbx) = edx;
    /* d5ce8 */ goto L_d5cf6;

    L_d5cea:
    /* d5cea */ rax = *(u64*)(rbx + 0x8);
    /* d5cee */ rdx = (u64)(rax + 0x8);
    /* d5cf2 */ *(u64*)(rbx + 0x8) = rdx;

    L_d5cf6:
    /* d5cf6 */ rcx = *(u64*)(rax);
    /* d5cf9 */ rdx = (u64)(rsp + 0x30);
    /* d5cfe */ rdi = (u64)(rsp + 0x90);
    /* d5d06 */ /* test rcx, rcx */
    /* d5d09 */ if (((rcx & rcx) == 0)) rcx = r12;
    /* d5d0d */ goto L_d5d45;

    L_d5d0f:
    /* d5d0f */ /* cmp r8b, 0x70 */
    /* d5d13 */ if ((r8b != 0x70)) goto L_d5d56;
    /* d5d15 */ edx = *(u32*)(rbx);
    /* d5d17 */ /* cmp edx, 0x2F */
    /* d5d1a */ if (((u32)edx > (u32)0x2F)) goto L_d5d29;
    /* d5d1c */ eax = edx;
    /* d5d1e */ edx += 0x8;
    /* d5d21 */ rax += *(u64*)(rbx + 0x10);
    /* d5d25 */ *(u32*)(rbx) = edx;
    /* d5d27 */ goto L_d5d35;

    L_d5d29:
    /* d5d29 */ rax = *(u64*)(rbx + 0x8);
    /* d5d2d */ rdx = (u64)(rax + 0x8);
    /* d5d31 */ *(u64*)(rbx + 0x8) = rdx;

    L_d5d35:
    /* d5d35 */ rcx = *(u64*)(rax);
    /* d5d38 */ rdx = (u64)(rsp + 0x30);
    /* d5d3d */ rdi = (u64)(rsp + 0x90);

    L_d5d45:
    /* d5d45 */ esi = 0x400;
    /* d5d4a */ eax ^= eax;
    /* d5d4c */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* d5d51 */ goto L_d5e61;

    L_d5d56:
    /* d5d56 */ rdi = (u64)&str_f0012; /* "fFeEgGaA" */
    /* d5d5d */ fn_d5b30(a0, a1, a2, a3, a4, a5);
    /* d5d62 */ /* test rax, rax */
    /* d5d65 */ if (((rax & rax) == 0)) goto L_d5dae;
    /* d5d67 */ edx = *(u32*)(rbx + 0x4);
    /* d5d6a */ /* cmp edx, 0xAF */
    /* d5d70 */ if (((u32)edx > (u32)0xAF)) goto L_d5d80;
    /* d5d72 */ eax = edx;
    /* d5d74 */ edx += 0x10;
    /* d5d77 */ rax += *(u64*)(rbx + 0x10);
    /* d5d7b */ *(u32*)(rbx + 0x4) = edx;
    /* d5d7e */ goto L_d5d8c;

    L_d5d80:
    /* d5d80 */ rax = *(u64*)(rbx + 0x8);
    /* d5d84 */ rdx = (u64)(rax + 0x8);
    /* d5d88 */ *(u64*)(rbx + 0x8) = rdx;

    L_d5d8c:
    /* d5d8c */ xmm0 = *(f64*)(rax);
    /* d5d90 */ rdx = (u64)(rsp + 0x30);
    /* d5d95 */ esi = 0x400;
    /* d5d9a */ al = 0x1;
    /* d5d9c */ rdi = (u64)(rsp + 0x90);
    /* d5da4 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* d5da9 */ goto L_d5e61;

    L_d5dae:
    /* d5dae */ /* cmp r8b, 0x63 */
    /* d5db2 */ if ((r8b != 0x63)) goto L_d5de5;
    /* d5db4 */ edx = *(u32*)(rbx);
    /* d5db6 */ /* cmp edx, 0x2F */
    /* d5db9 */ if (((u32)edx > (u32)0x2F)) goto L_d5dc8;
    /* d5dbb */ eax = edx;
    /* d5dbd */ edx += 0x8;
    /* d5dc0 */ rax += *(u64*)(rbx + 0x10);
    /* d5dc4 */ *(u32*)(rbx) = edx;
    /* d5dc6 */ goto L_d5dd4;

    L_d5dc8:
    /* d5dc8 */ rax = *(u64*)(rbx + 0x8);
    /* d5dcc */ rdx = (u64)(rax + 0x8);
    /* d5dd0 */ *(u64*)(rbx + 0x8) = rdx;

    L_d5dd4:
    /* d5dd4 */ ecx = *(u32*)(rax);
    /* d5dd6 */ rdx = (u64)(rsp + 0x30);
    /* d5ddb */ rdi = (u64)(rsp + 0x90);
    /* d5de3 */ goto L_d5e55;

    L_d5de5:
    /* d5de5 */ rdi = (u64)&str_f001b; /* "diuoxX" */
    /* d5dec */ fn_d5b30(a0, a1, a2, a3, a4, a5);
    /* d5df1 */ /* test rax, rax */
    /* d5df4 */ if (((rax & rax) == 0)) goto L_d5e67;
    /* d5df6 */ r14d--;
    /* d5df9 */ eax = *(u32*)(rbx);
    /* d5dfb */ rdx = (u64)(rsp + 0x30);
    /* d5e00 */ rdi = (u64)(rsp + 0x90);
    /* d5e08 */ if (/* g */ flags) goto L_d5e0f;
    /* d5e0a */ /* test r13b, r13b */
    /* d5e0d */ if (((r13b & r13b) == 0)) goto L_d5e35;

    L_d5e0f:
    /* d5e0f */ /* cmp eax, 0x2F */
    /* d5e12 */ if (((u32)eax > (u32)0x2F)) goto L_d5e21;
    /* d5e14 */ ecx = eax;
    /* d5e16 */ eax += 0x8;
    /* d5e19 */ rcx += *(u64*)(rbx + 0x10);
    /* d5e1d */ *(u32*)(rbx) = eax;
    /* d5e1f */ goto L_d5e2d;

    L_d5e21:
    /* d5e21 */ rcx = *(u64*)(rbx + 0x8);
    /* d5e25 */ rax = (u64)(rcx + 0x8);
    /* d5e29 */ *(u64*)(rbx + 0x8) = rax;

    L_d5e2d:
    /* d5e2d */ rcx = *(u64*)(rcx);
    /* d5e30 */ goto L_d5d45;

    L_d5e35:
    /* d5e35 */ /* cmp eax, 0x2F */
    /* d5e38 */ if (((u32)eax > (u32)0x2F)) goto L_d5e47;
    /* d5e3a */ ecx = eax;
    /* d5e3c */ eax += 0x8;
    /* d5e3f */ rcx += *(u64*)(rbx + 0x10);
    /* d5e43 */ *(u32*)(rbx) = eax;
    /* d5e45 */ goto L_d5e53;

    L_d5e47:
    /* d5e47 */ rcx = *(u64*)(rbx + 0x8);
    /* d5e4b */ rax = (u64)(rcx + 0x8);
    /* d5e4f */ *(u64*)(rbx + 0x8) = rax;

    L_d5e53:
    /* d5e53 */ ecx = *(u32*)(rcx);

    L_d5e55:
    /* d5e55 */ esi = 0x400;
    /* d5e5a */ eax ^= eax;
    /* d5e5c */ imp_1c9b0(a0, a1, a2, a3, a4, a5);

    L_d5e61:
    /* d5e61 */ /* test eax, eax */
    /* d5e63 */ if (((eax & eax) /* ns */)) goto L_d5e69;
    /* d5e65 */ goto L_d5e96;

    L_d5e67:
    /* d5e67 */ eax ^= eax;

    L_d5e69:
    /* d5e69 */ edx = 0x3FF;
    /* d5e6e */ /* cmp eax, edx */
    /* d5e70 */ if (((s32)eax <= (s32)edx)) edx = eax;
    /* d5e73 */ r10d ^= r10d;
    /* d5e76 */ r9d = edx;

    L_d5e79:
    /* d5e79 */ /* cmp r9d, r10d */
    /* d5e7c */ if (((s32)r9d <= (s32)r10d)) goto L_d5e96;
    /* d5e7e */ esi = (s8)*(u8*)(rsp r10 + 0x90);
    /* d5e87 */ rdi = (u64)(rsp + 0x18);
    /* d5e8c */ r10++;
    /* d5e8f */ fn_d5890(a0, a1, a2, a3, a4, a5);
    /* d5e94 */ goto L_d5e79;

    L_d5e96:
    /* d5e96 */ rdx = rbp;
    /* d5e99 */ goto L_d5b93;

    L_d5e9e:
    /* d5e9e */ rcx = *(u64*)(rsp + 0x8);
    /* d5ea3 */ /* test rcx, rcx */
    /* d5ea6 */ if (((rcx & rcx) == 0)) goto L_d5ec5;
    /* d5ea8 */ rdx = *(u64*)(rsp);
    /* d5eac */ /* test rdx, rdx */
    /* d5eaf */ if (((rdx & rdx) == 0)) goto L_d5ec5;
    /* d5eb1 */ rax = *(u64*)(rsp + 0x10);
    /* d5eb6 */ rsi = (u64)(rdx - 0x1);
    /* d5eba */ /* cmp rax, rdx */
    /* d5ebd */ if (((u64)rax >= (u64)rdx)) rax = rsi;
    /* d5ec1 */ *(u8*)(rcx rax) = 0x0;

    L_d5ec5:
    /* d5ec5 */ eax = *(u32*)(rsp + 0x10);
    /* d5ec9 */ rsp += 0x498;
    /* d5ed0 */ pop(rbx);
    /* d5ed1 */ pop(rbp);
    /* d5ed2 */ pop(r12);
    /* d5ed4 */ pop(r13);
    /* d5ed6 */ pop(r14);
    /* d5ed8 */ pop(r15);
    /* d5eda */ return rax;
}
