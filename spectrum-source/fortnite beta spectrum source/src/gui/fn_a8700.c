// fn_a8700
// address 0xa8700  size 0x465  instructions 274
// callers: (none)
// calls:   fn_8eba0, fn_9f360, fn_a5320, fn_a5c20, fn_a81a0, fn_a8680
// global g_e9380 (width 4)
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e9390 (width 16)
// global g_e93c8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8700(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8700 */ /* asm: xmm1, xmm0 */
    /* a8703 */ if (/* p */ flags) goto L_a870d;
    /* a8705 */ if (/* e */ flags) goto L_a8b64;
    /* a870b */ if (/* be */ flags) goto L_a8716;

    L_a870d:
    /* a870d */ xmm3 = xmm1;
    /* a8710 */ xmm1 = xmm0;
    /* a8713 */ xmm0 = xmm3;

    L_a8716:
    /* a8716 */ push(r15);
    /* a8718 */ push(r14);
    /* a871a */ push(r13);
    /* a871c */ r13d = edx;
    /* a871f */ push(r12);
    /* a8721 */ r12 = rsi;
    /* a8724 */ push(rbp);
    /* a8725 */ rbp = rdi;
    /* a8728 */ push(rbx);
    /* a8729 */ rsp -= 0x38;
    /* a872d */ xmm5 = *(f32*)(rsi);
    /* a8731 */ xmm3 = *(f32*)(rsi + 0x8);
    /* a8736 */ xmm6 = *(f32*)(rsi + 0x4);
    /* a873b */ xmm4 = *(f32*)(rsi + 0xC);
    /* a8740 */ /* asm: xmm3, xmm5 */
    /* a8744 */ *(f32*)(rsp + 0x1C) = xmm6;
    /* a874a */ *(f32*)(rsp + 0x24) = xmm4;
    /* a8750 */ /* asm: xmm0, xmm3 */
    /* a8754 */ /* asm: xmm1, xmm3 */
    /* a8758 */ /* asm: xmm0, xmm5 */
    /* a875c */ /* asm: xmm1, xmm5 */
    /* a8760 */ *(f32*)(rsp + 0x20) = xmm0;
    /* a8766 */ xmm0 = 0;
    /* a8769 */ /* asm: xmm2, xmm0 */
    /* a876c */ *(f32*)(rsp + 0x18) = xmm1;
    /* a8772 */ if (/* p */ flags) goto L_a8790;
    /* a8774 */ if (/* ne */ flags) goto L_a8790;
    /* a8776 */ rdx = (u64)(rsp + 0x20);
    /* a877b */ rsi = (u64)(rsp + 0x18);
    /* a8780 */ r8d ^= r8d;
    /* a8783 */ ecx = r13d;
    /* a8786 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a878b */ goto L_a8b55;

    L_a8790:
    /* a8790 */ /* asm: xmm4, xmm6 */
    /* a8794 */ xmm0 = *(f32*)(g_e9388);
    /* a879c */ ebx ^= ebx;
    /* a879e */ xmm6 = ebx;
    /* a87a2 */ /* asm: xmm3, xmm0 */
    /* a87a6 */ /* asm: xmm4, xmm0 */
    /* a87aa */ /* asm: xmm3, xmm4 */
    /* a87ae */ /* asm: xmm3, dword ptr [rip + 0x40bce] */
    /* a87b6 */ /* asm: xmm6, xmm3 */
    /* a87b9 */ if (/* a */ flags) goto L_a87c3;
    /* a87bb */ /* asm: xmm2, xmm3 */
    /* a87bf */ ebx = xmm2;

    L_a87c3:
    /* a87c3 */ xmm7 = *(f32*)(g_e9384);
    /* a87cb */ xmm6 = ebx;
    /* a87cf */ /* asm: xmm1, xmm5 */
    /* a87d3 */ xmm0 = *(f32*)(g_e9384);
    /* a87db */ /* asm: xmm7, xmm6 */
    /* a87df */ /* asm: xmm1, xmm7 */
    /* a87e3 */ *(f32*)(rsp + 0x8) = xmm7;
    /* a87e9 */ /* asm: xmm0, xmm1 */
    /* a87ed */ fn_9f360(a0, a1, a2, a3, a4, a5);
    /* a87f2 */ xmm1 = *(f32*)(g_e9384);
    /* a87fa */ r14d = xmm0;
    /* a87ff */ xmm0 = *(f32*)(rsp + 0x20);
    /* a8805 */ /* asm: xmm0, dword ptr [r12] */
    /* a880b */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* a8811 */ /* asm: xmm1, xmm0 */
    /* a8815 */ xmm0 = xmm1;
    /* a8818 */ fn_9f360(a0, a1, a2, a3, a4, a5);
    /* a881d */ xmm1 = ebx;
    /* a8821 */ /* asm: xmm1, dword ptr [r12] */
    /* a8827 */ xmm3 = xmm0;
    /* a882a */ xmm0 = *(f32*)(rsp + 0x18);
    /* a8830 */ /* asm: xmm0, xmm1 */
    /* a8833 */ r15d = xmm1;
    /* a8838 */ if (/* b */ flags) goto L_a883f;
    /* a883a */ r15d = xmm0;

    L_a883f:
    /* a883f */ xmm5 = r14d;
    /* a8844 */ xmm0 = *(f32*)(rsp + 0x24);
    /* a884a */ /* asm: xmm5, xmm3 */
    /* a884d */ if (/* p */ flags) goto L_a888e;
    /* a884f */ if (/* ne */ flags) goto L_a888e;
    /* a8851 */ rsi = (u64)(rsp + 0x28);
    /* a8856 */ rdi = (u64)(rbp + 0x50);
    /* a885a */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8860 */ *(u32*)(rsp + 0x28) = r15d;
    /* a8865 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a886a */ xmm0 = *(f32*)(rsp + 0x1C);
    /* a8870 */ rsi = (u64)(rsp + 0x28);
    /* a8875 */ rdi = (u64)(rbp + 0x50);
    /* a8879 */ *(u32*)(rsp + 0x28) = r15d;
    /* a887e */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8884 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8889 */ goto L_a8985;

    L_a888e:
    /* a888e */ /* asm: xmm3, dword ptr [rip + 0x40aeb] */
    /* a8895 */ xmm6 = ebx;
    /* a8899 */ cl = 0x0;
    /* a889b */ *(u32*)(rsp + 0x28) = r15d;
    /* a88a0 */ /* asm: xmm0, xmm6 */
    /* a88a4 */ dl = (/* np */ flags ? 1 : 0); /* setnp */
    /* a88a7 */ if (/* ne */ flags) edx = ecx;
    /* a88aa */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a88b0 */ /* test dl, dl */
    /* a88b2 */ if (((dl & dl) == 0)) goto L_a890e;
    /* a88b4 */ xmm1 = 0;
    /* a88b7 */ xmm7 = r14d;
    /* a88bc */ /* asm: xmm7, xmm1 */
    /* a88bf */ dl = (/* np */ flags ? 1 : 0); /* setnp */
    /* a88c2 */ if (/* ne */ flags) edx = ecx;
    /* a88c5 */ /* test dl, dl */
    /* a88c7 */ if (((dl & dl) == 0)) goto L_a890e;
    /* a88c9 */ push(0x6);
    /* a88cb */ pop(rcx);
    /* a88cc */ xmm0 = ebx;
    /* a88d0 */ rdi = rbp;
    /* a88d3 */ push(0x3);
    /* a88d5 */ pop(rdx);
    /* a88d6 */ rsi = (u64)(rsp + 0x28);
    /* a88db */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a88e0 */ xmm0 = ebx;
    /* a88e4 */ *(u32*)(rsp + 0x28) = r15d;
    /* a88e9 */ rdi = rbp;
    /* a88ec */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* a88f2 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a88f8 */ xmm0 = ebx;
    /* a88fc */ push(0x9);
    /* a88fe */ pop(rcx);
    /* a88ff */ push(0x6);
    /* a8901 */ pop(rdx);
    /* a8902 */ rsi = (u64)(rsp + 0x28);
    /* a8907 */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a890c */ goto L_a8985;

    L_a890e:
    /* a890e */ xmm5 = r14d;
    /* a8913 */ edx ^= edx;
    /* a8915 */ xmm0 = ebx;
    /* a8919 */ rdi = rbp;
    /* a891c */ xmm4 = *(f32*)(g_e93c8);
    /* a8924 */ rsi = (u64)(rsp + 0x28);
    /* a8929 */ *(f32*)(rsp + 0xC) = xmm3;
    /* a892f */ xmm2 = xmm4;
    /* a8932 */ xmm1 = xmm4;
    /* a8935 */ /* asm: xmm2, xmm5 */
    /* a8939 */ /* asm: xmm1, xmm3 */
    /* a893d */ fn_a5c20(a0, a1, a2, a3, a4, a5);
    /* a8942 */ xmm2 = *(f32*)(rsp + 0xC);
    /* a8948 */ edx ^= edx;
    /* a894a */ rdi = rbp;
    /* a894d */ xmm0 = ebx;
    /* a8951 */ xmm1 = r14d;
    /* a8956 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* a895c */ xmm4 = *(f32*)(g_e93c8);
    /* a8964 */ rsi = (u64)(rsp + 0x28);
    /* a8969 */ *(u32*)(rsp + 0x28) = r15d;
    /* a896e */ /* asm: xmm2, xmm4 */
    /* a8972 */ /* asm: xmm1, xmm4 */
    /* a8976 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a897c */ xmm0 = ebx;
    /* a8980 */ fn_a5c20(a0, a1, a2, a3, a4, a5);

    L_a8985:
    /* a8985 */ xmm0 = ebx;
    /* a8989 */ /* asm: xmm0, dword ptr [r12] */
    /* a898f */ xmm1 = *(f32*)(rsp + 0x20);
    /* a8995 */ /* asm: xmm1, xmm0 */
    /* a8998 */ if (/* be */ flags) goto L_a8b4a;
    /* a899e */ xmm0 = *(f32*)(r12 + 0x8);
    /* a89a5 */ /* asm: xmm0, xmm1 */
    /* a89a9 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* a89af */ xmm1 = *(f32*)(g_e9384);
    /* a89b7 */ /* asm: xmm1, xmm0 */
    /* a89bb */ xmm0 = xmm1;
    /* a89be */ fn_9f360(a0, a1, a2, a3, a4, a5);
    /* a89c3 */ xmm1 = *(f32*)(rsp + 0x8);
    /* a89c9 */ r15d = xmm0;
    /* a89ce */ xmm0 = *(f32*)(r12 + 0x8);
    /* a89d5 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* a89db */ /* asm: xmm1, xmm0 */
    /* a89df */ xmm0 = *(f32*)(g_e9384);
    /* a89e7 */ /* asm: xmm0, xmm1 */
    /* a89eb */ fn_9f360(a0, a1, a2, a3, a4, a5);
    /* a89f0 */ xmm7 = ebx;
    /* a89f4 */ xmm1 = *(f32*)(rsp + 0x20);
    /* a89fa */ xmm5 = r15d;
    /* a89ff */ xmm3 = xmm0;
    /* a8a02 */ xmm0 = *(f32*)(r12 + 0x8);
    /* a8a09 */ /* asm: xmm5, xmm3 */
    /* a8a0c */ /* asm: xmm0, xmm7 */
    /* a8a10 */ /* asm: xmm1, xmm0 */
    /* a8a14 */ xmm0 = *(f32*)(rsp + 0x1C);
    /* a8a1a */ r12d = xmm1;
    /* a8a1f */ if (/* p */ flags) goto L_a8a61;
    /* a8a21 */ if (/* ne */ flags) goto L_a8a61;
    /* a8a23 */ rsi = (u64)(rsp + 0x28);
    /* a8a28 */ rdi = (u64)(rbp + 0x50);
    /* a8a2c */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8a32 */ *(f32*)(rsp + 0x28) = xmm1;
    /* a8a38 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8a3d */ xmm0 = *(f32*)(rsp + 0x24);
    /* a8a43 */ rsi = (u64)(rsp + 0x28);
    /* a8a48 */ rdi = (u64)(rbp + 0x50);
    /* a8a4c */ *(u32*)(rsp + 0x28) = r12d;
    /* a8a51 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8a57 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8a5c */ goto L_a8b4a;

    L_a8a61:
    /* a8a61 */ /* asm: xmm3, dword ptr [rip + 0x40918] */
    /* a8a68 */ xmm6 = ebx;
    /* a8a6c */ dl = 0x0;
    /* a8a6e */ *(u32*)(rsp + 0x28) = r12d;
    /* a8a73 */ /* asm: xmm0, xmm6 */
    /* a8a77 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* a8a7a */ if (/* ne */ flags) eax = edx;
    /* a8a7d */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8a83 */ /* test al, al */
    /* a8a85 */ if (((al & al) == 0)) goto L_a8ae4;
    /* a8a87 */ xmm1 = 0;
    /* a8a8a */ xmm7 = r15d;
    /* a8a8f */ /* asm: xmm7, xmm1 */
    /* a8a92 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* a8a95 */ if (/* ne */ flags) eax = edx;
    /* a8a98 */ /* test al, al */
    /* a8a9a */ if (((al & al) == 0)) goto L_a8ae4;
    /* a8a9c */ push(0xC);
    /* a8a9e */ pop(rcx);
    /* a8a9f */ xmm0 = ebx;
    /* a8aa3 */ rdi = rbp;
    /* a8aa6 */ push(0x9);
    /* a8aa8 */ pop(rdx);
    /* a8aa9 */ rsi = (u64)(rsp + 0x28);
    /* a8aae */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a8ab3 */ xmm0 = *(f32*)(rsp + 0x24);
    /* a8ab9 */ edx ^= edx;
    /* a8abb */ rdi = rbp;
    /* a8abe */ xmm5 = ebx;
    /* a8ac2 */ *(u32*)(rsp + 0x28) = r12d;
    /* a8ac7 */ /* asm: xmm0, xmm5 */
    /* a8acb */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8ad1 */ xmm0 = ebx;
    /* a8ad5 */ push(0x3);
    /* a8ad7 */ pop(rcx);
    /* a8ad8 */ rsi = (u64)(rsp + 0x28);
    /* a8add */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* a8ae2 */ goto L_a8b4a;

    L_a8ae4:
    /* a8ae4 */ xmm1 = xmm3;
    /* a8ae7 */ xmm2 = r15d;
    /* a8aec */ edx ^= edx;
    /* a8aee */ rdi = rbp;
    /* a8af1 */ /* asm: xmm2, xmmword ptr [rip + 0x40898] */
    /* a8af8 */ /* asm: xmm1, xmmword ptr [rip + 0x40891] */
    /* a8aff */ xmm0 = ebx;
    /* a8b03 */ *(f32*)(rsp + 0x8) = xmm3;
    /* a8b09 */ rsi = (u64)(rsp + 0x28);
    /* a8b0e */ fn_a5c20(a0, a1, a2, a3, a4, a5);
    /* a8b13 */ xmm0 = *(f32*)(rsp + 0x24);
    /* a8b19 */ edx ^= edx;
    /* a8b1b */ rdi = rbp;
    /* a8b1e */ xmm6 = ebx;
    /* a8b22 */ xmm2 = *(f32*)(rsp + 0x8);
    /* a8b28 */ xmm1 = r15d;
    /* a8b2d */ rsi = (u64)(rsp + 0x28);
    /* a8b32 */ /* asm: xmm0, xmm6 */
    /* a8b36 */ *(u32*)(rsp + 0x28) = r12d;
    /* a8b3b */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8b41 */ xmm0 = ebx;
    /* a8b45 */ fn_a5c20(a0, a1, a2, a3, a4, a5);

    L_a8b4a:
    /* a8b4a */ esi = r13d;
    /* a8b4d */ rdi = rbp;
    /* a8b50 */ fn_a81a0(a0, a1, a2, a3, a4, a5);

    L_a8b55:
    /* a8b55 */ rsp += 0x38;
    /* a8b59 */ pop(rbx);
    /* a8b5a */ pop(rbp);
    /* a8b5b */ pop(r12);
    /* a8b5d */ pop(r13);
    /* a8b5f */ pop(r14);
    /* a8b61 */ pop(r15);
    /* a8b63 */ return rax;

    L_a8b64:
    /* a8b64 */ return rax;
}
