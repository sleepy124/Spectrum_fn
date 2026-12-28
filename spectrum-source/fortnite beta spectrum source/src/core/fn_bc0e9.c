// fn_bc0e9
// address 0xbc0e9  size 0x23b  instructions 123
// callers: (none)
// str 0xef689 "--------------------------------\n"
// global g_ef650 (width 8)
// global g_ef686 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc0e9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bc0e9 */ rsp -= 0x38;
    /* bc0ed */ *(f32*)(rsp + 0x4) = xmm0;
    /* bc0f3 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bc0f8 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bc0ff */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bc324; /* outside */
    /* bc105 */ /* asm: rbx, rax */
    /* bc107 */ rax = *(u64*)(g_ef650);
    /* bc10e */ /* test r13d, 0x2 */
    /* bc115 */ xmm0 = *(f32*)(rsp + 0x4);
    /* bc11b */ r12 = *(u64*)(rax);
    /* bc11e */ if (/* e */ flags) goto L_bc1e6;
    /* bc124 */ xmm2 = *(f32*)(rbx + 0x11C);
    /* bc12c */ xmm3 = *(f32*)(rbx + 0x144);
    /* bc134 */ rdi = (u64)(rsp + 0x18);
    /* bc139 */ xmm1 = *(f32*)(rbx + 0x118);
    /* bc141 */ *(f32*)(rsp + 0x18) = xmm0;
    /* bc147 */ /* asm: xmm3, xmm2 */
    /* bc14b */ *(u32*)(rsp + 0x1C) = 0x0;
    /* bc153 */ *(f32*)(rsp + 0x20) = xmm1;
    /* bc159 */ /* asm: xmm1, xmm0 */
    /* bc15d */ xmm0 = *(f32*)(g_efbd0);
    /* bc165 */ *(f32*)(rsp + 0x24) = xmm2;
    /* bc16b */ *(f32*)(rsp + 0x2C) = xmm3;
    /* bc171 */ *(f32*)(rsp + 0x28) = xmm1;
    /* bc177 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bc17c */ ecx ^= ecx;
    /* bc17e */ edx ^= edx;
    /* bc180 */ esi ^= esi;
    /* bc182 */ rdi = (u64)(rsp + 0x20);
    /* bc187 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bc18c */ /* test al, al */
    /* bc18e */ if (((al & al) == 0)) goto L_ext_bc324; /* outside */
    /* bc194 */ rbx = *(u64*)(rbx + 0x2C0);
    /* bc19b */ push(0x1B);
    /* bc19d */ xmm0 = *(f32*)(g_efb48);
    /* bc1a5 */ pop(rdi);
    /* bc1a6 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bc1ab */ r8d ^= r8d;
    /* bc1ae */ rdx = (u64)(rsp + 0x28);
    /* bc1b3 */ xmm0 = 0;
    /* bc1b6 */ /* asm: ecx, eax */
    /* bc1b7 */ rsi = (u64)(rsp + 0x20);
    /* bc1bc */ rdi = rbx;
    /* bc1bf */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bc1c4 */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* bc1cd */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_ext_bc324; /* outside */
    /* bc1d3 */ rdi = (u64)&g_ef686;
    /* bc1da */ eax ^= eax;
    /* bc1dc */ fn_8f1c0(a0, a1, a2, a3, a4, a5);
    /* bc1e1 */ goto L_ext_bc324;

    L_bc1e6:
    /* bc1e6 */ /* test r13d, 0x1 */
    /* bc1ed */ if (((r13d & 0x1) == 0)) goto L_ext_bc324; /* outside */
    /* bc1f3 */ ebp ^= ebp;
    /* bc1f5 */ r13d &= 0x4;
    /* bc1f9 */ xmm4 = *(f32*)(rbx + 0x118);
    /* bc201 */ xmm1 = *(f32*)(rbx + 0x240);
    /* bc209 */ if (/* e */ flags) goto L_bc256;
    /* bc20b */ rbp = *(u64*)(rbx + 0x1C0);
    /* bc212 */ /* test rbp, rbp */
    /* bc215 */ if (((rbp & rbp) == 0)) goto L_bc256;
    /* bc217 */ xmm1 = *(f32*)(rbx + 0x28);
    /* bc21c */ xmm4 = *(f32*)(rbx + 0x15C);
    /* bc224 */ *(f32*)(rsp + 0xC) = xmm0;
    /* bc22a */ /* asm: xmm4, xmm1 */
    /* bc22e */ /* asm: xmm1, dword ptr [rbx + 0x30] */
    /* bc233 */ *(f32*)(rsp + 0x8) = xmm4;
    /* bc239 */ *(f32*)(rsp + 0x4) = xmm1;
    /* bc23f */ fn_b2da0(a0, a1, a2, a3, a4, a5);
    /* bc244 */ xmm0 = *(f32*)(rsp + 0xC);
    /* bc24a */ xmm4 = *(f32*)(rsp + 0x8);
    /* bc250 */ xmm1 = *(f32*)(rsp + 0x4);

    L_bc256:
    /* bc256 */ /* asm: xmm0, dword ptr [rip + 0x338eb] */
    /* bc25d */ if (/* p */ flags) goto L_bc264;
    /* bc25f */ xmm3 = 0;
    /* bc262 */ if (/* e */ flags) goto L_bc267;

    L_bc264:
    /* bc264 */ xmm3 = xmm0;

    L_bc267:
    /* bc267 */ xmm2 = *(f32*)(rbx + 0x11C);
    /* bc26f */ rdi = (u64)(rsp + 0x18);
    /* bc274 */ *(u32*)(rsp + 0x18) = 0x0;
    /* bc27c */ *(f32*)(rsp + 0x20) = xmm4;
    /* bc282 */ *(f32*)(rsp + 0x24) = xmm2;
    /* bc288 */ /* asm: xmm2, xmm0 */
    /* bc28c */ xmm0 = *(f32*)(g_efbd0);
    /* bc294 */ *(f32*)(rsp + 0x28) = xmm1;
    /* bc29a */ *(f32*)(rsp + 0x1C) = xmm3;
    /* bc2a0 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* bc2a6 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bc2ab */ ecx ^= ecx;
    /* bc2ad */ edx ^= edx;
    /* bc2af */ esi ^= esi;
    /* bc2b1 */ rdi = (u64)(rsp + 0x20);
    /* bc2b6 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bc2bb */ /* test al, al */
    /* bc2bd */ if (((al & al) == 0)) goto L_bc30d;
    /* bc2bf */ r13 = *(u64*)(rbx + 0x2C0);
    /* bc2c6 */ push(0x1B);
    /* bc2c8 */ xmm0 = *(f32*)(g_efb48);
    /* bc2d0 */ pop(rdi);
    /* bc2d1 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bc2d6 */ r8d ^= r8d;
    /* bc2d9 */ rdx = (u64)(rsp + 0x28);
    /* bc2de */ xmm0 = 0;
    /* bc2e1 */ /* asm: ecx, eax */
    /* bc2e2 */ rsi = (u64)(rsp + 0x20);
    /* bc2e7 */ rdi = r13;
    /* bc2ea */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bc2ef */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* bc2f8 */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_bc30d;
    /* bc2fa */ edx ^= edx;
    /* bc2fc */ rsi = (u64)&str_ef689; /* "--------------------------------\n" */
    /* bc303 */ rdi = (u64)(rsp + 0x20);
    /* bc308 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);

    L_bc30d:
    /* bc30d */ /* test rbp, rbp */
    /* bc310 */ if (((rbp & rbp) == 0)) goto L_ext_bc324; /* outside */
    /* bc312 */ fn_b2df0(a0, a1, a2, a3, a4, a5);
    /* bc317 */ xmm0 = *(f32*)(rbx + 0x11C);
    /* bc31f */ *(f32*)(rbp + 0x1C) = xmm0;
    /* bc324 */ rsp += 0x38;
    /* bc328 */ pop(rbx);
    /* bc329 */ pop(rbp);
    /* bc32a */ pop(r12);
    /* bc32c */ pop(r13);
    /* bc32e */ return rax;
}
