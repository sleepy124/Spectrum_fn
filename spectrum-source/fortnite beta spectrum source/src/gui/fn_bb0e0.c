// fn_bb0e0
// address 0xbb0e0  size 0x28c  instructions 151
// callers: (none)
// calls:   fn_84fb0, fn_86ef0, fn_86f40, fn_87340, fn_87570, fn_95620_333, fn_a8680, fn_ad5f0, fn_b80c0, fn_b89f0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bb0e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bb0e0 */ push(r15);
    /* bb0e2 */ r15 = r9;
    /* bb0e5 */ push(r14);
    /* bb0e7 */ r14d = edi;
    /* bb0ea */ push(r13);
    /* bb0ec */ push(r12);
    /* bb0ee */ push(rbp);
    /* bb0ef */ ebp ^= ebp;
    /* bb0f1 */ push(rbx);
    /* bb0f2 */ rsp -= 0x68;
    /* bb0f6 */ rax = *(u64*)(g_ef650);
    /* bb0fd */ *(u64*)(rsp + 0x10) = rsi;
    /* bb102 */ *(u64*)(rsp + 0x28) = rdx;
    /* bb107 */ r13 = *(u64*)(rax);
    /* bb10a */ *(u64*)(rsp + 0x18) = rcx;
    /* bb10f */ *(u64*)(rsp + 0x20) = r8;
    /* bb114 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bb119 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bb120 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bb35b;
    /* bb126 */ rdx = *(u64*)(rsp + 0x28);
    /* bb12b */ ebx = *(u32*)(r13 + 0xC50);
    /* bb132 */ /* asm: r12, rax */
    /* bb134 */ rdi = (u64)(rsp + 0x50);
    /* bb139 */ xmm7 = *(f32*)(r13 + 0xC54);
    /* bb142 */ xmm1 = *(f32*)(r12 + 0x11C);
    /* bb14c */ xmm3 = *(f32*)(rdx + 0x4);
    /* bb151 */ xmm2 = *(f32*)(rdx);
    /* bb155 */ xmm5 = ebx;
    /* bb159 */ xmm4 = xmm7;
    /* bb15c */ /* asm: xmm5, xmm5 */
    /* bb160 */ *(f32*)(rsp + 0xC) = xmm7;
    /* bb166 */ xmm0 = *(f32*)(r12 + 0x118);
    /* bb170 */ /* asm: xmm4, xmm7 */
    /* bb174 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bb179 */ rax = *(u64*)(r12 + 0x118);
    /* bb181 */ xmm6 = xmm0;
    /* bb184 */ /* asm: xmm5, xmm0 */
    /* bb188 */ xmm0 = *(f32*)(g_efbd0);
    /* bb190 */ /* asm: xmm6, xmm6, 0x55 */
    /* bb194 */ /* asm: xmm4, xmm6 */
    /* bb198 */ *(u64*)(rsp + 0x50) = rax;
    /* bb19d */ *(f32*)(rsp + 0x58) = xmm5;
    /* bb1a3 */ *(f32*)(rsp + 0x5C) = xmm4;
    /* bb1a9 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* bb1ae */ ecx ^= ecx;
    /* bb1b0 */ edx ^= edx;
    /* bb1b2 */ esi = r14d;
    /* bb1b5 */ rdi = (u64)(rsp + 0x50);
    /* bb1ba */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bb1bf */ ebp = eax;
    /* bb1c1 */ /* test al, al */
    /* bb1c3 */ if (((al & al) == 0)) goto L_bb35b;
    /* bb1c9 */ r8d = *(u32*)(rsp + 0xA8);
    /* bb1d1 */ rcx = (u64)(rsp + 0x3F);
    /* bb1d6 */ rdx = (u64)(rsp + 0x3E);
    /* bb1db */ esi = r14d;
    /* bb1de */ rdi = (u64)(rsp + 0x50);
    /* bb1e3 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* bb1e8 */ ebp = eax;
    /* bb1ea */ eax = (u8)*(u8*)(rsp + 0x3E);
    /* bb1ef */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* bb1f4 */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_bb1fd;
    /* bb1f6 */ push(0x17);
    /* bb1f8 */ pop(rdi);
    /* bb1f9 */ /* test al, al */
    /* bb1fb */ if (((al & al) != 0)) goto L_bb200;

    L_bb1fd:
    /* bb1fd */ edi = (u64)(rax + 0x15);

    L_bb200:
    /* bb200 */ xmm0 = *(f32*)(g_efb48);
    /* bb208 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bb20d */ edx ^= edx;
    /* bb20f */ esi = r14d;
    /* bb212 */ rdi = (u64)(rsp + 0x50);
    /* bb217 */ *(u32*)(rsp + 0x28) = eax;
    /* bb21b */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* bb220 */ xmm0 = ebx;
    /* bb224 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* bb22a */ xmm2 = 0;
    /* bb22d */ /* asm: xmm2, xmm0 */
    /* bb230 */ if (/* a */ flags) goto L_bb242;
    /* bb232 */ xmm1 = *(f32*)(r13 + 0xC58);
    /* bb23b */ xmm2 = xmm1;
    /* bb23e */ /* asm: xmm2, xmm0 */

    L_bb242:
    /* bb242 */ push(0x1);
    /* bb244 */ pop(rsi);
    /* bb245 */ xmm1 = *(f64*)(rsp + 0x58);
    /* bb24b */ xmm0 = *(f64*)(rsp + 0x50);
    /* bb251 */ edi = *(u32*)(rsp + 0x28);
    /* bb255 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* bb25a */ xmm1 = *(f32*)(r15 + 0xC);
    /* bb260 */ xmm0 = 0;
    /* bb263 */ /* asm: xmm1, xmm0 */
    /* bb266 */ if (/* be */ flags) goto L_bb2d9;
    /* bb268 */ rdi = r15;
    /* bb26b */ r13 = *(u64*)(r12 + 0x2C0);
    /* bb273 */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bb278 */ xmm1 = *(f32*)(rsp + 0x58);
    /* bb27e */ xmm7 = ebx;
    /* bb282 */ r8d ^= r8d;
    /* bb285 */ xmm0 = *(f32*)(rsp + 0x5C);
    /* bb28b */ /* asm: ecx, eax */
    /* bb28c */ rdx = (u64)(rsp + 0x48);
    /* bb291 */ rdi = r13;
    /* bb294 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* bb29a */ /* asm: xmm1, xmm7 */
    /* bb29e */ rsi = (u64)(rsp + 0x40);
    /* bb2a3 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* bb2a9 */ xmm0 = *(f32*)(rsp + 0xC);
    /* bb2af */ /* asm: xmm0, dword ptr [rsp + 0x54] */
    /* bb2b5 */ *(f32*)(rsp + 0x48) = xmm1;
    /* bb2bb */ xmm1 = ebx;
    /* bb2bf */ /* asm: xmm1, dword ptr [rsp + 0x50] */
    /* bb2c5 */ *(f32*)(rsp + 0x44) = xmm0;
    /* bb2cb */ xmm0 = 0;
    /* bb2ce */ *(f32*)(rsp + 0x40) = xmm1;
    /* bb2d4 */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_bb2d9:
    /* bb2d9 */ rdi = *(u64*)(rsp + 0xA0);
    /* bb2e1 */ r12 = *(u64*)(r12 + 0x2C0);
    /* bb2e9 */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bb2ee */ xmm1 = *(f32*)(rsp + 0x58);
    /* bb2f4 */ xmm6 = ebx;
    /* bb2f8 */ rdi = r12;
    /* bb2fb */ xmm0 = *(f32*)(rsp + 0x5C);
    /* bb301 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* bb307 */ /* asm: xmm1, xmm6 */
    /* bb30b */ *(f32*)(rsp + 0x4C) = xmm0;
    /* bb311 */ xmm0 = *(f32*)(rsp + 0xC);
    /* bb317 */ /* asm: xmm0, dword ptr [rsp + 0x54] */
    /* bb31d */ *(f32*)(rsp + 0x48) = xmm1;
    /* bb323 */ xmm1 = ebx;
    /* bb327 */ /* asm: xmm1, dword ptr [rsp + 0x50] */
    /* bb32d */ *(f32*)(rsp + 0x44) = xmm0;
    /* bb333 */ *(f32*)(rsp + 0x40) = xmm1;
    /* bb339 */ push(rdx);
    /* bb33a */ push(rax);
    /* bb33b */ r9 = *(u64*)(rsp + 0x30);
    /* bb340 */ r8 = *(u64*)(rsp + 0x28);
    /* bb345 */ rsi = *(u64*)(rsp + 0x20);
    /* bb34a */ rcx = (u64)(rsp + 0x58);
    /* bb34f */ rdx = (u64)(rsp + 0x50);
    /* bb354 */ fn_ad5f0(a0, a1, a2, a3, a4, a5);
    /* bb359 */ pop(rcx);
    /* bb35a */ pop(rsi);

    L_bb35b:
    /* bb35b */ rsp += 0x68;
    /* bb35f */ eax = ebp;
    /* bb361 */ pop(rbx);
    /* bb362 */ pop(rbp);
    /* bb363 */ pop(r12);
    /* bb365 */ pop(r13);
    /* bb367 */ pop(r14);
    /* bb369 */ pop(r15);
    /* bb36b */ return rax;
}
