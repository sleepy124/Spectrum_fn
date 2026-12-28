// fn_70120_loaded_config_02d
// address 0x70120  size 0xfa  instructions 155
// callers: fn_70390_data_goldhen_spectrum_active_bin
// calls:   fn_68750_spread_hook_ranged_class_unavailable, fn_6efe6, fn_6fc10, fn_6fc60, fn_6fc90, fn_6ffc0, fn_6ffe0, fn_70070, fn_73010, imp_1c980, imp_1c9b0
// str 0x78885 "Loaded Config %02d"
// str 0x78898 "Waiting for hooks"
// global g_6fc10 (width 8)
// global g_78b30 (width 8)
// global g_78b50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_70120_loaded_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 70120 */ push(r15);
    /* 70122 */ push(r14);
    /* 70124 */ push(r13);
    /* 70126 */ push(r12);
    /* 70128 */ push(rbp);
    /* 70129 */ push(rbx);
    /* 7012a */ rsp -= 0x18;
    /* 7012e */ fn_73010(a0, a1, a2, a3, a4, a5);
    /* 70133 */ *(u32*)(rsp + 0xC) = eax;
    /* 70137 */ /* test eax, eax */
    /* 70139 */ if (((eax & eax) == 0)) goto L_ext_7037c; /* outside */
    /* 7013f */ rbx = (u64)&g_6fc10;
    /* 70146 */ /* cmp *(u32*)(rbx - 0x14000), 0x0 */
    /* 7014d */ if ((*(u32*)(rbx - 0x14000) == 0x0)) goto L_ext_7037c; /* outside */
    /* 70153 */ /* cmp *(u32*)(rbx - 0x13FF0), 0x0 */
    /* 7015a */ if ((*(u32*)(rbx - 0x13FF0) != 0x0)) goto L_70169;
    /* 7015c */ /* cmp *(u32*)(rbx - 0x13FEC), 0x0 */
    /* 70163 */ if ((*(u32*)(rbx - 0x13FEC) == 0x0)) goto L_ext_7037c; /* outside */

    L_70169:
    /* 70169 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 7016e */ /* test eax, eax */
    /* 70170 */ if (((eax & eax) != 0)) goto L_ext_7037c; /* outside */
    /* 70176 */ fn_6ffc0(a0, a1, a2, a3, a4, a5);
    /* 7017b */ /* test eax, eax */
    /* 7017d */ if (((eax & eax) == 0)) goto L_ext_7037c; /* outside */
    /* 70183 */ rbp = (u64)&g_6fc10;
    /* 7018a */ r14 = *(u64*)(rbp - 0x16648);
    /* 70191 */ /* test r14, r14 */
    /* 70194 */ if (((r14 & r14) == 0)) goto L_ext_70293; /* outside */
    /* 7019a */ r12 = (u64)(rbp - 0x14000);
    /* 701a1 */ /* cmp *(u32*)(rbp - 0x13FF0), 0x0 */
    /* 701a8 */ if ((*(u32*)(rbp - 0x13FF0) == 0x0)) goto L_ext_70293; /* outside */
    /* 701ae */ *(u32*)(r12 + 0x14) &= 0x0;
    /* 701b4 */ r13 = (u64)&g_78b50;
    /* 701bb */ r15d ^= r15d;

    L_701be:
    /* 701be */ esi = *(u32*)(r13 + 0x14);
    /* 701c2 */ rcx = *(u64*)(r12 r15 * 8 + 0x88);
    /* 701ca */ rdi = r13;
    /* 701cd */ /* test esi, esi */
    /* 701cf */ if (((esi & esi) == 0)) goto L_701f5;
    /* 701d1 */ fn_6fc90(a0, a1, a2, a3, a4, a5);
    /* 701d6 */ /* cmp rax, rcx */
    /* 701d9 */ if ((rax == rcx)) goto L_ext_7021a; /* outside */
    /* 701db */ /* test rcx, rcx */
    /* 701de */ if (((rcx & rcx) != 0)) goto L_701ee;
    /* 701e0 */ push(0x1);
    /* 701e2 */ edi = *(u32*)(r13);
    /* 701e6 */ pop(rsi);
    /* 701e7 */ fn_68750_spread_hook_ranged_class_unavailable(a0, a1, a2, a3, a4, a5);
    /* 701ec */ goto L_ext_7021a;

    L_701ee:
    /* 701ee */ *(u32*)(r12 + 0x14) |= esi;
    /* 701f3 */ goto L_ext_7021a;

    L_701f5:
    /* 701f5 */ fn_6fc60(a0, a1, a2, a3, a4, a5);
    /* 701fa */ /* asm: rsi, rax */
    /* 701fc */ al = *(u8*)(r13 + 0x5);
    /* 70200 */ /* test al, al */
    /* 70202 */ if (((al & al) != 0)) goto L_7020f;
    /* 70204 */ al = *(u8*)(rsi);
    /* 70206 */ eax &= 0xFFFFFFFE;
    /* 70209 */ eax |= ecx;
    /* 7020b */ *(u8*)(rsi) = al;
    /* 7020d */ goto L_ext_7021a;

    L_7020f:
    /* 7020f */ al--;
    /* 70211 */ if (/* ne */ flags) goto L_70217;
    /* 70213 */ *(u32*)(rsi) = ecx;
    /* 70215 */ goto L_ext_7021a;

    L_70217:
    /* 70217 */ *(u64*)(rsi) = rcx;
    /* 7021a */ r15++;
    /* 7021d */ r13 += 0x18;
    /* 70221 */ /* cmp r15, 0x5E */
    /* 70225 */ if ((r15 != 0x5E)) goto L_701be;
    /* 70227 */ r8 = (u64)&g_78b30;
    /* 7022e */ rbp -= 0x13C88;
    /* 70235 */ r10 = (u64)(r8 + 0x18);
    /* 70239 */ r9 = (u64)&g_6fc10;
    /* 70240 */ eax = *(u32*)(r8);
    /* 70243 */ push(0x78);
    /* 70245 */ rsi = rbp;
    /* 70248 */ r8 += 0x4;
    /* 7024c */ pop(rdx);
    /* 7024d */ rbp += 0x78;
    /* 70251 */ rdi = (u64)(r9 rax - 0x6C400);
    /* 70259 */ fn_6fc10(a0, a1, a2, a3, a4, a5);
    /* 7025e */ /* cmp r8, r10 */
    /* 70261 */ if ((r8 != r10)) goto L_ext_70240; /* outside */
    /* 70263 */ rsi = (u64)(r12 + 0x648);
    /* 7026b */ rdi = (u64)(r9 - 0x26DD0);
    /* 70272 */ fn_6fc10(a0, a1, a2, a3, a4, a5);
    /* 70277 */ *(u64*)(r14 + 0xAD90) &= 0x0;
    /* 7027f */ *(u64*)(r14 + 0xACF0) &= 0x0;
    /* 70287 */ *(u32*)(r12 + 0x10) &= 0x0;
    /* 7028d */ *(u64*)(r12 + 0x18) &= 0x0;
    /* 70293 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 70298 */ rdx = (u64)&g_6fc10;
    /* 7029f */ /* cmp *(u64*)(rdx - 0x16648), 0x0 */
    /* 702a7 */ if ((*(u64*)(rdx - 0x16648) == 0x0)) goto L_ext_70321; /* outside */
    /* 702a9 */ /* cmp rax, *(u64*)(rbx - 0x13FE8) */
    /* 702b0 */ if (((u64)rax < (u64)*(u64*)(rbx - 0x13FE8))) goto L_ext_70321; /* outside */
    /* 702b2 */ rax += 0x7A120;
    /* 702b8 */ rbp = (u64)&g_78b50;
    /* 702bf */ r12d ^= r12d;
    /* 702c2 */ *(u64*)(rbx - 0x13FE8) = rax;
    /* 702c9 */ r14d = *(u32*)(rbp + 0x14);
    /* 702cd */ /* test r14d, r14d */
    /* 702d0 */ if (((r14d & r14d) == 0)) goto L_ext_70314; /* outside */
    /* 702d2 */ /* test *(u32*)(rbx - 0x13FEC), r14d */
    /* 702d9 */ if (((*(u32*)(rbx - 0x13FEC) & r14d) == 0)) goto L_ext_70314; /* outside */
    /* 702db */ rdi = rbp;
    /* 702de */ fn_6fc90(a0, a1, a2, a3, a4, a5);
    /* 702e3 */ /* cmp rax, *(u64*)(rbx r12 * 8 - 0x13F78) */
    /* 702eb */ if ((rax == *(u64*)(rbx r12 * 8 - 0x13F78))) goto L_ext_7030a; /* outside */
    /* 702ed */ push(0x1);
    /* 702ef */ edi = *(u32*)(rbp);
    /* 702f2 */ pop(rsi);
    /* 702f3 */ fn_68750_spread_hook_ranged_class_unavailable(a0, a1, a2, a3, a4, a5);
    /* 702f8 */ rdi = rbp;
    /* 702fb */ fn_6fc90(a0, a1, a2, a3, a4, a5);
    /* 70300 */ /* cmp rax, *(u64*)(rbx r12 * 8 - 0x13F78) */
    /* 70308 */ if ((rax != *(u64*)(rbx r12 * 8 - 0x13F78))) goto L_ext_70314; /* outside */
    /* 7030a */ r14d = ~r14d;
    /* 7030d */ *(u32*)(rbx - 0x13FEC) &= r14d;
    /* 70314 */ r12++;
    /* 70317 */ rbp += 0x18;
    /* 7031b */ /* cmp r12, 0x5E */
    /* 7031f */ if ((r12 != 0x5E)) goto L_ext_702c9; /* outside */
    /* 70321 */ /* cmp *(u32*)(rbx - 0x13FA0), 0x0 */
    /* 70328 */ if ((*(u32*)(rbx - 0x13FA0) != 0x0)) goto L_ext_70377; /* outside */
    /* 7032a */ ecx = *(u32*)(rbx - 0x13FF4);
    /* 70330 */ /* cmp *(u32*)(rbx - 0x13FF0), 0x0 */
    /* 70337 */ if ((*(u32*)(rbx - 0x13FF0) != 0x0)) goto L_ext_70360; /* outside */
    /* 70339 */ /* cmp *(u32*)(rbx - 0x13FEC), 0x0 */
    /* 70340 */ if ((*(u32*)(rbx - 0x13FEC) != 0x0)) goto L_ext_70360; /* outside */
    /* 70342 */ /* test ecx, ecx */
    /* 70344 */ if (((ecx & ecx) == 0)) goto L_ext_70377; /* outside */
    /* 70346 */ push(0x40);
    /* 70348 */ rdi = (u64)(rbx - 0x13FE0);
    /* 7034f */ pop(rsi);
    /* 70350 */ eax ^= eax;
    /* 70352 */ rdx = (u64)&str_78885; /* "Loaded Config %02d" */
    /* 70359 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 7035e */ goto L_ext_70377;
    /* 70360 */ /* test ecx, ecx */
    /* 70362 */ if (((ecx & ecx) == 0)) goto L_ext_70377; /* outside */
    /* 70364 */ rdi = (u64)(rbx - 0x13FE0);
    /* 7036b */ rsi = (u64)&str_78898; /* "Waiting for hooks" */
    /* 70372 */ fn_70070(a0, a1, a2, a3, a4, a5);
    /* 70377 */ fn_6ffe0(a0, a1, a2, a3, a4, a5);
    /* 7037c */ eax = *(u32*)(rsp + 0xC);
    /* 70380 */ rsp += 0x18;
    /* 70384 */ pop(rbx);
    /* 70385 */ pop(rbp);
    /* 70386 */ pop(r12);
    /* 70388 */ pop(r13);
    /* 7038a */ pop(r14);
    /* 7038c */ pop(r15);
    /* 7038e */ return rax;
}
