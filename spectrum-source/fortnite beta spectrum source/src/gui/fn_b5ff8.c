// fn_b5ff8
// address 0xb5ff8  size 0xbf  instructions 249
// callers: (none)
// calls:   fn_86ef0, fn_87a80, fn_87b90, fn_8ef20, fn_adeb0, fn_aeba0, fn_b1450, fn_b48b0, fn_d59e0, fn_d5a00
// global g_ef5ec (width 16)
// global g_ef5f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b5ff8(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b5ffc */ xmm0 = *(v4f32*)(g_ef5ec);
    /* b6003 */ *(u32*)(r12 + 0x8) = 0x0;
    /* b600c */ push(0x2D);
    /* b600e */ pop(rdi);
    /* b600f */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b6014 */ xmm0 = *(f32*)(g_ef5ec);
    /* b601c */ *(u32*)(r15 + 0xA4) = eax;
    /* b6023 */ push(0x2E);
    /* b6025 */ pop(rdi);
    /* b6026 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b602b */ *(u32*)(r15 + 0xA8) = eax;
    /* b6032 */ eax = *(u32*)(rsp);
    /* b6035 */ *(u64*)(rbx + 0x21C8) = r15;
    /* b603c */ *(u8*)(r13 + 0x178) = 0x0;
    /* b6044 */ *(u32*)(r13 + 0x1C8) = eax;
    /* b604b */ /* cmp r13, r14 */
    /* b604e */ if ((r13 == r14)) goto L_b6057;
    /* b6050 */ *(u32*)(r14 + 0x1C8) = eax;

    L_b6057:
    /* b6057 */ /* test *(u8*)(rsp + 0x38), 0x2 */
    /* b605c */ if (((*(u8*)(rsp + 0x38) & 0x2) == 0)) goto L_b606b;
    /* b605e */ ebp &= 0x2;
    /* b6061 */ if (/* ne */ flags) goto L_b606b;
    /* b6063 */ *(u8*)(r15 + 0x242) = 0x1;

    L_b606b:
    /* b606b */ eax = *(u32*)(rsp);
    /* b606e */ /* cmp *(u32*)(rbx + 0x2210), eax */
    /* b6074 */ if (((s32)*(u32*)(rbx + 0x2210) > (s32)eax)) goto L_ext_b614c; /* outside */
    /* b607a */ ecx = *(u32*)(rbx + 0x2214);
    /* b6080 */ r13d = (u64)(rax + 0x1);
    /* b6084 */ *(u32*)(rsp + 0x58) = 0xBF800000;
    /* b608c */ /* cmp r13d, ecx */
    /* b608f */ if (((s32)r13d <= (s32)ecx)) goto L_ext_b6107; /* outside */
    /* b6091 */ /* test ecx, ecx */
    /* b6093 */ if (((ecx & ecx) != 0)) goto L_b60a1;
    /* b6095 */ push(0x8);
    /* b6097 */ pop(rbp);
    /* b6098 */ /* cmp r13d, ebp */
    /* b609b */ if (((s32)r13d >= (s32)ebp)) ebp = r13d;
    /* b609f */ goto L_ext_b60b7;

    L_b60a1:
    /* b60a1 */ eax = ecx;
    /* b60a3 */ push(0x2);
    /* b60a5 */ pop(rsi);
    /* b60a6 */ /* sign extend for idiv */
    /* b60a7 */ /* rax = rdx:rax s/ esi */
    /* b60a9 */ ebp = (u64)(rax rcx);
    /* b60ac */ /* cmp ebp, r13d */
    /* b60af */ if (((s32)ebp < (s32)r13d)) ebp = r13d;
    /* b60b3 */ /* cmp ecx, ebp */
    /* b60b5 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_b6107; /* outside */
    /* b60b7 */ rdi = (s32)ebp;
    /* b60ba */ rdi <<= 0x2;
    /* b60be */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b60c3 */ rsi = *(u64*)(rbx + 0x2218);
    /* b60ca */ /* asm: rcx, rax */
    /* b60cc */ /* test rsi, rsi */
    /* b60cf */ if (((rsi & rsi) == 0)) goto L_ext_b60fa; /* outside */
    /* b60d1 */ rdx = (s32)*(u32*)(rbx + 0x2210);
    /* b60d8 */ rdi = rcx;
    /* b60db */ *(u64*)(rsp + 0x8) = rcx;
    /* b60e0 */ rdx <<= 0x2;
    /* b60e4 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b60e9 */ rdi = *(u64*)(rbx + 0x2218);
    /* b60f0 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b60f5 */ rcx = *(u64*)(rsp + 0x8);
    /* b60fa */ *(u64*)(rbx + 0x2218) = rcx;
    /* b6101 */ *(u32*)(rbx + 0x2214) = ebp;
    /* b6107 */ ecx = *(u32*)(rbx + 0x2210);
    /* b610d */ /* cmp r13d, ecx */
    /* b6110 */ if (((s32)r13d <= (s32)ecx)) goto L_ext_b6145; /* outside */
    /* b6112 */ rbp = (s32)ecx;
    /* b6115 */ rbp <<= 0x2;
    /* b6119 */ *(u32*)(rsp + 0x8) = ecx;
    /* b611d */ rdi = *(u64*)(rbx + 0x2218);
    /* b6124 */ push(0x4);
    /* b6126 */ pop(rdx);
    /* b6127 */ rdi += rbp;
    /* b612a */ rbp += 0x4;
    /* b612e */ rsi = (u64)(rsp + 0x58);
    /* b6133 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b6138 */ ecx = *(u32*)(rsp + 0x8);
    /* b613c */ eax = ecx;
    /* b613e */ ecx++;
    /* b6140 */ /* cmp eax, *(u32*)(rsp) */
    /* b6143 */ if (((s32)eax < (s32)*(u32*)(rsp))) goto L_ext_b6119; /* outside */
    /* b6145 */ *(u32*)(rbx + 0x2210) = r13d;
    /* b614c */ rdx = (s32)*(u32*)(rsp);
    /* b6150 */ /* asm: xmm0, qword ptr [rbx + 0x12d0] */
    /* b6158 */ rax = *(u64*)(rbx + 0x2218);
    /* b615f */ rbp = *(u64*)(r15 + 0x20);
    /* b6163 */ *(f32*)(rax rdx * 4) = xmm0;
    /* b6168 */ rax = 0x34F72C234F72C235;
    /* b6172 */ *(f32*)(r12 + 0x4) = xmm0;
    /* b6179 */ r12 = *(u64*)(r15 + 0x18);
    /* b617d */ *(u8*)(r15 + 0x249) = 0x0;
    /* b6185 */ rbp -= r12;
    /* b6188 */ rbp >>= 0x2;
    /* b618c */ rbp *= rax;
    /* b6190 */ rax = *(u64*)(r15 + 0x8);
    /* b6194 */ *(u64*)(rsp) = rax;
    /* b6198 */ /* test ebp, ebp */
    /* b619a */ if (((ebp & ebp) == 0)) goto L_ext_b61a9; /* outside */
    /* b619c */ /* cmp *(u32*)(rsp + 0x14), ebp */
    /* b61a0 */ if ((*(u32*)(rsp + 0x14) == ebp)) goto L_ext_b61a9; /* outside */
    /* b61a2 */ *(u64*)(r15 + 0x8) &= 0x0;
    /* b61a7 */ goto L_ext_b61b3;
    /* b61a9 */ /* cmp *(u64*)(rsp), 0x0 */
    /* b61ae */ if ((*(u64*)(rsp) != 0x0)) goto L_ext_b61d1; /* outside */
    /* b61b0 */ r12d ^= r12d;
    /* b61b3 */ esi = *(u32*)(rsp + 0x14);
    /* b61b7 */ rdi = r15;
    /* b61ba */ fn_adeb0(a0, a1, a2, a3, a4, a5);
    /* b61bf */ *(u8*)(r15 + 0x23E) = 0x1;
    /* b61c7 */ *(u8*)(r15 + 0x239) = 0x1;
    /* b61cf */ goto L_ext_b61d9;
    /* b61d1 */ *(u64*)(rsp) &= 0x0;
    /* b61d6 */ r12d ^= r12d;
    /* b61d9 */ /* cmp *(u8*)(r15 + 0x241), 0x0 */
    /* b61e1 */ if ((*(u8*)(r15 + 0x241) == 0x0)) goto L_ext_b61eb; /* outside */
    /* b61e3 */ rdi = r15;
    /* b61e6 */ fn_b1450(a0, a1, a2, a3, a4, a5);
    /* b61eb */ /* cmp *(u8*)(r15 + 0x239), 0x0 */
    /* b61f3 */ if ((*(u8*)(r15 + 0x239) == 0x0)) goto L_ext_b632d; /* outside */
    /* b61f9 */ *(u8*)(r15 + 0x23A) = 0x1;
    /* b6201 */ *(u8*)(r15 + 0x23F) = 0x1;
    /* b6209 */ *(u32*)(r15 + 0x64) |= 0xFFFFFFFF;
    /* b620e */ *(u16*)(r15 + 0x7A) |= 0xFFFF;
    /* b6214 */ *(u16*)(r15 + 0x224) |= 0xFFFF;
    /* b621d */ *(u16*)(r15 + 0x218) |= 0xFFFF;
    /* b6226 */ *(u32*)(r15 + 0x210) |= 0xFFFFFFFF;
    /* b622e */ *(u16*)(r15 + 0x214) |= 0xFFFF;
    /* b6237 */ *(u32*)(r15 + 0x20A) |= 0xFFFFFFFF;
    /* b623f */ /* test r12, r12 */
    /* b6242 */ *(u8*)(rsp + 0x8) = (((r12 & r12) != 0) ? 1 : 0); /* setne */
    /* b6247 */ r13d ^= r13d;
    /* b624a */ /* cmp *(u32*)(rsp + 0x14), r13d */
    /* b624f */ if (((s32)*(u32*)(rsp + 0x14) <= (s32)r13d)) goto L_ext_b632d; /* outside */
    /* b6255 */ /* asm: rsi, r13, 0x74 */
    /* b6259 */ r8 = *(u64*)(r15 + 0x18);
    /* b625d */ r8 += rsi;
    /* b6260 */ /* cmp ebp, r13d */
    /* b6263 */ if (((s32)ebp <= (s32)r13d)) goto L_ext_b627c; /* outside */
    /* b6265 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* b626a */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_b627c; /* outside */
    /* b626c */ push(0x73);
    /* b626e */ rsi += r12;
    /* b6271 */ pop(rcx);
    /* b6272 */ rdi = r8;
    /* b6275 */ /* byte ptr [rdi], byte ptr [rsi] */
    /* b6277 */ goto L_ext_b6317;
    /* b627c */ xmm0 = *(f32*)(r8 + 0x14);
    /* b6282 */ *(u64*)(rsp + 0x18) = r8;
    /* b6287 */ esi ^= esi;
    /* b6289 */ *(u64*)(rsp + 0x7C) &= 0x0;
    /* b628f */ *(f32*)(rsp + 0x10) = xmm0;
    /* b6295 */ *(u64*)(rsp + 0x84) &= 0x0;
    /* b629e */ push(0x74);
    /* b62a0 */ pop(rdx);
    /* b62a1 */ rdi = (u64)(rsp + 0x58);
    /* b62a6 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b62ab */ *(u8*)(rsp + 0xC9) &= 0xFC;
    /* b62b3 */ rax = 0xFF00FFFFFFFFFF;
    /* b62bd */ *(u32*)(rsp + 0x68) = 0xBF800000;
    /* b62c5 */ *(u32*)(rsp + 0x74) = 0xBF800000;
    /* b62cd */ *(u64*)(rsp + 0xB4) = rax;
    /* b62d5 */ *(u16*)(rsp + 0xBC) = 0xFF;
    /* b62df */ *(u64*)(rsp + 0xAC) |= -0x1;
    /* b62e8 */ push(0x73);
    /* b62ea */ pop(rcx);
    /* b62eb */ r8 = *(u64*)(rsp + 0x18);
    /* b62f0 */ xmm0 = *(f32*)(rsp + 0x10);
    /* b62f6 */ rdi = r8;
    /* b62f9 */ rsi = (u64)(rsp + 0x58);
    /* b62fe */ /* byte ptr [rdi], byte ptr [rsi] */
    /* b6300 */ *(u8*)(r8 + 0x6D) = 0x1;
    /* b6305 */ *(u16*)(r8 + 0x66) = 0x101;
    /* b630c */ *(u8*)(r8 + 0x68) = 0x1;
    /* b6311 */ *(f32*)(r8 + 0x14) = xmm0;
    /* b6317 */ rax = *(u64*)(r15 + 0x28);
    /* b631b */ *(u16*)(rax r13 * 2) = r13w;
    /* b6320 */ *(u16*)(r8 + 0x56) = r13w;
    /* b6325 */ r13++;
    /* b6328 */ goto L_ext_b624a;
    /* b632d */ /* cmp *(u64*)(rsp), 0x0 */
    /* b6332 */ if ((*(u64*)(rsp) == 0x0)) goto L_ext_b633d; /* outside */
    /* b6334 */ rdi = *(u64*)(rsp);
    /* b6338 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b633d */ /* cmp *(u8*)(r15 + 0x23E), 0x0 */
    /* b6345 */ if ((*(u8*)(r15 + 0x23E) == 0x0)) goto L_ext_b634f; /* outside */
    /* b6347 */ rdi = r15;
    /* b634a */ fn_b48b0(a0, a1, a2, a3, a4, a5);
    /* b634f */ xmm0 = *(f32*)(rbx + 0x10A8);
    /* b6357 */ dl = 0x1;
    /* b6359 */ xmm1 = *(f32*)(r15 + 0xE4);
    /* b6362 */ /* asm: xmm1, xmm0 */
    /* b6365 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* b6368 */ if (/* ne */ flags) eax = edx;
    /* b636b */ /* test al, al */
    /* b636d */ if (((al & al) == 0)) goto L_ext_b63a9; /* outside */
    /* b636f */ xmm2 = 0;
    /* b6372 */ /* asm: xmm1, xmm2 */
    /* b6375 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* b6378 */ if (/* ne */ flags) eax = edx;
    /* b637b */ /* test al, al */
    /* b637d */ if (((al & al) == 0)) goto L_ext_b63a9; /* outside */
    /* b637f */ xmm2 = xmm0;
    /* b6382 */ eax ^= eax;
    /* b6384 */ /* asm: xmm2, xmm1 */
    /* b6388 */ /* cmp *(u32*)(rsp + 0x14), eax */
    /* b638c */ if (((s32)*(u32*)(rsp + 0x14) <= (s32)eax)) goto L_ext_b63a9; /* outside */
    /* b638e */ /* asm: rdx, rax, 0x74 */
    /* b6392 */ rdx += *(u64*)(r15 + 0x18);
    /* b6396 */ rax++;
    /* b6399 */ xmm1 = *(f32*)(rdx + 0x10);
    /* b639e */ /* asm: xmm1, xmm2 */
    /* b63a2 */ *(f32*)(rdx + 0x10) = xmm1;
    /* b63a7 */ goto L_ext_b6388;
    /* b63a9 */ *(f32*)(r15 + 0xE4) = xmm0;
    /* b63b2 */ *(u8*)(r14 + 0xD1) = 0x1;
    /* b63ba */ /* cmp *(u32*)(r15 + 0x190), 0x0 */
    /* b63c2 */ if (((s32)*(u32*)(r15 + 0x190) <= (s32)0x0)) goto L_ext_b63d2; /* outside */
    /* b63c4 */ rdi = (u64)(r15 + 0x190);
    /* b63cb */ esi ^= esi;
    /* b63cd */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* b63d2 */ rdi = r15;
    /* b63d5 */ bpl = 0x1;
    /* b63d8 */ fn_aeba0(a0, a1, a2, a3, a4, a5);
    /* b63dd */ goto L_ext_b641e;
    /* b63df */ xmm2 = 0;
    /* b63e2 */ xmm0 = *(f32*)(g_ef5ec);
    /* b63ea */ xmm1 = xmm2;
    /* b63ed */ goto L_ext_b5ec7;
    /* b63f2 */ xmm0 = 0;
    /* b63f5 */ xmm2 = xmm0;
    /* b63f8 */ goto L_ext_b5ec4;
    /* b63fd */ /* asm: xmm0, dword ptr [rip + 0x391ec] */
    /* b6404 */ if (/* p */ flags) goto L_ext_b5b67; /* outside */
    /* b640a */ eax = xmm0;
    /* b640e */ esi = xmm1;
    /* b6412 */ if (/* e */ flags) eax = esi;
    /* b6415 */ xmm0 = eax;
    /* b6419 */ goto L_ext_b5b67;
    /* b641e */ rsp += 0xE8;
    /* b6425 */ eax = ebp;
    /* b6427 */ pop(rbx);
    /* b6428 */ pop(rbp);
    /* b6429 */ pop(r12);
    /* b642b */ pop(r13);
    /* b642d */ pop(r14);
    /* b642f */ pop(r15);
    /* b6431 */ return rax;
}
