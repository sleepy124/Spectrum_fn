// fn_d9f50_fortplayerpawnathena
// address 0xd9f50  size 0xcd  instructions 219
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_67188, fn_6f23e, fn_6f366, fn_d8350, fn_d8770, fn_d8870, fn_d8940, fn_d8f30, fn_d92c0, fn_d9d90, imp_1c980
// str 0x10611c "FortPlayerPawnAthena"
// global g_d6fb30 (width 4)
// global g_d6fb40 (width 4)
// global g_d6fb50 (width 4)
// global g_d6fb60 (width 4)
// global g_d6fb70 (width 8)
// global g_d6fb90 (width 8)
// global g_d6fbf0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9f50_fortplayerpawnathena(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9f50 */ push(r15);
    /* d9f52 */ push(r14);
    /* d9f54 */ push(r13);
    /* d9f56 */ push(r12);
    /* d9f58 */ push(rbp);
    /* d9f59 */ push(rbx);
    /* d9f5a */ rsp -= 0x198;
    /* d9f61 */ *(u64*)(rsp + 0x8) = rdi;
    /* d9f66 */ *(u32*)(g_d6fb40) = 0x0;
    /* d9f70 */ fn_d8f30(a0, a1, a2, a3, a4, a5);
    /* d9f75 */ /* test al, al */
    /* d9f77 */ if (((al & al) == 0)) goto L_da007;
    /* d9f7d */ rbp = (u64)(rsp + 0x38);
    /* d9f82 */ rdi = *(u64*)(rsp + 0x8);
    /* d9f87 */ *(u64*)(rsp + 0x40) &= 0x0;
    /* d9f8d */ rsi = rbp;
    /* d9f90 */ *(u64*)(rsp + 0x58) &= 0x0;
    /* d9f96 */ *(u64*)(rsp + 0x60) &= 0x0;
    /* d9f9c */ *(u64*)(rsp + 0x68) &= 0x0;
    /* d9fa2 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* d9fa7 */ /* test al, al */
    /* d9fa9 */ if (((al & al) == 0)) goto L_da007;
    /* d9fab */ r15 = *(u64*)(rsp + 0x60);
    /* d9fb0 */ /* test r15, r15 */
    /* d9fb3 */ if (((r15 & r15) == 0)) goto L_da007;
    /* d9fb5 */ r14 = *(u64*)(rsp + 0x68);
    /* d9fba */ /* test r14, r14 */
    /* d9fbd */ if (((r14 & r14) == 0)) goto L_da007;
    /* d9fbf */ rax = *(u64*)(rsp + 0x40);
    /* d9fc4 */ esi ^= esi;
    /* d9fc6 */ r13 = *(u64*)(rsp + 0x58);
    /* d9fcb */ rdi = (u64)&str_10611c; /* "FortPlayerPawnAthena" */
    /* d9fd2 */ *(u64*)(rsp) = rax;
    /* d9fd6 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* d9fdb */ rdi = r13;
    /* d9fde */ /* asm: rsi, rax */
    /* d9fe0 */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* d9fe5 */ /* test al, al */
    /* d9fe7 */ if (((al & al) == 0)) goto L_da007;
    /* d9fe9 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* d9fee */ rsi = (u64)&g_d6fb90;
    /* d9ff5 */ rdi = rbp;
    /* d9ff8 */ /* asm: rdx, rax */
    /* d9ffa */ fn_d8350(a0, a1, a2, a3, a4, a5);
    /* d9fff */ /* test al, al */
    /* da001 */ /* asm: rsi, rax */
    /* da003 */ if (/* ne */ flags) goto L_ext_da01d; /* outside */
    /* da005 */ goto L_ext_da026;

    L_da007:
    /* da007 */ rsp += 0x198;
    /* da00e */ pop(rbx);
    /* da00f */ pop(rbp);
    /* da010 */ pop(r12);
    /* da012 */ pop(r13);
    /* da014 */ pop(r14);
    /* da016 */ pop(r15);
    /* da018 */ return fn_d95e0(a0, a1, a2, a3, a4, a5); /* tail */
    /* da01d */ /* cmp rdx, *(u64*)(g_d6fb70) */
    /* da024 */ if (((u64)rdx >= (u64)*(u64*)(g_d6fb70))) goto L_ext_da03e; /* outside */
    /* da026 */ push(0x16);
    /* da028 */ /* asm: rdi, rax */
    /* da02a */ pop(rcx);
    /* da02b */ rsi = rbp;
    /* da02e */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* da030 */ *(u64*)(g_d6fb70) = rdx;
    /* da037 */ *(u32*)(g_d6fb60) &= 0x0;
    /* da03e */ eax = *(u32*)(g_d6fb60);
    /* da044 */ /* cmp eax, 0x2 */
    /* da047 */ if (((s32)eax > (s32)0x2)) goto L_ext_da05a; /* outside */
    /* da049 */ eax++;
    /* da04b */ *(u32*)(g_d6fb60) = eax;
    /* da051 */ /* cmp eax, 0x3 */
    /* da054 */ if ((eax != 0x3)) goto L_ext_da31c; /* outside */
    /* da05a */ rdx -= *(u64*)(g_d6fb70);
    /* da061 */ /* cmp rdx, 0xF423F */
    /* da068 */ if (((u64)rdx <= (u64)0xF423F)) goto L_ext_da31c; /* outside */
    /* da06e */ r12 = *(u64*)(r13 + 0x9F0);
    /* da075 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* da07a */ /* asm: rbx, rax */
    /* da07c */ rdi = r12;
    /* da07f */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da084 */ /* test rbx, rbx */
    /* da087 */ if (((rbx & rbx) == 0)) goto L_ext_da31c; /* outside */
    /* da08d */ /* test eax, eax */
    /* da08f */ if (((eax & eax) == 0)) goto L_ext_da31c; /* outside */
    /* da095 */ /* cmp *(u32*)(rbx + 0xAD50), 0x0 */
    /* da09c */ if ((*(u32*)(rbx + 0xAD50) != 0x0)) goto L_ext_da31c; /* outside */
    /* da0a2 */ /* cmp *(u32*)(rbx + 0x2C), 0x0 */
    /* da0a6 */ if ((*(u32*)(rbx + 0x2C) != 0x0)) goto L_ext_da31c; /* outside */
    /* da0ac */ eax = *(u32*)(r12 + 0xC);
    /* da0b1 */ rdi = *(u64*)(rsp);
    /* da0b5 */ rsi = (u64)(rsp + 0x20);
    /* da0ba */ *(u32*)(rsp + 0x14) = eax;
    /* da0be */ fn_67188(a0, a1, a2, a3, a4, a5);
    /* da0c3 */ /* test eax, eax */
    /* da0c5 */ if (((eax & eax) == 0)) goto L_ext_da31c; /* outside */
    /* da0cb */ fn_d8f30(a0, a1, a2, a3, a4, a5);
    /* da0d0 */ /* test al, al */
    /* da0d2 */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da0d8 */ rdi = *(u64*)(rsp + 0x8);
    /* da0dd */ rsi = (u64)(rsp + 0x90);
    /* da0e5 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* da0ea */ /* test al, al */
    /* da0ec */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da0f2 */ rsi = (u64)(rsp + 0x90);
    /* da0fa */ rdi = rbp;
    /* da0fd */ fn_d8350(a0, a1, a2, a3, a4, a5);
    /* da102 */ /* test al, al */
    /* da104 */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da10a */ rdi = *(u64*)(rbx + 0x6318);
    /* da111 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da116 */ /* test eax, eax */
    /* da118 */ if (((eax & eax) == 0)) goto L_ext_da31c; /* outside */
    /* da11e */ rax = *(u64*)(rbx + 0x6318);
    /* da125 */ eax = *(u32*)(rax + 0xC);
    /* da128 */ /* cmp *(u32*)(rbx + 0x6328), eax */
    /* da12e */ if ((*(u32*)(rbx + 0x6328) != eax)) goto L_ext_da31c; /* outside */
    /* da134 */ esi ^= esi;
    /* da136 */ rdi = (u64)&str_10611c; /* "FortPlayerPawnAthena" */
    /* da13d */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* da142 */ rdi = *(u64*)(rbx + 0x6318);
    /* da149 */ /* asm: rsi, rax */
    /* da14b */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* da150 */ /* test al, al */
    /* da152 */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da158 */ rsp -= 0x20;
    /* da15c */ rax = *(u64*)(rsp + 0x50);
    /* da161 */ xmm0 = *(v4f32*)(rsp + 0x40);
    /* da166 */ *(u64*)(rsp + 0x10) = rax;
    /* da16b */ *(v4f32*)(rsp) = xmm0;
    /* da16f */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* da174 */ rsp += 0x20;
    /* da178 */ /* test al, al */
    /* da17a */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da180 */ xmm0 = *(v4f32*)(rbx + 0xAD70);
    /* da187 */ rsp -= 0x20;
    /* da18b */ *(v4f32*)(rsp) = xmm0;
    /* da18f */ rax = *(u64*)(rbx + 0xAD80);
    /* da196 */ *(u64*)(rsp + 0x10) = rax;
    /* da19b */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* da1a0 */ rsp += 0x20;
    /* da1a4 */ /* test al, al */
    /* da1a6 */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da1ac */ rdi = (u64)(rsp + 0xE8);
    /* da1b4 */ push(0x16);
    /* da1b6 */ pop(rcx);
    /* da1b7 */ rsi = rbp;
    /* da1ba */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* da1bc */ eax = *(u32*)(rbx + 0x6328);
    /* da1c2 */ rbp = *(u64*)(rbx + 0x6318);
    /* da1c9 */ *(u32*)(rsp + 0x8) = eax;
    /* da1cd */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* da1d2 */ xmm0 = *(v4f32*)(rsp + 0x20);
    /* da1d7 */ rdi = (u64)(rsp + 0xE8);
    /* da1df */ *(u64*)(rsp + 0x108) = r13;
    /* da1e7 */ /* asm: rdx, rax */
    /* da1e9 */ rax = *(u64*)(rsp + 0x30);
    /* da1ee */ *(u64*)(rsp + 0x110) = r15;
    /* da1f6 */ *(v4f32*)(rsp + 0x160) = xmm0;
    /* da1fe */ xmm0 = *(v4f32*)(rbx + 0xAD70);
    /* da205 */ *(u64*)(rsp + 0x170) = rax;
    /* da20d */ rax = *(u64*)(rbx + 0xAD80);
    /* da214 */ *(u64*)(rsp + 0x118) = r14;
    /* da21c */ *(u64*)(rsp + 0x188) = rax;
    /* da224 */ rax = *(u64*)(rsp);
    /* da228 */ *(u64*)(rsp + 0x140) = r12;
    /* da230 */ *(u64*)(rsp + 0xF0) = rax;
    /* da238 */ eax = *(u32*)(rsp + 0x14);
    /* da23c */ *(u64*)(rsp + 0x148) = rbp;
    /* da244 */ *(u32*)(rsp + 0x150) = eax;
    /* da24b */ eax = *(u32*)(rsp + 0x8);
    /* da24f */ *(u64*)(rsp + 0x158) = rdx;
    /* da257 */ *(u32*)(rsp + 0x154) = eax;
    /* da25e */ *(u64*)(rsp + 0x18) = rdx;
    /* da263 */ *(v4f32*)(rsp + 0x178) = xmm0;
    /* da26b */ fn_d8940(a0, a1, a2, a3, a4, a5);
    /* da270 */ /* test al, al */
    /* da272 */ if (((al & al) == 0)) goto L_ext_da31c; /* outside */
    /* da278 */ push(0x1);
    /* da27a */ pop(rax);
    /* da27b */ /* asm: dword ptr [rip + 0xc958cf], eax */
    /* da281 */ /* test eax, eax */
    /* da283 */ if (((eax & eax) != 0)) goto L_ext_da31c; /* outside */
    /* da289 */ rax = *(u64*)(rsp);
    /* da28d */ rdx = *(u64*)(rsp + 0x18);
    /* da292 */ *(u64*)(rsp + 0x108) = r13;
    /* da29a */ rdi = (u64)&g_d6fbf0;
    /* da2a1 */ *(u64*)(rsp + 0x110) = r15;
    /* da2a9 */ *(u64*)(rsp + 0xF0) = rax;
    /* da2b1 */ eax = *(u32*)(rsp + 0x14);
    /* da2b5 */ *(u64*)(rsp + 0x158) = rdx;
    /* da2bd */ *(u32*)(rsp + 0x150) = eax;
    /* da2c4 */ eax = *(u32*)(rsp + 0x8);
    /* da2c8 */ *(u64*)(rsp + 0x118) = r14;
    /* da2d0 */ *(u32*)(rsp + 0x154) = eax;
    /* da2d7 */ eax = *(u32*)(g_d6fb30);
    /* da2dd */ *(u64*)(rsp + 0x140) = r12;
    /* da2e5 */ *(u64*)(rsp + 0x148) = rbp;
    /* da2ed */ eax++;
    /* da2ef */ push(0x2A);
    /* da2f1 */ pop(rcx);
    /* da2f2 */ edx = eax;
    /* da2f4 */ rsi = (u64)(rsp + 0xE8);
    /* da2fc */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* da2fe */ if (/* ne */ flags) goto L_ext_da306; /* outside */
    /* da300 */ push(0x1);
    /* da302 */ pop(rdx);
    /* da303 */ push(0x1);
    /* da305 */ pop(rax);
    /* da306 */ *(u32*)(g_d6fb30) = edx;
    /* da30c */ *(u32*)(g_d6fb40) = eax;
    /* da312 */ *(u32*)(g_d6fb50) = 0x0;
    /* da31c */ rsp += 0x198;
    /* da323 */ pop(rbx);
    /* da324 */ pop(rbp);
    /* da325 */ pop(r12);
    /* da327 */ pop(r13);
    /* da329 */ pop(r14);
    /* da32b */ pop(r15);
    /* da32d */ return rax;
}
