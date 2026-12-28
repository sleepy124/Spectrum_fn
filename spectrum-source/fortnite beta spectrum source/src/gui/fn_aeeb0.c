// fn_aeeb0
// address 0xaeeb0  size 0x417  instructions 225
// callers: fn_b4060_endtable_call_should_only_done
// calls:   fn_a6730, fn_a77e0, fn_a7890, fn_ad2f0, fn_adb00, fn_ade50
// global g_ef5ec (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aeeb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aeeb0 */ rax = *(u64*)(rdi + 0x180);
    /* aeeb7 */ xmm0 = *(f32*)(rax + 0x264);
    /* aeebf */ /* asm: xmm0, dword ptr [rdi + 0xf4] */
    /* aeec6 */ if (/* be */ flags) goto L_af2c6;
    /* aeecc */ xmm0 = *(f32*)(rdi + 0xFC);
    /* aeed4 */ /* asm: xmm0, dword ptr [rax + 0x25c] */
    /* aeedb */ if (/* be */ flags) goto L_af2c6;
    /* aeee1 */ xmm0 = *(f32*)(rax + 0x260);
    /* aeee9 */ /* asm: xmm0, dword ptr [rdi + 0xf0] */
    /* aeef0 */ if (/* be */ flags) goto L_af2c6;
    /* aeef6 */ xmm0 = *(f32*)(rdi + 0xF8);
    /* aeefe */ /* asm: xmm0, dword ptr [rax + 0x258] */
    /* aef05 */ if (/* be */ flags) goto L_af2c6;
    /* aef0b */ push(r15);
    /* aef0d */ edx ^= edx;
    /* aef0f */ push(r14);
    /* aef11 */ push(r13);
    /* aef13 */ push(r12);
    /* aef15 */ push(rbp);
    /* aef16 */ push(rbx);
    /* aef17 */ rbx = rdi;
    /* aef1a */ rsp -= 0x38;
    /* aef1e */ rax = *(u64*)(rdi + 0x188);
    /* aef25 */ rdi = *(u64*)(rdi + 0x1A0);
    /* aef2c */ rbp = *(u64*)(rax + 0x2C0);
    /* aef33 */ rsi = rbp;
    /* aef36 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* aef3b */ rdx = (u64)(rbx + 0x148);
    /* aef42 */ ecx ^= ecx;
    /* aef44 */ rdi = rbp;
    /* aef47 */ rsi = (u64)(rbx + 0x140);
    /* aef4e */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* aef53 */ xmm2 = *(f32*)(rbx + 0x104);
    /* aef5b */ xmm0 = xmm2;
    /* aef5e */ /* cmp *(u16*)(rbx + 0x228), 0x0 */
    /* aef66 */ if (((s16)*(u16*)(rbx + 0x228) > (s16)0x0)) goto L_aef70;
    /* aef68 */ xmm0 = *(f32*)(rbx + 0x114);

    L_aef70:
    /* aef70 */ xmm1 = *(f32*)(rbx + 0xE8);
    /* aef78 */ /* asm: xmm1, xmm0 */
    /* aef7c */ /* asm: xmm2, xmm1 */
    /* aef7f */ if (/* b */ flags) goto L_aef84;
    /* aef81 */ xmm1 = xmm2;

    L_aef84:
    /* aef84 */ r12d = *(u32*)(rbx + 0x4);
    /* aef88 */ xmm2 = 0;
    /* aef8b */ /* r12d, 8 */
    /* aef90 */ if (/* ae */ flags) goto L_aef9a;
    /* aef92 */ xmm2 = *(f32*)(g_ef5ec);

    L_aef9a:
    /* aef9a */ /* asm: xmm2, xmm1 */
    /* aef9e */ r15d = *(u32*)(rbx + 0x10C);
    /* aefa5 */ r14d = xmm2;
    /* aefaa */ xmm1 = xmm2;
    /* aefad */ /* cmp *(u8*)(rbx + 0x23B), 0x0 */
    /* aefb4 */ if ((*(u8*)(rbx + 0x23B) == 0x0)) goto L_aefdc;
    /* aefb6 */ esi = (s16)*(u16*)(rbx + 0x78);
    /* aefba */ rdi = rbx;
    /* aefbd */ *(f32*)(rsp + 0x8) = xmm0;
    /* aefc3 */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* aefc8 */ xmm0 = *(f32*)(rsp + 0x8);
    /* aefce */ xmm1 = r15d;
    /* aefd3 */ /* asm: xmm0, dword ptr [rax + 8] */
    /* aefd8 */ /* asm: xmm1, xmm0 */

    L_aefdc:
    /* aefdc */ /* r12d, 9 */
    /* aefe1 */ if (/* ae */ flags) goto L_af124;
    /* aefe7 */ r13d ^= r13d;

    L_aefea:
    /* aefea */ /* cmp *(u32*)(rbx + 0x6C), r13d */
    /* aefee */ if (((s32)*(u32*)(rbx + 0x6C) <= (s32)r13d)) goto L_af124;
    /* aeff4 */ rax = *(u64*)(rbx + 0x48);
    /* aeff8 */ edx = r13d;
    /* aeffb */ esi = r13d;
    /* aeffe */ edx >>= 0x5;
    /* af001 */ eax = *(u32*)(rax rdx * 4);
    /* af004 */ /* eax, r13d */
    /* af008 */ if (/* ae */ flags) goto L_af11c;
    /* af00e */ rax = *(u64*)(rbx + 0x28);
    /* af012 */ r12 = (s16)*(u16*)(rax r13 * 2);
    /* af017 */ eax ^= eax;
    /* af019 */ rdx = r12;
    /* af01c */ /* asm: r12, r12, 0x74 */
    /* af020 */ r12 += *(u64*)(rbx + 0x18);
    /* af024 */ /* cmp dx, *(u16*)(rbx + 0x212) */
    /* af02b */ if ((dx != *(u16*)(rbx + 0x212))) goto L_af037;
    /* af02d */ eax = *(u32*)(rbx + 0x78);
    /* af030 */ /* cmp *(u16*)(rbx + 0x7A), ax */
    /* af034 */ al = ((*(u16*)(rbx + 0x7A) == ax) ? 1 : 0); /* sete */

    L_af037:
    /* af037 */ xmm0 = *(f32*)(r12 + 0xC);
    /* af03e */ /* asm: xmm0, dword ptr [rbx + 0x128] */
    /* af045 */ if (/* be */ flags) goto L_af04f;
    /* af047 */ /* test al, al */
    /* af049 */ if (((al & al) == 0)) goto L_af11c;

    L_af04f:
    /* af04f */ /* test *(u32*)(r12), 0x40000020 */
    /* af057 */ if (((*(u32*)(r12) & 0x40000020) == 0)) goto L_af077;
    /* af059 */ /* cmp *(u16*)(r12 + 0x5C), -0x1 */
    /* af060 */ if ((*(u16*)(r12 + 0x5C) != -0x1)) goto L_af077;
    /* af062 */ ecx = *(u32*)(rbx + 0x4);
    /* af065 */ ecx &= 0x1E000;
    /* af06b */ /* cmp ecx, 0x4000 */
    /* af071 */ if ((ecx != 0x4000)) goto L_af11c;

    L_af077:
    /* af077 */ xmm2 = *(f32*)(r12 + 0x24);
    /* af07e */ /* asm: xmm2, xmm0 */
    /* af081 */ if (/* ae */ flags) goto L_af11c;
    /* af087 */ edi = (s16)*(u16*)(rbx + 0x22C);
    /* af08e */ ecx = (u64)(r13 + 0x1);
    /* af092 */ xmm0 = r15d;
    /* af097 */ /* cmp edi, ecx */
    /* af099 */ cl = ((edi == ecx) ? 1 : 0); /* sete */
    /* af09c */ /* cmp *(u16*)(rbx + 0x20C), dx */
    /* af0a3 */ dil = ((*(u16*)(rbx + 0x20C) == dx) ? 1 : 0); /* sete */
    /* af0a7 */ cl |= dil;
    /* af0aa */ if (/* ne */ flags) goto L_af0b9;
    /* af0ac */ /* test al, al */
    /* af0ae */ if (((al & al) != 0)) goto L_af0b9;
    /* af0b0 */ /* test *(u8*)(rbx + 0x5), 0x18 */
    /* af0b4 */ if (((*(u8*)(rbx + 0x5) & 0x18) == 0)) goto L_af0b9;
    /* af0b6 */ xmm0 = xmm1;

    L_af0b9:
    /* af0b9 */ xmm3 = r14d;
    /* af0be */ /* asm: xmm0, xmm3 */
    /* af0c1 */ if (/* be */ flags) goto L_af11c;
    /* af0c3 */ rdi = rbx;
    /* af0c6 */ *(f32*)(rsp + 0x8) = xmm1;
    /* af0cc */ *(f32*)(rsp + 0xC) = xmm0;
    /* af0d2 */ fn_adb00(a0, a1, a2, a3, a4, a5);
    /* af0d7 */ xmm0 = *(f32*)(rsp + 0xC);
    /* af0dd */ rdx = (u64)(rsp + 0x20);
    /* af0e2 */ rdi = rbp;
    /* af0e5 */ xmm2 = *(f32*)(r12 + 0xC);
    /* af0ec */ rsi = (u64)(rsp + 0x18);
    /* af0f1 */ /* asm: ecx, eax */
    /* af0f2 */ *(u32*)(rsp + 0x1C) = r14d;
    /* af0f7 */ *(f32*)(rsp + 0x24) = xmm0;
    /* af0fd */ xmm0 = *(f32*)(g_ef5ec);
    /* af105 */ *(f32*)(rsp + 0x20) = xmm2;
    /* af10b */ *(f32*)(rsp + 0x18) = xmm2;
    /* af111 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* af116 */ xmm1 = *(f32*)(rsp + 0x8);

    L_af11c:
    /* af11c */ r13++;
    /* af11f */ goto L_aefea;

    L_af124:
    /* af124 */ eax = *(u32*)(rbx + 0x4);
    /* af127 */ edx = eax;
    /* af129 */ edx &= 0x500;
    /* af12f */ if (/* e */ flags) goto L_af237;
    /* af135 */ xmm0 = *(v4f32*)(rbx + 0xF0);
    /* af13c */ r12d = *(u32*)(rbx + 0xA4);
    /* af143 */ *(v4f32*)(rsp + 0x20) = xmm0;
    /* af148 */ /* cmp edx, 0x500 */
    /* af14e */ if ((edx != 0x500)) goto L_af178;
    /* af150 */ rsi = (u64)(rsp + 0x20);
    /* af155 */ rdx = (u64)(rsp + 0x28);
    /* af15a */ r8d ^= r8d;
    /* af15d */ ecx = r12d;
    /* af160 */ xmm1 = *(f32*)(g_ef5ec);
    /* af168 */ xmm0 = 0;
    /* af16b */ rdi = rbp;
    /* af16e */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* af173 */ goto L_af237;

    L_af178:
    /* af178 */ /* eax, 0xa */
    /* af17c */ if (/* ae */ flags) goto L_af1c7;
    /* af17e */ rsi = (u64)(rsp + 0x20);
    /* af183 */ ecx = r12d;
    /* af186 */ rdx = (u64)(rsp + 0x18);
    /* af18b */ rdi = rbp;
    /* af18e */ xmm0 = *(f32*)(rsp + 0x20);
    /* af194 */ *(f32*)(rsp + 0x18) = xmm0;
    /* af19a */ xmm0 = *(f32*)(rsp + 0x2C);
    /* af1a0 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* af1a6 */ xmm0 = *(f32*)(g_ef5ec);
    /* af1ae */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* af1b3 */ xmm0 = *(f32*)(rsp + 0x28);
    /* af1b9 */ *(f32*)(rsp + 0x18) = xmm0;
    /* af1bf */ xmm0 = *(f32*)(rsp + 0x24);
    /* af1c5 */ goto L_af214;

    L_af1c7:
    /* af1c7 */ /* eax, 8 */
    /* af1cb */ if (/* ae */ flags) goto L_af237;
    /* af1cd */ rsi = (u64)(rsp + 0x20);
    /* af1d2 */ ecx = r12d;
    /* af1d5 */ rdx = (u64)(rsp + 0x18);
    /* af1da */ rdi = rbp;
    /* af1dd */ xmm0 = *(f32*)(rsp + 0x28);
    /* af1e3 */ *(f32*)(rsp + 0x18) = xmm0;
    /* af1e9 */ xmm0 = *(f32*)(rsp + 0x24);
    /* af1ef */ *(f32*)(rsp + 0x1C) = xmm0;
    /* af1f5 */ xmm0 = *(f32*)(g_ef5ec);
    /* af1fd */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* af202 */ xmm0 = *(f32*)(rsp + 0x20);
    /* af208 */ *(f32*)(rsp + 0x18) = xmm0;
    /* af20e */ xmm0 = *(f32*)(rsp + 0x2C);

    L_af214:
    /* af214 */ rdx = (u64)(rsp + 0x28);
    /* af219 */ ecx = r12d;
    /* af21c */ rsi = (u64)(rsp + 0x18);
    /* af221 */ rdi = rbp;
    /* af224 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* af22a */ xmm0 = *(f32*)(g_ef5ec);
    /* af232 */ fn_a77e0(a0, a1, a2, a3, a4, a5);

    L_af237:
    /* af237 */ /* test *(u8*)(rbx + 0x4), 0x80 */
    /* af23b */ if (((*(u8*)(rbx + 0x4) & 0x80) == 0)) goto L_af2b0;
    /* af23d */ xmm0 = *(f32*)(rbx + 0x80);
    /* af245 */ xmm1 = *(f32*)(rbx + 0xFC);
    /* af24d */ /* asm: xmm1, xmm0 */
    /* af250 */ if (/* be */ flags) goto L_af2b0;
    /* af252 */ /* asm: xmm0, dword ptr [rbx + 0x134] */
    /* af259 */ if (/* b */ flags) goto L_af2b0;
    /* af25b */ xmm1 = *(f32*)(rbx + 0x13C);
    /* af263 */ /* asm: xmm1, xmm0 */
    /* af266 */ if (/* be */ flags) goto L_af2b0;
    /* af268 */ xmm1 = *(f32*)(rbx + 0xB0);
    /* af270 */ *(f32*)(rsp + 0x24) = xmm0;
    /* af276 */ rdx = (u64)(rsp + 0x20);
    /* af27b */ ecx = *(u32*)(rbx + 0xA8);
    /* af281 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* af287 */ rsi = (u64)(rsp + 0x18);
    /* af28c */ rdi = rbp;
    /* af28f */ xmm0 = *(f32*)(g_ef5ec);
    /* af297 */ *(f32*)(rsp + 0x20) = xmm1;
    /* af29d */ xmm1 = *(f32*)(rbx + 0xAC);
    /* af2a5 */ *(f32*)(rsp + 0x18) = xmm1;
    /* af2ab */ fn_a77e0(a0, a1, a2, a3, a4, a5);

    L_af2b0:
    /* af2b0 */ rsp += 0x38;
    /* af2b4 */ rdi = rbp;
    /* af2b7 */ pop(rbx);
    /* af2b8 */ pop(rbp);
    /* af2b9 */ pop(r12);
    /* af2bb */ pop(r13);
    /* af2bd */ pop(r14);
    /* af2bf */ pop(r15);
    /* af2c1 */ return fn_a6610(a0, a1, a2, a3, a4, a5); /* tail */

    L_af2c6:
    /* af2c6 */ return rax;
}
