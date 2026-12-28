// fn_ba0c0
// address 0xba0c0  size 0xa3  instructions 119
// callers: fn_d3eb0
// calls:   fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_8b470, fn_8b920, fn_91540, fn_95620_333, fn_a8290, fn_b80c0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba0c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ba0c0 */ push(r15);
    /* ba0c2 */ push(r14);
    /* ba0c4 */ r14 = rdi;
    /* ba0c7 */ push(r13);
    /* ba0c9 */ push(r12);
    /* ba0cb */ r12d ^= r12d;
    /* ba0ce */ push(rbp);
    /* ba0cf */ ebp = edx;
    /* ba0d1 */ push(rbx);
    /* ba0d2 */ rsp -= 0x38;
    /* ba0d6 */ rax = *(u64*)(g_ef650);
    /* ba0dd */ *(u32*)(rsp + 0x4) = esi;
    /* ba0e1 */ r13 = *(u64*)(rax);
    /* ba0e4 */ *(f64*)(rsp + 0x8) = xmm0;
    /* ba0ea */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* ba0ef */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* ba0f6 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_ba291; /* outside */
    /* ba0fc */ /* asm: rbx, rax */
    /* ba0fe */ edx ^= edx;
    /* ba100 */ rsi = r14;
    /* ba103 */ rdi = rbx;
    /* ba106 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* ba10b */ xmm1 = *(f32*)(rbx + 0x11C);
    /* ba113 */ xmm0 = *(f32*)(rbx + 0x118);
    /* ba11b */ xmm3 = *(f32*)(rsp + 0xC);
    /* ba121 */ xmm2 = *(f32*)(rsp + 0x8);
    /* ba127 */ /* asm: r14d, eax */
    /* ba129 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* ba12e */ rax = *(u64*)(rbx + 0x118);
    /* ba135 */ *(f64*)(rsp + 0x28) = xmm0;
    /* ba13b */ *(u64*)(rsp + 0x20) = rax;
    /* ba140 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* ba145 */ xmm1 = *(f32*)(rsp + 0xC);
    /* ba14b */ /* asm: xmm1, xmm0 */
    /* ba14e */ if (/* b */ flags) goto L_ba15b;
    /* ba150 */ xmm0 = *(f32*)(r13 + 0xC54);
    /* ba159 */ goto L_ext_ba163;

    L_ba15b:
    /* ba15b */ xmm0 = *(f32*)(g_efbd0);
    /* ba163 */ rdi = (u64)(rsp + 0x8);
    /* ba168 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* ba16d */ ecx ^= ecx;
    /* ba16f */ edx ^= edx;
    /* ba171 */ esi = r14d;
    /* ba174 */ rdi = (u64)(rsp + 0x20);
    /* ba179 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* ba17e */ r12d = eax;
    /* ba181 */ /* test al, al */
    /* ba183 */ if (((al & al) == 0)) goto L_ext_ba291; /* outside */
    /* ba189 */ rcx = (u64)(rsp + 0x1F);
    /* ba18e */ rdx = (u64)(rsp + 0x1E);
    /* ba193 */ r8d = ebp;
    /* ba196 */ esi = r14d;
    /* ba199 */ rdi = (u64)(rsp + 0x20);
    /* ba19e */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* ba1a3 */ r12d = eax;
    /* ba1a6 */ eax = (u8)*(u8*)(rsp + 0x1E);
    /* ba1ab */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* ba1b0 */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_ext_ba1b9; /* outside */
    /* ba1b2 */ push(0x17);
    /* ba1b4 */ pop(rdi);
    /* ba1b5 */ /* test al, al */
    /* ba1b7 */ if (((al & al) != 0)) goto L_ext_ba1bc; /* outside */
    /* ba1b9 */ edi = (u64)(rax + 0x15);
    /* ba1bc */ xmm0 = *(f32*)(g_efb48);
    /* ba1c4 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ba1c9 */ xmm0 = *(f32*)(g_efb48);
    /* ba1d1 */ edi ^= edi;
    /* ba1d3 */ /* asm: r15d, eax */
    /* ba1d5 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ba1da */ rdi = (u64)(rsp + 0x20);
    /* ba1df */ edx ^= edx;
    /* ba1e1 */ esi = r14d;
    /* ba1e4 */ /* asm: ebp, eax */
    /* ba1e5 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* ba1ea */ edi = r15d;
    /* ba1ed */ xmm2 = *(f32*)(r13 + 0xC58);
    /* ba1f6 */ push(0x1);
    /* ba1f8 */ pop(rsi);
    /* ba1f9 */ xmm1 = *(f64*)(rsp + 0x28);
    /* ba1ff */ xmm0 = *(f64*)(rsp + 0x20);
    /* ba205 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* ba20a */ xmm2 = *(f32*)(rsp + 0xC);
    /* ba210 */ esi = ebp;
    /* ba212 */ xmm3 = *(f32*)(r13 + 0x10A8);
    /* ba21b */ xmm0 = *(f32*)(g_efb54);
    /* ba223 */ xmm1 = *(f32*)(rsp + 0x8);
    /* ba229 */ /* asm: xmm2, xmm3 */
    /* ba22d */ rdi = *(u64*)(rbx + 0x2C0);
    /* ba234 */ /* asm: xmm1, xmm3 */
    /* ba238 */ xmm3 = 0;
    /* ba23b */ /* asm: xmm2, xmm0 */
    /* ba23f */ /* asm: xmm1, xmm0 */
    /* ba243 */ xmm0 = xmm2;
    /* ba246 */ /* asm: xmm0, xmm3 */
    /* ba24b */ xmm3 = *(f32*)(rsp + 0x24);
    /* ba251 */ /* asm: xmm0, xmm2 */
    /* ba254 */ xmm2 = 0;
    /* ba257 */ /* asm: xmm3, xmm0 */
    /* ba25b */ xmm0 = xmm1;
    /* ba25e */ /* asm: xmm0, xmm2 */
    /* ba263 */ edx = xmm3;
    /* ba267 */ /* asm: xmm0, xmm1 */
    /* ba26a */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* ba270 */ rdx <<= 0x20;
    /* ba274 */ xmm1 = *(f32*)(g_efb48);
    /* ba27c */ eax = xmm0;
    /* ba280 */ rax |= rdx;
    /* ba283 */ edx = *(u32*)(rsp + 0x4);
    /* ba287 */ xmm0 = rax;
    /* ba28c */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* ba291 */ rsp += 0x38;
    /* ba295 */ eax = r12d;
    /* ba298 */ pop(rbx);
    /* ba299 */ pop(rbp);
    /* ba29a */ pop(r12);
    /* ba29c */ pop(r13);
    /* ba29e */ pop(r14);
    /* ba2a0 */ pop(r15);
    /* ba2a2 */ return rax;
}
