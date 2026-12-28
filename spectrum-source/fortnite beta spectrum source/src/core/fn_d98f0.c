// fn_d98f0
// address 0xd98f0  size 0x15a  instructions 103
// callers: fn_dd470
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d98f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d98f0 */ /* test esi, esi */
    /* d98f2 */ if (((esi & esi) == 0)) goto L_d9a48;
    /* d98f8 */ rax = (s32)esi;
    /* d98fb */ push(rbp);
    /* d98fc */ xmm1 = xmm0;
    /* d98ff */ r9 = rdx;
    /* d9902 */ push(rbx);
    /* d9903 */ rax--;
    /* d9906 */ rax <<= 0x5;
    /* d990a */ rax += rdi;
    /* d990d */ rsp -= 0x68;
    /* d9911 */ xmm0 = *(v4f32*)(rax);
    /* d9914 */ *(v4f32*)(rsp) = xmm0;
    /* d9918 */ xmm0 = *(v4f32*)(rax + 0x10);
    /* d991c */ *(v4f32*)(rsp + 0x10) = xmm0;
    /* d9921 */ xmm0 = *(f32*)(rsp + 0x4);
    /* d9927 */ /* test ecx, ecx */
    /* d9929 */ if (((ecx & ecx) != 0)) goto L_d9930;
    /* d992b */ xmm0 = *(f32*)(rsp);

    L_d9930:
    /* d9930 */ /* test r8b, r8b */
    /* d9933 */ if (((r8b & r8b) == 0)) goto L_d993a;
    /* d9935 */ /* asm: xmm0, xmm1 */
    /* d9938 */ goto L_d993d;

    L_d993a:
    /* d993a */ /* asm: xmm1, xmm0 */

    L_d993d:
    /* d993d */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* d9940 */ bl = 0x1;
    /* d9942 */ r10d ^= r10d;
    /* d9945 */ edx ^= edx;

    L_d9947:
    /* d9947 */ /* cmp esi, r10d */
    /* d994a */ if (((s32)esi <= (s32)r10d)) goto L_d9a40;
    /* d9950 */ r11 = r10;
    /* d9953 */ r11 <<= 0x5;
    /* d9957 */ xmm2 = *(v4f32*)(rdi r11);
    /* d995c */ *(v4f32*)(rsp + 0x20) = xmm2;
    /* d9961 */ xmm2 = *(v4f32*)(rdi r11 + 0x10);
    /* d9967 */ *(v4f32*)(rsp + 0x30) = xmm2;
    /* d996c */ xmm2 = *(f32*)(rsp + 0x24);
    /* d9972 */ /* test ecx, ecx */
    /* d9974 */ if (((ecx & ecx) != 0)) goto L_d997c;
    /* d9976 */ xmm2 = *(f32*)(rsp + 0x20);

    L_d997c:
    /* d997c */ /* test r8b, r8b */
    /* d997f */ if (((r8b & r8b) == 0)) goto L_d9986;
    /* d9981 */ /* asm: xmm2, xmm1 */
    /* d9984 */ goto L_d9989;

    L_d9986:
    /* d9986 */ /* asm: xmm1, xmm2 */

    L_d9989:
    /* d9989 */ r11b = (/* ae */ flags ? 1 : 0); /* setae */
    /* d998d */ /* cmp al, r11b */
    /* d9990 */ if ((al == r11b)) goto L_d9a06;
    /* d9992 */ /* asm: xmm2, xmm0 */
    /* d9995 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* d9998 */ if (/* ne */ flags) eax = ebx;
    /* d999b */ /* test al, al */
    /* d999d */ if (((al & al) == 0)) goto L_d9a06;
    /* d999f */ xmm3 = xmm1;
    /* d99a2 */ xmm4 = xmm2;
    /* d99a5 */ rax = (s32)edx;
    /* d99a8 */ ebp ^= ebp;
    /* d99aa */ /* asm: xmm3, xmm0 */
    /* d99ae */ /* asm: xmm4, xmm0 */
    /* d99b2 */ rax <<= 0x5;
    /* d99b6 */ rax += r9;
    /* d99b9 */ /* asm: xmm3, xmm4 */

    L_d99bd:
    /* d99bd */ xmm4 = *(f32*)(rsp rbp);
    /* d99c2 */ xmm0 = *(f32*)(rsp rbp + 0x20);
    /* d99c8 */ /* asm: xmm0, xmm4 */
    /* d99cc */ /* asm: xmm0, xmm3 */
    /* d99d0 */ /* asm: xmm0, xmm4 */
    /* d99d4 */ *(f32*)(rsp rbp + 0x40) = xmm0;
    /* d99da */ rbp += 0x4;
    /* d99de */ /* cmp rbp, 0x20 */
    /* d99e2 */ if ((rbp != 0x20)) goto L_d99bd;
    /* d99e4 */ xmm0 = *(v4f32*)(rsp + 0x40);
    /* d99e9 */ *(v4f32*)(rax) = xmm0;
    /* d99ec */ xmm0 = *(v4f32*)(rsp + 0x50);
    /* d99f1 */ *(v4f32*)(rax + 0x10) = xmm0;
    /* d99f5 */ /* test ecx, ecx */
    /* d99f7 */ if (((ecx & ecx) == 0)) goto L_d9a00;
    /* d99f9 */ *(f32*)(rax + 0x4) = xmm1;
    /* d99fe */ goto L_d9a04;

    L_d9a00:
    /* d9a00 */ *(f32*)(rax) = xmm1;

    L_d9a04:
    /* d9a04 */ edx++;

    L_d9a06:
    /* d9a06 */ /* test r11b, r11b */
    /* d9a09 */ xmm3 = *(v4f32*)(rsp + 0x20);
    /* d9a0e */ xmm0 = *(v4f32*)(rsp + 0x30);
    /* d9a13 */ if (/* e */ flags) goto L_d9a29;
    /* d9a15 */ rax = (s32)edx;
    /* d9a18 */ edx++;
    /* d9a1a */ rax <<= 0x5;
    /* d9a1e */ *(v4f32*)(r9 rax) = xmm3;
    /* d9a23 */ *(v4f32*)(r9 rax + 0x10) = xmm0;

    L_d9a29:
    /* d9a29 */ *(v4f32*)(rsp + 0x10) = xmm0;
    /* d9a2e */ r10++;
    /* d9a31 */ eax = r11d;
    /* d9a34 */ xmm0 = xmm2;
    /* d9a37 */ *(v4f32*)(rsp) = xmm3;
    /* d9a3b */ goto L_d9947;

    L_d9a40:
    /* d9a40 */ rsp += 0x68;
    /* d9a44 */ /* asm: edx, eax */
    /* d9a45 */ pop(rbx);
    /* d9a46 */ pop(rbp);
    /* d9a47 */ return rax;

    L_d9a48:
    /* d9a48 */ /* asm: esi, eax */
    /* d9a49 */ return rax;
}
