// fn_b3c7a_angledheaders
// address 0xb3c7a  size 0x1c4  instructions 121
// callers: (none)
// str 0xef4df "##AngledHeaders"
// global g_ef5ec (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b3c7a_angledheaders(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b3c7a */ rsp -= 0x28;
    /* b3c7e */ rax = *(u64*)(g_ef650);
    /* b3c85 */ rbp = *(u64*)(rax);
    /* b3c88 */ r14 = *(u64*)(rbp + 0x21C8);
    /* b3c8f */ rbx = *(u64*)(r14 + 0x10);
    /* b3c93 */ /* cmp *(u32*)(rbx + 0x14), 0x0 */
    /* b3c97 */ if ((*(u32*)(rbx + 0x14) /* ns */ 0x0)) goto L_b3ca4;
    /* b3c99 */ esi ^= esi;
    /* b3c9b */ rdi = (u64)(rbx + 0x10);
    /* b3c9f */ fn_b3c20(a0, a1, a2, a3, a4, a5);

    L_b3ca4:
    /* b3ca4 */ esi = (s16)*(u16*)(r14 + 0x202);
    /* b3cac */ rdi = (u64)(rbx + 0x10);
    /* b3cb0 */ *(u32*)(rbx + 0x10) &= 0x0;
    /* b3cb4 */ fn_b3c20(a0, a1, a2, a3, a4, a5);
    /* b3cb9 */ rdi = (u64)&str_ef4df; /* "##AngledHeaders" */
    /* b3cc0 */ fn_91580(a0, a1, a2, a3, a4, a5);
    /* b3cc5 */ r13d = (s16)*(u16*)(r14 + 0x20E);
    /* b3ccd */ *(u32*)(rsp + 0x4) = eax;
    /* b3cd1 */ /* cmp r13d, -0x1 */
    /* b3cd5 */ if ((r13d != -0x1)) goto L_b3d2b;
    /* b3cd7 */ r15w = *(u16*)(r14 + 0x20A);
    /* b3cdf */ /* cmp r15w, -0x1 */
    /* b3ce4 */ if ((r15w == -0x1)) goto L_b3d2b;
    /* b3ce6 */ esi = (s16)*(u16*)(r14 + 0x78);
    /* b3ceb */ rdi = r14;
    /* b3cee */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* b3cf3 */ /* cmp *(u32*)(rax + 0x10), 0x0 */
    /* b3cf7 */ if ((*(u32*)(rax + 0x10) != 0x0)) goto L_b3d2b;
    /* b3cf9 */ /* cmp *(u16*)(r14 + 0x20C), -0x1 */
    /* b3d02 */ if ((*(u16*)(r14 + 0x20C) != -0x1)) goto L_b3d2b;
    /* b3d04 */ eax = *(u32*)(rbp + 0x1404);
    /* b3d0a */ /* test eax, eax */
    /* b3d0c */ if (((eax & eax) == 0)) goto L_b3d27;
    /* b3d0e */ /* cmp eax, *(u32*)(rsp + 0x4) */
    /* b3d12 */ if ((eax == *(u32*)(rsp + 0x4))) goto L_b3d27;
    /* b3d14 */ /* cmp *(u8*)(r14 + 0x246), 0x0 */
    /* b3d1c */ if ((*(u8*)(r14 + 0x246) != 0x0)) goto L_b3d27;
    /* b3d1e */ /* cmp *(u8*)(rbp + 0x20FC), 0x0 */
    /* b3d25 */ if ((*(u8*)(rbp + 0x20FC) == 0x0)) goto L_b3d2b;

    L_b3d27:
    /* b3d27 */ r13d = (s16)r15w;

    L_b3d2b:
    /* b3d2b */ push(0x2C);
    /* b3d2d */ xmm0 = *(f32*)(g_ef5ec);
    /* b3d35 */ r15d ^= r15d;
    /* b3d38 */ pop(rdi);
    /* b3d39 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b3d3e */ xmm0 = *(f32*)(g_ef5ec);
    /* b3d46 */ edi ^= edi;
    /* b3d48 */ *(u32*)(rsp + 0x8) = eax;
    /* b3d4c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b3d51 */ *(u32*)(rsp + 0xC) = eax;

    L_b3d55:
    /* b3d55 */ /* cmp *(u32*)(r14 + 0x6C), r15d */
    /* b3d59 */ if (((s32)*(u32*)(r14 + 0x6C) <= (s32)r15d)) goto L_b3e15;
    /* b3d5f */ rax = *(u64*)(r14 + 0x48);
    /* b3d63 */ edx = r15d;
    /* b3d66 */ edx >>= 0x5;
    /* b3d69 */ eax = *(u32*)(rax rdx * 4);
    /* b3d6c */ /* eax, r15d */
    /* b3d70 */ if (/* ae */ flags) goto L_b3e0d;
    /* b3d76 */ rax = *(u64*)(r14 + 0x28);
    /* b3d7a */ rdx = (s16)*(u16*)(rax r15 * 2);
    /* b3d7f */ rax = rdx;
    /* b3d82 */ /* asm: rdx, rdx, 0x74 */
    /* b3d86 */ rdx += *(u64*)(r14 + 0x18);
    /* b3d8a */ edx = *(u32*)(rdx);
    /* b3d8c */ /* edx, 0x12 */
    /* b3d90 */ if (/* ae */ flags) goto L_b3e0d;
    /* b3d92 */ ecx = *(u32*)(rsp + 0xC);
    /* b3d96 */ edx = (s16)ax;
    /* b3d99 */ *(u16*)(rsp + 0x10) = ax;
    /* b3d9e */ eax ^= eax;
    /* b3da0 */ *(u32*)(rsp + 0x14) = ecx;
    /* b3da4 */ ecx = *(u32*)(rsp + 0x8);
    /* b3da8 */ *(u32*)(rsp + 0x18) = ecx;
    /* b3dac */ /* cmp r13d, edx */
    /* b3daf */ if ((r13d != edx)) goto L_b3dc1;
    /* b3db1 */ push(0x18);
    /* b3db3 */ xmm0 = *(f32*)(g_ef5ec);
    /* b3dbb */ pop(rdi);
    /* b3dbc */ fn_86ef0(a0, a1, a2, a3, a4, a5);

    L_b3dc1:
    /* b3dc1 */ *(u32*)(rsp + 0x1C) = eax;
    /* b3dc5 */ edi = *(u32*)(rbx + 0x10);
    /* b3dc8 */ /* cmp edi, *(u32*)(rbx + 0x14) */
    /* b3dcb */ if ((edi != *(u32*)(rbx + 0x14))) goto L_b3df1;
    /* b3dcd */ push(0x8);
    /* b3dcf */ esi = (u64)(rdi + 0x1);
    /* b3dd2 */ pop(rax);
    /* b3dd3 */ /* test edi, edi */
    /* b3dd5 */ if (((edi & edi) == 0)) goto L_b3de3;
    /* b3dd7 */ eax = edi;
    /* b3dd9 */ push(0x2);
    /* b3ddb */ pop(r9);
    /* b3ddd */ /* sign extend for idiv */
    /* b3dde */ /* rax = rdx:rax s/ r9d */
    /* b3de1 */ eax += edi;

    L_b3de3:
    /* b3de3 */ /* cmp esi, eax */
    /* b3de5 */ rdi = (u64)(rbx + 0x10);
    /* b3de9 */ if (/* l */ flags) esi = eax;
    /* b3dec */ fn_b3c20(a0, a1, a2, a3, a4, a5);

    L_b3df1:
    /* b3df1 */ rdi = (s32)*(u32*)(rbx + 0x10);
    /* b3df5 */ rsi = (u64)(rsp + 0x10);
    /* b3dfa */ rdi <<= 0x4;
    /* b3dfe */ rdi += *(u64*)(rbx + 0x18);
    /* b3e02 */ push(0x10);
    /* b3e04 */ pop(rdx);
    /* b3e05 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b3e0a */ *(u32*)(rbx + 0x10)++;

    L_b3e0d:
    /* b3e0d */ r15++;
    /* b3e10 */ goto L_b3d55;

    L_b3e15:
    /* b3e15 */ edx = *(u32*)(rbx + 0x10);
    /* b3e18 */ rsi = *(u64*)(rbx + 0x18);
    /* b3e1c */ xmm1 = 0;
    /* b3e1f */ xmm0 = *(f32*)(rbp + 0xCB8);
    /* b3e27 */ edi = *(u32*)(rsp + 0x4);
    /* b3e2b */ rsp += 0x28;
    /* b3e2f */ pop(rbx);
    /* b3e30 */ pop(rbp);
    /* b3e31 */ pop(r12);
    /* b3e33 */ pop(r13);
    /* b3e35 */ pop(r14);
    /* b3e37 */ pop(r15);
    /* b3e39 */ return fn_b20a0(a0, a1, a2, a3, a4, a5); /* tail */
}
