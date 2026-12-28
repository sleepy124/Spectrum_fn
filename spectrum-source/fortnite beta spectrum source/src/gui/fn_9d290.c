// fn_9d290
// address 0x9d290  size 0xf7  instructions 102
// callers: fn_9def0_sourceextern, fn_b0460, fn_b96f0_333, fn_c3dc0, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_878f0, fn_87900, fn_89b20, fn_8a250_s_s_s_s_s, fn_8a4d0, fn_916f0_invalid_flags_isitemhovered, fn_9d1f0
// global g_e805d (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d290(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d290 */ push(r14);
    /* 9d292 */ push(r13);
    /* 9d294 */ push(r12);
    /* 9d296 */ push(rbp);
    /* 9d297 */ push(rbx);
    /* 9d298 */ rbx = *(u64*)(g_143850);
    /* 9d29f */ r14 = *(u64*)(rbx + 0x1390);
    /* 9d2a6 */ /* cmp *(u64*)(rbx + 0x1398), r14 */
    /* 9d2ad */ if ((*(u64*)(rbx + 0x1398) != r14)) goto L_9d357;
    /* 9d2b3 */ push(0x1);
    /* 9d2b5 */ r12d = edx;
    /* 9d2b8 */ ebp = esi;
    /* 9d2ba */ pop(rdx);
    /* 9d2bb */ rsi = (u64)(rdi + 0x8);
    /* 9d2bf */ fn_8a4d0(a0, a1, a2, a3, a4, a5);
    /* 9d2c4 */ r13d = eax;
    /* 9d2c7 */ /* test al, al */
    /* 9d2c9 */ if (((al & al) != 0)) goto L_9d2d3;

    L_9d2cb:
    /* 9d2cb */ eax = r13d;
    /* 9d2ce */ goto L_ext_9d3fc;

    L_9d2d3:
    /* 9d2d3 */ eax = *(u32*)(rbx + 0x13EC);
    /* 9d2d9 */ /* cmp eax, ebp */
    /* 9d2db */ if ((eax == ebp)) goto L_9d2ef;
    /* 9d2dd */ /* test eax, eax */
    /* 9d2df */ if (((eax & eax) == 0)) goto L_9d2ef;
    /* 9d2e1 */ al = *(u8*)(rbx + 0x1400);
    /* 9d2e7 */ /* test al, al */
    /* 9d2e9 */ if (((al & al) == 0)) goto L_ext_9d3fc; /* outside */

    L_9d2ef:
    /* 9d2ef */ eax = *(u32*)(rbx + 0x1404);
    /* 9d2f5 */ /* cmp eax, ebp */
    /* 9d2f7 */ if ((eax == ebp)) goto L_9d314;
    /* 9d2f9 */ /* test eax, eax */
    /* 9d2fb */ if (((eax & eax) == 0)) goto L_9d314;
    /* 9d2fd */ /* cmp *(u8*)(rbx + 0x1411), 0x0 */
    /* 9d304 */ if ((*(u8*)(rbx + 0x1411) != 0x0)) goto L_9d314;
    /* 9d306 */ al = *(u8*)(rbx + 0x1416);
    /* 9d30c */ /* test al, al */
    /* 9d30e */ if (((al & al) == 0)) goto L_ext_9d3fc; /* outside */

    L_9d314:
    /* 9d314 */ /* r12d, 0xd */
    /* 9d319 */ if (/* b */ flags) goto L_9d335;
    /* 9d31b */ esi ^= esi;
    /* 9d31d */ rdi = r14;
    /* 9d320 */ fn_89b20(a0, a1, a2, a3, a4, a5);
    /* 9d325 */ /* test al, al */
    /* 9d327 */ if (((al & al) != 0)) goto L_9d335;
    /* 9d329 */ *(u8*)(rbx + 0x1401) = 0x1;
    /* 9d330 */ goto L_ext_9d3fc;

    L_9d335:
    /* 9d335 */ /* test ebp, ebp */
    /* 9d337 */ if (((ebp & ebp) == 0)) goto L_ext_9d3c1; /* outside */
    /* 9d33d */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* 9d344 */ if ((*(u8*)(rbx + 0x20FC) == 0x0)) goto L_9d35e;
    /* 9d346 */ /* cmp *(u32*)(rbx + 0x211C), ebp */
    /* 9d34c */ if ((*(u32*)(rbx + 0x211C) != ebp)) goto L_9d35e;
    /* 9d34e */ /* test *(u8*)(rbx + 0x2100), 0x2 */
    /* 9d355 */ if (((*(u8*)(rbx + 0x2100) & 0x2) != 0)) goto L_9d35e;

    L_9d357:
    /* 9d357 */ eax ^= eax;
    /* 9d359 */ goto L_ext_9d3fc;

    L_9d35e:
    /* 9d35e */ edi = ebp;
    /* 9d360 */ fn_87900(a0, a1, a2, a3, a4, a5);
    /* 9d365 */ /* r12d, 0xe */
    /* 9d36a */ if (/* b */ flags) goto L_9d376;

    L_9d36c:
    /* 9d36c */ /* cmp *(u32*)(rbx + 0x1D70), ebp */
    /* 9d372 */ if ((*(u32*)(rbx + 0x1D70) != ebp)) goto L_ext_9d3c1; /* outside */
    /* 9d374 */ goto L_ext_9d387;

    L_9d376:
    /* 9d376 */ *(u8*)(rbx + 0x1400) = 0x1;
    /* 9d37d */ /* cmp *(u32*)(rbx + 0x13F0), ebp */
    /* 9d383 */ if ((*(u32*)(rbx + 0x13F0) != ebp)) goto L_9d357;
    /* 9d385 */ goto L_9d36c;
    /* 9d387 */ /* test *(u8*)(rbx + 0x1D79), 0x4 */
    /* 9d38e */ if (((*(u8*)(rbx + 0x1D79) & 0x4) == 0)) goto L_ext_9d3c1; /* outside */
    /* 9d390 */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* 9d396 */ if ((*(u32*)(rbx + 0x1404) == ebp)) goto L_ext_9d3c1; /* outside */
    /* 9d398 */ edi = 0x11000;
    /* 9d39d */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* 9d3a2 */ /* test al, al */
    /* 9d3a4 */ if (((al & al) == 0)) goto L_ext_9d3c1; /* outside */
    /* 9d3a6 */ edi = *(u32*)(rbx + 0x1DBC);
    /* 9d3ac */ fn_8a250_s_s_s_s_s(a0, a1, a2, a3, a4, a5);
    /* 9d3b1 */ rdi = (u64)&g_e805d;
    /* 9d3b8 */ /* asm: rsi, rax */
    /* 9d3ba */ eax ^= eax;
    /* 9d3bc */ fn_9d1f0(a0, a1, a2, a3, a4, a5);
    /* 9d3c1 */ /* r12d, 0xa */
    /* 9d3c6 */ if (/* ae */ flags) goto L_ext_9d3e5; /* outside */
    /* 9d3c8 */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* 9d3ce */ if ((*(u32*)(rbx + 0x1404) != ebp)) goto L_ext_9d3d9; /* outside */
    /* 9d3d0 */ /* test ebp, ebp */
    /* 9d3d2 */ if (((ebp & ebp) == 0)) goto L_ext_9d3d9; /* outside */
    /* 9d3d4 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9d3d9 */ *(u8*)(rbx + 0x1401) = 0x1;
    /* 9d3e0 */ goto L_9d357;
    /* 9d3e5 */ /* cmp *(u8*)(rbx + 0x1EE1), 0x0 */
    /* 9d3ec */ if ((*(u8*)(rbx + 0x1EE1) == 0x0)) goto L_9d2cb;
    /* 9d3f2 */ r12d >>= 0xF;
    /* 9d3f6 */ eax = r12d;
    /* 9d3f9 */ eax &= 0x1;
    /* 9d3fc */ pop(rbx);
    /* 9d3fd */ pop(rbp);
    /* 9d3fe */ pop(r12);
    /* 9d400 */ pop(r13);
    /* 9d402 */ pop(r14);
    /* 9d404 */ return rax;
}
