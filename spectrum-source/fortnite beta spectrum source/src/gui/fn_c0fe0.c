// fn_c0fe0
// address 0xc0fe0  size 0x87  instructions 177
// callers: (none)
// calls:   fn_86ef0, fn_87a80, fn_87b90, fn_92060, fn_a8680, fn_d59e0, fn_d5f60
// global g_b65f0 (width 8)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0fe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0fe0 */ push(r15);
    /* c0fe2 */ eax ^= eax;
    /* c0fe4 */ push(r14);
    /* c0fe6 */ push(r13);
    /* c0fe8 */ push(r12);
    /* c0fea */ push(rbp);
    /* c0feb */ push(rbx);
    /* c0fec */ rsp -= 0x38;
    /* c0ff0 */ r13 = *(u64*)(g_ef650);
    /* c0ff7 */ rbp = *(u64*)(r13);
    /* c0ffb */ r14 = *(u64*)(rbp + 0x1390);
    /* c1002 */ /* cmp *(u8*)(r14 + 0xD1), 0x0 */
    /* c100a */ if ((*(u8*)(r14 + 0xD1) != 0x0)) goto L_ext_c12af; /* outside */
    /* c1010 */ /* edx, 0x14 */
    /* c1014 */ r12d = edx;
    /* c1017 */ r15 = rsi;
    /* c101a */ rbx = rdi;
    /* c101d */ if (/* b */ flags) goto L_c1027;
    /* c101f */ edi = *(u32*)(rdi + 0x1C);
    /* c1022 */ fn_92060(a0, a1, a2, a3, a4, a5);

    L_c1027:
    /* c1027 */ rax = *(u64*)(r13);
    /* c102b */ rdx = *(u64*)(rax + 0x2240);
    /* c1032 */ /* cmp rbx, rdx */
    /* c1035 */ if (((u64)rbx >= (u64)rdx)) goto L_c103f;

    L_c1037:
    /* c1037 */ rdx = rbx;
    /* c103a */ eax |= 0xFFFFFFFF;
    /* c103d */ goto L_ext_c1067;

    L_c103f:
    /* c103f */ rax = (s32)*(u32*)(rax + 0x2238);
    /* c1046 */ /* asm: rax, rax, 0xa8 */
    /* c104d */ rax += rdx;
    /* c1050 */ /* cmp rbx, rax */
    /* c1053 */ if (((u64)rbx >= (u64)rax)) goto L_c1037;
    /* c1055 */ rax = rbx;
    /* c1058 */ rax -= rdx;
    /* c105b */ edx ^= edx;
    /* c105d */ rax >>= 0x3;
    /* c1061 */ /* asm: eax, eax, 0x3cf3cf3d */
    /* c1067 */ *(u64*)(rsp + 0x20) = rdx;
    /* c106c */ ecx = *(u32*)(rbp + 0x2260);
    /* c1072 */ *(u32*)(rsp + 0x28) = eax;
    /* c1076 */ /* cmp ecx, *(u32*)(rbp + 0x2264) */
    /* c107c */ if ((ecx != *(u32*)(rbp + 0x2264))) goto L_ext_c10f9; /* outside */
    /* c107e */ r13d = (u64)(rcx + 0x1);
    /* c1082 */ /* test ecx, ecx */
    /* c1084 */ if (((ecx & ecx) != 0)) goto L_ext_c1092; /* outside */
    /* c1086 */ push(0x8);
    /* c1088 */ pop(rax);
    /* c1089 */ /* cmp r13d, eax */
    /* c108c */ if (((s32)r13d < (s32)eax)) r13d = eax;
    /* c1090 */ goto L_ext_c10a8;
    /* c1092 */ eax = ecx;
    /* c1094 */ push(0x2);
    /* c1096 */ pop(rsi);
    /* c1097 */ /* sign extend for idiv */
    /* c1098 */ /* rax = rdx:rax s/ esi */
    /* c109a */ eax += ecx;
    /* c109c */ /* cmp eax, r13d */
    /* c109f */ if (((s32)eax >= (s32)r13d)) r13d = eax;
    /* c10a3 */ /* cmp ecx, r13d */
    /* c10a6 */ if (((s32)ecx >= (s32)r13d)) goto L_ext_c10f9; /* outside */
    /* c10a8 */ rdi = (s32)r13d;
    /* c10ab */ rdi <<= 0x4;
    /* c10af */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c10b4 */ rsi = *(u64*)(rbp + 0x2268);
    /* c10bb */ /* asm: rcx, rax */
    /* c10bd */ /* test rsi, rsi */
    /* c10c0 */ if (((rsi & rsi) == 0)) goto L_ext_c10eb; /* outside */
    /* c10c2 */ rdx = (s32)*(u32*)(rbp + 0x2260);
    /* c10c9 */ rdi = rcx;
    /* c10cc */ *(u64*)(rsp + 0x8) = rcx;
    /* c10d1 */ rdx <<= 0x4;
    /* c10d5 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c10da */ rdi = *(u64*)(rbp + 0x2268);
    /* c10e1 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* c10e6 */ rcx = *(u64*)(rsp + 0x8);
    /* c10eb */ *(u64*)(rbp + 0x2268) = rcx;
    /* c10f2 */ *(u32*)(rbp + 0x2264) = r13d;
    /* c10f9 */ rdi = (s32)*(u32*)(rbp + 0x2260);
    /* c1100 */ rdi <<= 0x4;
    /* c1104 */ rdi += *(u64*)(rbp + 0x2268);
    /* c110b */ push(0x10);
    /* c110d */ pop(rdx);
    /* c110e */ rsi = (u64)(rsp + 0x20);
    /* c1113 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c1118 */ rax = *(u64*)(r14 + 0x118);
    /* c111f */ *(u32*)(rbp + 0x2260)++;
    /* c1125 */ *(u64*)(rbp + 0x2230) = rbx;
    /* c112c */ *(u64*)(rbx + 0x90) = rax;
    /* c1133 */ eax = *(u32*)(rbp + 0x12D8);
    /* c1139 */ *(u64*)(rbx) = r14;
    /* c113c */ /* cmp *(u32*)(rbx + 0x2C), eax */
    /* c113f */ if ((*(u32*)(rbx + 0x2C) != eax)) goto L_ext_c116f; /* outside */
    /* c1141 */ xmm0 = *(f32*)(rbx + 0x40);
    /* c1146 */ /* asm: xmm0, dword ptr [rbx + 0x84] */
    /* c114e */ xmm1 = *(f32*)(rbx + 0x34);
    /* c1153 */ *(f32*)(r14 + 0x11C) = xmm0;
    /* c115c */ *(f32*)(r14 + 0x118) = xmm1;
    /* c1165 */ *(u8*)(rbx + 0x7A)++;
    /* c1168 */ al = 0x1;
    /* c116a */ goto L_ext_c12af;
    /* c116f */ eax = *(u32*)(rbx + 0x18);
    /* c1172 */ eax ^= r12d;
    /* c1175 */ /* test al, 0x1 */
    /* c1177 */ if (((al & 0x1) != 0)) goto L_ext_c1188; /* outside */
    /* c1179 */ /* cmp *(u8*)(rbx + 0x7D), 0x0 */
    /* c117d */ if ((*(u8*)(rbx + 0x7D) == 0x0)) goto L_ext_c11a5; /* outside */
    /* c117f */ /* test r12d, 0x1 */
    /* c1186 */ if (((r12d & 0x1) != 0)) goto L_ext_c11a5; /* outside */
    /* c1188 */ rsi = (s32)*(u32*)(rbx + 0x8);
    /* c118c */ /* cmp rsi, 0x1 */
    /* c1190 */ if (((u64)rsi <= (u64)0x1)) goto L_ext_c11a5; /* outside */
    /* c1192 */ rdi = *(u64*)(rbx + 0x10);
    /* c1196 */ push(0x2C);
    /* c1198 */ rcx = (u64)&g_b65f0;
    /* c119f */ pop(rdx);
    /* c11a0 */ fn_d5f60(a0, a1, a2, a3, a4, a5);
    /* c11a5 */ xmm0 = *(v4f32*)(r15);
    /* c11a9 */ eax = r12d;
    /* c11ac */ *(u8*)(rbx + 0x7D) = 0x0;
    /* c11b0 */ al |= 0x80;
    /* c11b2 */ /* test r12d, 0x180 */
    /* c11b9 */ *(u8*)(rbx + 0x7B) = 0x1;
    /* c11bd */ *(v4f32*)(rbx + 0x34) = xmm0;
    /* c11c1 */ if (/* e */ flags) r12d = eax;
    /* c11c5 */ xmm0 = *(f32*)(rbx + 0x44);
    /* c11ca */ eax = *(u32*)(rbx + 0x2C);
    /* c11cd */ xmm1 = *(f32*)(rbx + 0x34);
    /* c11d2 */ *(u32*)(rbx + 0x18) = r12d;
    /* c11d6 */ r12d &= 0x200000;
    /* c11dd */ *(u32*)(rbx + 0x30) = eax;
    /* c11e0 */ eax = *(u32*)(rbp + 0x12D8);
    /* c11e6 */ /* cmp r12d, 0x1 */
    /* c11ea */ *(u32*)(rbx + 0x44) = 0x0;
    /* c11f1 */ /* asm: edi, edi */
    /* c11f3 */ *(f32*)(rbx + 0x48) = xmm0;
    /* c11f8 */ xmm0 = *(f32*)(rbp + 0xC64);
    /* c1200 */ edi &= 0x3;
    /* c1203 */ *(u32*)(rbx + 0x2C) = eax;
    /* c1206 */ edi += 0x23;
    /* c1209 */ *(f32*)(rbx + 0x84) = xmm0;
    /* c1211 */ /* asm: xmm0, dword ptr [rbx + 0x40] */
    /* c1216 */ rax = *(u64*)(rbp + 0xC50);
    /* c121d */ *(u32*)(rbx + 0x7E) = 0xFFFF0000;
    /* c1224 */ *(u64*)(rbx + 0x88) = rax;
    /* c122b */ *(u8*)(rbx + 0x7A) = 0x1;
    /* c122f */ *(f32*)(r14 + 0x11C) = xmm0;
    /* c1238 */ xmm0 = *(f32*)(g_efb48);
    /* c1240 */ *(f32*)(r14 + 0x118) = xmm1;
    /* c1249 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c124e */ xmm1 = *(f32*)(rbp + 0xCB0);
    /* c1256 */ xmm0 = 0;
    /* c1259 */ /* asm: xmm1, xmm0 */
    /* c125c */ if (/* be */ flags) goto L_ext_c1168; /* outside */
    /* c1262 */ xmm0 = *(f32*)(rbx + 0x40);
    /* c1267 */ xmm2 = *(f32*)(rbx + 0x70);
    /* c126c */ r8d ^= r8d;
    /* c126f */ /* asm: ecx, eax */
    /* c1270 */ rdi = *(u64*)(r14 + 0x2C0);
    /* c1277 */ rsi = (u64)(rsp + 0x18);
    /* c127c */ rdx = (u64)(rsp + 0x20);
    /* c1281 */ *(f32*)(rsp + 0x24) = xmm0;
    /* c1287 */ /* asm: xmm0, xmm1 */
    /* c128b */ *(f32*)(rsp + 0x20) = xmm2;
    /* c1291 */ xmm2 = *(f32*)(rbx + 0x6C);
    /* c1296 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* c129c */ xmm0 = 0;
    /* c129f */ *(f32*)(rsp + 0x18) = xmm2;
    /* c12a5 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* c12aa */ goto L_ext_c1168;
    /* c12af */ rsp += 0x38;
    /* c12b3 */ pop(rbx);
    /* c12b4 */ pop(rbp);
    /* c12b5 */ pop(r12);
    /* c12b7 */ pop(r13);
    /* c12b9 */ pop(r14);
    /* c12bb */ pop(r15);
    /* c12bd */ return rax;
}
