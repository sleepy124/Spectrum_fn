// fn_a68b0
// address 0xa68b0  size 0x284  instructions 193
// callers: fn_83dc0, fn_ad460, fn_b31c0, fn_b4060_endtable_call_should_only_done
// calls:   fn_910a0, fn_a29d0, fn_a64b0, fn_a6540, fn_a6730, fn_d59e0, fn_d5a20, fn_d5a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a68b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a68b0 */ /* cmp *(u32*)(rdi + 0x4), 0x1 */
    /* a68b4 */ if (((s32)*(u32*)(rdi + 0x4) <= (s32)0x1)) goto L_a6b33;
    /* a68ba */ push(r15);
    /* a68bc */ edx ^= edx;
    /* a68be */ push(r14);
    /* a68c0 */ push(r13);
    /* a68c2 */ push(r12);
    /* a68c4 */ r12 = rdi;
    /* a68c7 */ push(rbp);
    /* a68c8 */ rbp = rsi;
    /* a68cb */ push(rbx);
    /* a68cc */ rsp -= 0x28;
    /* a68d0 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* a68d5 */ rdi = rbp;
    /* a68d8 */ fn_a29d0(a0, a1, a2, a3, a4, a5);
    /* a68dd */ /* cmp *(u32*)(r12 + 0x4), 0x0 */
    /* a68e3 */ if (((s32)*(u32*)(r12 + 0x4) <= (s32)0x0)) goto L_a6a13;
    /* a68e9 */ ebx = *(u32*)(rbp);
    /* a68ec */ /* test ebx, ebx */
    /* a68ee */ if (((ebx & ebx) /* le */)) goto L_a690a;
    /* a68f0 */ rbx--;
    /* a68f3 */ r8d ^= r8d;
    /* a68f6 */ rbx <<= 0x6;
    /* a68fa */ rbx += *(u64*)(rbp + 0x8);
    /* a68fe */ if (/* e */ flags) goto L_a690f;
    /* a6900 */ r8d = *(u32*)(rbx + 0x20);
    /* a6904 */ r8d += *(u32*)(rbx + 0x1C);
    /* a6908 */ goto L_a690f;

    L_a690a:
    /* a690a */ r8d ^= r8d;
    /* a690d */ ebx ^= ebx;

    L_a690f:
    /* a690f */ r15d ^= r15d;
    /* a6912 */ r13d ^= r13d;
    /* a6915 */ r14d ^= r14d;

    L_a6918:
    /* a6918 */ eax = (u64)(r15 + 0x1);
    /* a691c */ /* cmp eax, *(u32*)(r12 + 0x4) */
    /* a6921 */ if (((s32)eax >= (s32)*(u32*)(r12 + 0x4))) goto L_a6a19;
    /* a6927 */ rax = (u64)(r15 + 0x1);
    /* a692b */ *(u64*)(rsp + 0x8) = rax;
    /* a6930 */ /* asm: rcx, rax */
    /* a6932 */ rcx <<= 0x5;
    /* a6936 */ rcx += *(u64*)(r12 + 0x10);
    /* a693b */ edx = *(u32*)(rcx);
    /* a693d */ r15 = rcx;
    /* a6940 */ /* test edx, edx */
    /* a6942 */ if (((edx & edx) /* le */)) goto L_a69d0;
    /* a6948 */ eax = edx;
    /* a694a */ rsi = *(u64*)(rcx + 0x8);
    /* a694e */ rax--;
    /* a6951 */ rax <<= 0x6;
    /* a6955 */ /* cmp *(u32*)(rsi rax + 0x20), 0x0 */
    /* a695a */ if ((*(u32*)(rsi rax + 0x20) != 0x0)) goto L_a6968;
    /* a695c */ /* cmp *(u64*)(rsi rax + 0x28), 0x0 */
    /* a6962 */ if ((*(u64*)(rsi rax + 0x28) != 0x0)) goto L_a6968;
    /* a6964 */ edx--;
    /* a6966 */ *(u32*)(rcx) = edx;

    L_a6968:
    /* a6968 */ /* test edx, edx */
    /* a696a */ if (((edx & edx) == 0)) goto L_a69d0;
    /* a696c */ /* test rbx, rbx */
    /* a696f */ if (((rbx & rbx) == 0)) goto L_a69d0;
    /* a6971 */ *(u32*)(rsp + 0x1C) = r8d;
    /* a6976 */ rdi = rbx;
    /* a6979 */ push(0x1C);
    /* a697b */ pop(rdx);
    /* a697c */ *(u64*)(rsp + 0x10) = rsi;
    /* a6981 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a6986 */ r8d = *(u32*)(rsp + 0x1C);
    /* a698b */ /* test eax, eax */
    /* a698d */ if (((eax & eax) != 0)) goto L_a69d0;
    /* a698f */ /* cmp *(u64*)(rbx + 0x28), 0x0 */
    /* a6994 */ rsi = *(u64*)(rsp + 0x10);
    /* a6999 */ if (/* ne */ flags) goto L_a69d0;
    /* a699b */ /* cmp *(u64*)(rsi + 0x28), 0x0 */
    /* a69a0 */ if ((*(u64*)(rsi + 0x28) != 0x0)) goto L_a69d0;
    /* a69a2 */ eax = *(u32*)(rsi + 0x20);
    /* a69a5 */ rdx = (s32)*(u32*)(r15);
    /* a69a8 */ *(u32*)(rbx + 0x20) += eax;
    /* a69ab */ rdi = *(u64*)(r15 + 0x8);
    /* a69af */ rdx--;
    /* a69b2 */ r8d += *(u32*)(rsi + 0x20);
    /* a69b6 */ rdx <<= 0x6;
    /* a69ba */ rsi = (u64)(rdi + 0x40);
    /* a69be */ *(u32*)(rsp + 0x10) = r8d;
    /* a69c3 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* a69c8 */ *(u32*)(r15)--;
    /* a69cb */ r8d = *(u32*)(rsp + 0x10);

    L_a69d0:
    /* a69d0 */ edx = *(u32*)(r15);
    /* a69d3 */ /* test edx, edx */
    /* a69d5 */ if (((edx & edx) /* le */)) goto L_a69e4;
    /* a69d7 */ ebx = edx;
    /* a69d9 */ rbx--;
    /* a69dc */ rbx <<= 0x6;
    /* a69e0 */ rbx += *(u64*)(r15 + 0x8);

    L_a69e4:
    /* a69e4 */ r14d += edx;
    /* a69e7 */ r13d += *(u32*)(r15 + 0x10);
    /* a69eb */ eax ^= eax;

    L_a69ed:
    /* a69ed */ /* cmp edx, eax */
    /* a69ef */ if (((s32)edx <= (s32)eax)) goto L_a6a09;
    /* a69f1 */ rsi = rax;
    /* a69f4 */ rax++;
    /* a69f7 */ rsi <<= 0x6;
    /* a69fb */ rsi += *(u64*)(r15 + 0x8);
    /* a69ff */ *(u32*)(rsi + 0x1C) = r8d;
    /* a6a03 */ r8d += *(u32*)(rsi + 0x20);
    /* a6a07 */ goto L_a69ed;

    L_a6a09:
    /* a6a09 */ r15 = *(u64*)(rsp + 0x8);
    /* a6a0e */ goto L_a6918;

    L_a6a13:
    /* a6a13 */ r13d ^= r13d;
    /* a6a16 */ r14d ^= r14d;

    L_a6a19:
    /* a6a19 */ esi = *(u32*)(rbp);
    /* a6a1c */ rdi = rbp;
    /* a6a1f */ r15d ^= r15d;
    /* a6a22 */ esi += r14d;
    /* a6a25 */ fn_a64b0(a0, a1, a2, a3, a4, a5);
    /* a6a2a */ esi = *(u32*)(rbp + 0x10);
    /* a6a2d */ rdi = (u64)(rbp + 0x10);
    /* a6a31 */ esi += r13d;
    /* a6a34 */ r13 = (s32)r13d;
    /* a6a37 */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* a6a3c */ rdx = (s32)*(u32*)(rbp);
    /* a6a40 */ rax = (s32)r14d;
    /* a6a43 */ rbx = (s32)*(u32*)(rbp + 0x10);
    /* a6a47 */ rdx -= rax;
    /* a6a4a */ rbx -= r13;
    /* a6a4d */ r14 = rdx;
    /* a6a50 */ rbx += rbx;
    /* a6a53 */ rbx += *(u64*)(rbp + 0x18);
    /* a6a57 */ r14 <<= 0x6;
    /* a6a5b */ r14 += *(u64*)(rbp + 0x8);

    L_a6a5f:
    /* a6a5f */ eax = (u64)(r15 + 0x1);
    /* a6a63 */ /* cmp *(u32*)(r12 + 0x4), eax */
    /* a6a68 */ if (((s32)*(u32*)(r12 + 0x4) <= (s32)eax)) goto L_a6ac1;
    /* a6a6a */ r15++;
    /* a6a6d */ rcx = r15;
    /* a6a70 */ rcx <<= 0x5;
    /* a6a74 */ rcx += *(u64*)(r12 + 0x10);
    /* a6a79 */ r13 = (s32)*(u32*)(rcx);
    /* a6a7c */ /* test r13d, r13d */
    /* a6a7f */ if (((r13d & r13d) == 0)) goto L_a6aa1;
    /* a6a81 */ rsi = *(u64*)(rcx + 0x8);
    /* a6a85 */ r13 <<= 0x6;
    /* a6a89 */ rdi = r14;
    /* a6a8c */ *(u64*)(rsp + 0x8) = rcx;
    /* a6a91 */ rdx = r13;
    /* a6a94 */ r14 += r13;
    /* a6a97 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a6a9c */ rcx = *(u64*)(rsp + 0x8);

    L_a6aa1:
    /* a6aa1 */ r13 = (s32)*(u32*)(rcx + 0x10);
    /* a6aa5 */ /* test r13d, r13d */
    /* a6aa8 */ if (((r13d & r13d) == 0)) goto L_a6a5f;
    /* a6aaa */ r13 += r13;
    /* a6aad */ rsi = *(u64*)(rcx + 0x18);
    /* a6ab1 */ rdi = rbx;
    /* a6ab4 */ rdx = r13;
    /* a6ab7 */ rbx += r13;
    /* a6aba */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a6abf */ goto L_a6a5f;

    L_a6ac1:
    /* a6ac1 */ rax = (s32)*(u32*)(rbp);
    /* a6ac5 */ *(u64*)(rbp + 0x48) = rbx;
    /* a6ac9 */ /* test eax, eax */
    /* a6acb */ if (((eax & eax) == 0)) goto L_a6adf;
    /* a6acd */ rax--;
    /* a6ad0 */ rax <<= 0x6;
    /* a6ad4 */ rax += *(u64*)(rbp + 0x8);
    /* a6ad8 */ /* cmp *(u64*)(rax + 0x28), 0x0 */
    /* a6add */ if ((*(u64*)(rax + 0x28) == 0x0)) goto L_a6ae7;

    L_a6adf:
    /* a6adf */ rdi = rbp;
    /* a6ae2 */ fn_a6540(a0, a1, a2, a3, a4, a5);

    L_a6ae7:
    /* a6ae7 */ rdi = (s32)*(u32*)(rbp);
    /* a6aeb */ rsi = (u64)(rbp + 0x60);
    /* a6aef */ rdi--;
    /* a6af2 */ rdi <<= 0x6;
    /* a6af6 */ rdi += *(u64*)(rbp + 0x8);
    /* a6afa */ push(0x1C);
    /* a6afc */ pop(rdx);
    /* a6afd */ /* cmp *(u32*)(rdi + 0x20), 0x0 */
    /* a6b01 */ if ((*(u32*)(rdi + 0x20) != 0x0)) goto L_a6b0a;
    /* a6b03 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a6b08 */ goto L_a6b1b;

    L_a6b0a:
    /* a6b0a */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a6b0f */ /* test eax, eax */
    /* a6b11 */ if (((eax & eax) == 0)) goto L_a6b1b;
    /* a6b13 */ rdi = rbp;
    /* a6b16 */ fn_a6540(a0, a1, a2, a3, a4, a5);

    L_a6b1b:
    /* a6b1b */ *(u32*)(r12 + 0x4) = 0x1;
    /* a6b24 */ rsp += 0x28;
    /* a6b28 */ pop(rbx);
    /* a6b29 */ pop(rbp);
    /* a6b2a */ pop(r12);
    /* a6b2c */ pop(r13);
    /* a6b2e */ pop(r14);
    /* a6b30 */ pop(r15);
    /* a6b32 */ return rax;

    L_a6b33:
    /* a6b33 */ return rax;
}
