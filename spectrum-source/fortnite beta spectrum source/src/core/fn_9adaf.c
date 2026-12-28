// fn_9adaf
// address 0x9adaf  size 0x3  instructions 550
// callers: (none)
// global g_e8680 (width 16)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9adaf(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9adb0 */ /* test rax, rax */
    /* 9adb3 */ if (((rax & rax) == 0)) goto L_ext_9adcf; /* outside */
    /* 9adb5 */ /* test *(u8*)(rbp + 0x174), 0x2 */
    /* 9adbc */ if (((*(u8*)(rbp + 0x174) & 0x2) != 0)) goto L_ext_9adcf; /* outside */
    /* 9adbe */ edx = *(u32*)(rbp + 0x14);
    /* 9adc1 */ /* edx, 0x18 */
    /* 9adc5 */ if (/* ae */ flags) goto L_ext_9adcf; /* outside */
    /* 9adc7 */ edx &= 0x14000000;
    /* 9adcd */ if (/* e */ flags) goto L_ext_9ada6; /* outside */
    /* 9adcf */ /* cmp r12, rbp */
    /* 9add2 */ if ((r12 == rbp)) goto L_ext_9ade5; /* outside */
    /* 9add4 */ esi ^= esi;
    /* 9add6 */ rdi = rbp;
    /* 9add9 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9adde */ *(u64*)(rbp + 0x3D8) = r12;
    /* 9ade5 */ rdx = *(u64*)(r15 + 0x1EE8);
    /* 9adec */ eax = *(u32*)(r15 + 0x1EF4);
    /* 9adf3 */ /* test *(u8*)(rdx + 0x174), 0x2 */
    /* 9adfa */ if (((*(u8*)(rdx + 0x174) & 0x2) == 0)) goto L_ext_9cb9c; /* outside */
    /* 9ae00 */ /* test eax, eax */
    /* 9ae02 */ if (((eax & eax) == 0)) goto L_ext_9ae0a; /* outside */
    /* 9ae04 */ eax ^= 0x1;
    /* 9ae07 */ /* asm: edi, eax */
    /* 9ae08 */ goto L_ext_9ae14;
    /* 9ae0a */ *(u32*)(rdx + 0x3E4) &= 0x0;
    /* 9ae11 */ push(0x1);
    /* 9ae13 */ pop(rdi);
    /* 9ae14 */ fn_94ec0(a0, a1, a2, a3, a4, a5);
    /* 9ae19 */ fn_8cc50(a0, a1, a2, a3, a4, a5);
    /* 9ae1e */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9ae23 */ if ((*(u8*)(rsp + 0x8) != 0x0)) goto L_ext_9ae2c; /* outside */
    /* 9ae25 */ /* cmp *(u8*)(rsp + 0x18), 0x0 */
    /* 9ae2a */ if ((*(u8*)(rsp + 0x18) == 0x0)) goto L_ext_9ae3e; /* outside */
    /* 9ae2c */ rax = *(u64*)(r14 + 0x1EE8);
    /* 9ae33 */ /* test rax, rax */
    /* 9ae36 */ if (((rax & rax) == 0)) goto L_ext_9ae3e; /* outside */
    /* 9ae38 */ /* test *(u8*)(rax + 0x16), 0x1 */
    /* 9ae3c */ if (((*(u8*)(rax + 0x16) & 0x1) == 0)) goto L_ext_9ae48; /* outside */
    /* 9ae3e */ *(u8*)(r14 + 0xBD) = 0x0;
    /* 9ae46 */ goto L_ext_9ae65;
    /* 9ae48 */ *(u8*)(r14 + 0xBD) = 0x1;
    /* 9ae50 */ /* cmp *(u32*)(r14 + 0x1EE4), 0x0 */
    /* 9ae58 */ if ((*(u32*)(r14 + 0x1EE4) == 0x0)) goto L_ext_9ae65; /* outside */
    /* 9ae5a */ al = *(u8*)(r14 + 0x1EE0);
    /* 9ae61 */ /* test al, al */
    /* 9ae63 */ if (((al & al) != 0)) goto L_ext_9ae70; /* outside */
    /* 9ae65 */ /* cmp *(u64*)(r14 + 0x20C0), 0x0 */
    /* 9ae6d */ al = ((*(u64*)(r14 + 0x20C0) != 0x0) ? 1 : 0); /* setne */
    /* 9ae70 */ rbp = *(u64*)(g_143850);
    /* 9ae77 */ *(u8*)(r14 + 0xBE) = al;
    /* 9ae7e */ r12d ^= r12d;
    /* 9ae81 */ eax = *(u32*)(rbp + 0x8);
    /* 9ae84 */ /* test al, 0x2 */
    /* 9ae86 */ if (((al & 0x2) == 0)) goto L_ext_9ae90; /* outside */
    /* 9ae88 */ r12b = *(u8*)(rbp + 0xC);
    /* 9ae8c */ r12d &= 0x1;
    /* 9ae90 */ /* test al, 0x1 */
    /* 9ae92 */ if (((al & 0x1) == 0)) goto L_ext_9aea7; /* outside */
    /* 9ae94 */ edx |= 0xFFFFFFFF;
    /* 9ae97 */ esi ^= esi;
    /* 9ae99 */ edi = 0x20E;
    /* 9ae9e */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9aea3 */ /* test al, al */
    /* 9aea5 */ if (((al & al) != 0)) goto L_ext_9aed1; /* outside */
    /* 9aea7 */ /* test r12b, r12b */
    /* 9aeaa */ if (((r12b & r12b) == 0)) goto L_ext_9b000; /* outside */
    /* 9aeb0 */ /* cmp *(u8*)(rbp + 0x58), 0x1 */
    /* 9aeb4 */ /* asm: edi, edi */
    /* 9aeb6 */ edx |= 0xFFFFFFFF;
    /* 9aeb9 */ esi ^= esi;
    /* 9aebb */ edi &= 0xFFFFFFFE;
    /* 9aebe */ edi += 0x27D;
    /* 9aec4 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9aec9 */ /* test al, al */
    /* 9aecb */ if (((al & al) == 0)) goto L_ext_9b000; /* outside */
    /* 9aed1 */ /* cmp *(u32*)(rbp + 0x1404), 0x0 */
    /* 9aed8 */ if ((*(u32*)(rbp + 0x1404) == 0x0)) goto L_ext_9aee4; /* outside */
    /* 9aeda */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9aedf */ goto L_ext_9b000;
    /* 9aee4 */ /* cmp *(u32*)(rbp + 0x1EF4), 0x0 */
    /* 9aeeb */ if ((*(u32*)(rbp + 0x1EF4) == 0x0)) goto L_ext_9aef9; /* outside */
    /* 9aeed */ edi ^= edi;
    /* 9aeef */ fn_94ec0(a0, a1, a2, a3, a4, a5);
    /* 9aef4 */ goto L_ext_9af8a;
    /* 9aef9 */ rdx = *(u64*)(rbp + 0x1EE8);
    /* 9af00 */ /* test rdx, rdx */
    /* 9af03 */ if (((rdx & rdx) == 0)) goto L_ext_9af91; /* outside */
    /* 9af09 */ /* cmp rdx, *(u64*)(rdx + 0x3B0) */
    /* 9af10 */ if ((rdx == *(u64*)(rdx + 0x3B0))) goto L_ext_9af91; /* outside */
    /* 9af12 */ r12 = *(u64*)(rdx + 0x3C8);
    /* 9af19 */ /* test *(u8*)(r12 + 0x17), 0x4 */
    /* 9af1f */ if (((*(u8*)(r12 + 0x17) & 0x4) != 0)) goto L_ext_9af91; /* outside */
    /* 9af21 */ r13 = *(u64*)(r12 + 0x3A0);
    /* 9af29 */ /* test r13, r13 */
    /* 9af2c */ if (((r13 & r13) == 0)) goto L_ext_9af91; /* outside */
    /* 9af2e */ esi ^= esi;
    /* 9af30 */ rdi = r13;
    /* 9af33 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9af38 */ rdi = r12;
    /* 9af3b */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 9af40 */ rdi = (u64)(rsp + 0x34);
    /* 9af45 */ *(f64*)(rsp + 0x34) = xmm0;
    /* 9af4b */ xmm0 = *(f32*)(r13 + 0x128);
    /* 9af54 */ *(f64*)(rsp + 0x3C) = xmm1;
    /* 9af5a */ xmm1 = *(f32*)(r13 + 0x12C);
    /* 9af63 */ fn_840f0(a0, a1, a2, a3, a4, a5);
    /* 9af68 */ rcx = (u64)(rsp + 0x44);
    /* 9af6d */ edx ^= edx;
    /* 9af6f */ esi ^= esi;
    /* 9af71 */ edi = *(u32*)(r12 + 0x90);
    /* 9af79 */ *(f64*)(rsp + 0x44) = xmm0;
    /* 9af7f */ *(f64*)(rsp + 0x4C) = xmm1;
    /* 9af85 */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* 9af8a */ fn_8cc50(a0, a1, a2, a3, a4, a5);
    /* 9af8f */ goto L_ext_9b000;
    /* 9af91 */ edi = *(u32*)(rbp + 0x1EA0);
    /* 9af97 */ /* test edi, edi */
    /* 9af99 */ if (((edi & edi) /* le */)) goto L_ext_9afba; /* outside */
    /* 9af9b */ eax = edi;
    /* 9af9d */ rax--;
    /* 9afa0 */ /* asm: rax, rax, 0x38 */
    /* 9afa4 */ rax += *(u64*)(rbp + 0x1EA8);
    /* 9afab */ rax = *(u64*)(rax + 0x8);
    /* 9afaf */ /* test rax, rax */
    /* 9afb2 */ if (((rax & rax) == 0)) goto L_ext_9afba; /* outside */
    /* 9afb4 */ /* test *(u8*)(rax + 0x17), 0x8 */
    /* 9afb8 */ if (((*(u8*)(rax + 0x17) & 0x8) == 0)) goto L_ext_9afca; /* outside */
    /* 9afba */ cl = *(u8*)(rbp + 0x5B);
    /* 9afbd */ al = *(u8*)(rbp + 0x5C);
    /* 9afc0 */ /* test cl, cl */
    /* 9afc2 */ if (((cl & cl) != 0)) goto L_ext_9cb47; /* outside */
    /* 9afc8 */ goto L_ext_9afd6;
    /* 9afca */ push(0x1);
    /* 9afcc */ edi--;
    /* 9afce */ pop(rsi);
    /* 9afcf */ fn_94380(a0, a1, a2, a3, a4, a5);
    /* 9afd4 */ goto L_ext_9b000;
    /* 9afd6 */ /* test al, al */
    /* 9afd8 */ if (((al & al) == 0)) goto L_ext_9b000; /* outside */
    /* 9afda */ /* test rdx, rdx */
    /* 9afdd */ if (((rdx & rdx) == 0)) goto L_ext_9cb3e; /* outside */
    /* 9afe3 */ /* test *(u8*)(rdx + 0x17), 0x4 */
    /* 9afe7 */ if (((*(u8*)(rdx + 0x17) & 0x4) == 0)) goto L_ext_9aff0; /* outside */
    /* 9afe9 */ *(u32*)(rdx + 0x3E0) &= 0x0;
    /* 9aff0 */ /* test cl, cl */
    /* 9aff2 */ if (((cl & cl) != 0)) goto L_ext_9cb50; /* outside */
    /* 9aff8 */ /* test al, al */
    /* 9affa */ if (((al & al) != 0)) goto L_ext_9cb3e; /* outside */
    /* 9b000 */ rax = *(u64*)(r14 + 0x1EE8);
    /* 9b007 */ r13d = *(u32*)(r14 + 0x1EE4);
    /* 9b00e */ *(u64*)(r14 + 0x1EF8) &= 0x0;
    /* 9b016 */ *(u64*)(r14 + 0x1F00) &= 0x0;
    /* 9b01e */ *(u64*)(rsp) = rax;
    /* 9b022 */ /* test r13d, r13d */
    /* 9b025 */ if (((r13d & r13d) == 0)) goto L_ext_9b1fe; /* outside */
    /* 9b02b */ r12b = *(u8*)(r14 + 0x1EE0);
    /* 9b032 */ /* test r12b, r12b */
    /* 9b035 */ if (((r12b & r12b) == 0)) goto L_ext_9b1fe; /* outside */
    /* 9b03b */ /* cmp *(u64*)(r14 + 0x20C0), 0x0 */
    /* 9b043 */ if ((*(u64*)(r14 + 0x20C0) != 0x0)) goto L_ext_9b1fe; /* outside */
    /* 9b049 */ /* test rax, rax */
    /* 9b04c */ if (((rax & rax) == 0)) goto L_ext_9b219; /* outside */
    /* 9b052 */ /* test *(u8*)(rax + 0x16), 0x1 */
    /* 9b056 */ if (((*(u8*)(rax + 0x16) & 0x1) != 0)) goto L_ext_9b20f; /* outside */
    /* 9b05c */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* 9b061 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_9cb82; /* outside */
    /* 9b067 */ esi |= 0xFFFFFFFF;
    /* 9b06a */ edi = 0x20C;
    /* 9b06f */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b074 */ /* test al, al */
    /* 9b076 */ if (((al & al) != 0)) goto L_ext_9b0ac; /* outside */
    /* 9b078 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9b07d */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_9cb78; /* outside */
    /* 9b083 */ /* cmp *(u8*)(r14 + 0x58), 0x1 */
    /* 9b088 */ /* asm: edi, edi */
    /* 9b08a */ esi |= 0xFFFFFFFF;
    /* 9b08d */ edi &= 0x2;
    /* 9b090 */ edi += 0x27B;
    /* 9b096 */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b09b */ ebp = eax;
    /* 9b09d */ /* test al, al */
    /* 9b09f */ if (((al & al) == 0)) goto L_ext_9cb2b; /* outside */
    /* 9b0a5 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* 9b0aa */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_9b0cb; /* outside */
    /* 9b0ac */ edx |= 0xFFFFFFFF;
    /* 9b0af */ esi ^= esi;
    /* 9b0b1 */ edi = 0x20C;
    /* 9b0b6 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b0bb */ ebp = eax;
    /* 9b0bd */ /* test al, al */
    /* 9b0bf */ if (((al & al) != 0)) goto L_ext_9b0ef; /* outside */
    /* 9b0c1 */ r15d = r12d;
    /* 9b0c4 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9b0c9 */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_9b0f2; /* outside */
    /* 9b0cb */ /* cmp *(u8*)(r14 + 0x58), 0x1 */
    /* 9b0d0 */ r15d = r12d;
    /* 9b0d3 */ /* asm: edi, edi */
    /* 9b0d5 */ edx |= 0xFFFFFFFF;
    /* 9b0d8 */ esi ^= esi;
    /* 9b0da */ edi &= 0x2;
    /* 9b0dd */ edi += 0x27B;
    /* 9b0e3 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b0e8 */ ebp = eax;
    /* 9b0ea */ goto L_ext_9cb2e;
    /* 9b0ef */ r15d = eax;
    /* 9b0f2 */ esi |= 0xFFFFFFFF;
    /* 9b0f5 */ edi = 0x20D;
    /* 9b0fa */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b0ff */ /* test al, al */
    /* 9b101 */ if (((al & al) != 0)) goto L_ext_9b137; /* outside */
    /* 9b103 */ esi |= 0xFFFFFFFF;
    /* 9b106 */ edi = 0x273;
    /* 9b10b */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b110 */ /* test al, al */
    /* 9b112 */ if (((al & al) != 0)) goto L_ext_9b137; /* outside */
    /* 9b114 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9b119 */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_9cb92; /* outside */
    /* 9b11f */ esi |= 0xFFFFFFFF;
    /* 9b122 */ edi = 0x27C;
    /* 9b127 */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b12c */ /* test al, al */
    /* 9b12e */ if (((al & al) == 0)) goto L_ext_9b175; /* outside */
    /* 9b130 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* 9b135 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_9b164; /* outside */
    /* 9b137 */ edx |= 0xFFFFFFFF;
    /* 9b13a */ esi ^= esi;
    /* 9b13c */ edi = 0x20D;
    /* 9b141 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b146 */ /* test al, al */
    /* 9b148 */ if (((al & al) != 0)) goto L_ext_9b17a; /* outside */
    /* 9b14a */ edx |= 0xFFFFFFFF;
    /* 9b14d */ esi ^= esi;
    /* 9b14f */ edi = 0x273;
    /* 9b154 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b159 */ /* test al, al */
    /* 9b15b */ if (((al & al) != 0)) goto L_ext_9b17a; /* outside */
    /* 9b15d */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9b162 */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_9b17d; /* outside */
    /* 9b164 */ edx |= 0xFFFFFFFF;
    /* 9b167 */ esi ^= esi;
    /* 9b169 */ edi = 0x27C;
    /* 9b16e */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b173 */ goto L_ext_9b17d;
    /* 9b175 */ r12d ^= r12d;
    /* 9b178 */ goto L_ext_9b17d;
    /* 9b17a */ r12d = eax;
    /* 9b17d */ edx = *(u32*)(r14 + 0x1404);
    /* 9b184 */ /* test edx, edx */
    /* 9b186 */ if (((edx & edx) != 0)) goto L_ext_9b1a1; /* outside */
    /* 9b188 */ /* test bpl, bpl */
    /* 9b18b */ if (((bpl & bpl) == 0)) goto L_ext_9b1a6; /* outside */
    /* 9b18d */ *(u32*)(r14 + 0x1EF8) = r13d;
    /* 9b194 */ *(u32*)(r14 + 0x1F04) = 0x2;
    /* 9b19f */ goto L_ext_9b1a6;
    /* 9b1a1 */ /* cmp r13d, edx */
    /* 9b1a4 */ if ((r13d != edx)) goto L_ext_9b205; /* outside */
    /* 9b1a6 */ /* test al, al */
    /* 9b1a8 */ if (((al & al) == 0)) goto L_ext_9b1bc; /* outside */
    /* 9b1aa */ *(u32*)(r14 + 0x1EF8) = r13d;
    /* 9b1b1 */ *(u32*)(r14 + 0x1F04) = 0x1;
    /* 9b1bc */ /* test edx, edx */
    /* 9b1be */ if (((edx & edx) == 0)) goto L_ext_9b1c5; /* outside */
    /* 9b1c0 */ /* cmp r13d, edx */
    /* 9b1c3 */ if ((r13d != edx)) goto L_ext_9b205; /* outside */
    /* 9b1c5 */ /* test r12b, r12b */
    /* 9b1c8 */ if (((r12b & r12b) != 0)) goto L_ext_9b1d1; /* outside */
    /* 9b1ca */ ecx ^= ecx;
    /* 9b1cc */ /* test r15b, r15b */
    /* 9b1cf */ if (((r15b & r15b) == 0)) goto L_ext_9b1d4; /* outside */
    /* 9b1d1 */ ecx = r13d;
    /* 9b1d4 */ *(u32*)(r14 + 0x1EFC) = ecx;
    /* 9b1db */ /* test edx, edx */
    /* 9b1dd */ if (((edx & edx) == 0)) goto L_ext_9b1e4; /* outside */
    /* 9b1df */ /* cmp r13d, edx */
    /* 9b1e2 */ if ((r13d != edx)) goto L_ext_9b205; /* outside */
    /* 9b1e4 */ /* test al, al */
    /* 9b1e6 */ if (((al & al) != 0)) goto L_ext_9b1ed; /* outside */
    /* 9b1e8 */ /* test bpl, bpl */
    /* 9b1eb */ if (((bpl & bpl) == 0)) goto L_ext_9b205; /* outside */
    /* 9b1ed */ *(u32*)(r14 + 0x1F00) = r13d;
    /* 9b1f4 */ edi = r13d;
    /* 9b1f7 */ fn_8ccb0(a0, a1, a2, a3, a4, a5);
    /* 9b1fc */ goto L_ext_9b205;
    /* 9b1fe */ /* cmp *(u64*)(rsp), 0x0 */
    /* 9b203 */ if ((*(u64*)(rsp) == 0x0)) goto L_ext_9b219; /* outside */
    /* 9b205 */ rax = *(u64*)(rsp);
    /* 9b209 */ /* test *(u8*)(rax + 0x16), 0x1 */
    /* 9b20d */ if (((*(u8*)(rax + 0x16) & 0x1) == 0)) goto L_ext_9b219; /* outside */
    /* 9b20f */ *(u8*)(r14 + 0x1EE0) = 0x0;
    /* 9b217 */ goto L_ext_9b232;
    /* 9b219 */ /* cmp *(u8*)(r14 + 0x5E), 0x0 */
    /* 9b21e */ if ((*(u8*)(r14 + 0x5E) == 0x0)) goto L_ext_9b232; /* outside */
    /* 9b220 */ /* cmp *(u8*)(r14 + 0x1F38), 0x0 */
    /* 9b228 */ if ((*(u8*)(r14 + 0x1F38) != 0x0)) goto L_ext_9b232; /* outside */
    /* 9b22a */ *(u8*)(r14 + 0x1EE0) = 0x1;
    /* 9b232 */ xmm0 = *(f32*)(r14 + 0x1F1C);
    /* 9b23b */ xmm2 = 0;
    /* 9b23e */ /* asm: xmm0, xmm2 */
    /* 9b241 */ if (/* be */ flags) goto L_ext_9b260; /* outside */
    /* 9b243 */ /* asm: xmm0, dword ptr [r14 + 0x18] */
    /* 9b249 */ xmm1 = xmm0;
    /* 9b24c */ /* asm: xmm1, xmm2 */
    /* 9b251 */ /* asm: xmm1, xmm0 */
    /* 9b254 */ *(f32*)(r14 + 0x1F1C) = xmm1;
    /* 9b25d */ xmm0 = xmm1;
    /* 9b260 */ xmm1 = 0;
    /* 9b263 */ /* asm: xmm0, xmm1 */
    /* 9b266 */ if (/* p */ flags) goto L_ext_9b272; /* outside */
    /* 9b268 */ if (/* ne */ flags) goto L_ext_9b272; /* outside */
    /* 9b26a */ *(u32*)(r14 + 0x1F18) &= 0x0;
    /* 9b272 */ eax = *(u32*)(r14 + 0x1F20);
    /* 9b279 */ /* test eax, eax */
    /* 9b27b */ if (((eax & eax) == 0)) goto L_ext_9b299; /* outside */
    /* 9b27d */ *(u32*)(r14 + 0x1EFC) = eax;
    /* 9b284 */ *(u32*)(r14 + 0x1EF8) = eax;
    /* 9b28b */ rax = *(u64*)(r14 + 0x1F20);
    /* 9b292 */ *(u64*)(r14 + 0x1F00) = rax;
    /* 9b299 */ r15 = *(u64*)(g_143850);
    /* 9b2a0 */ *(u32*)(r14 + 0x1F20) &= 0x0;
    /* 9b2a8 */ ebp ^= ebp;
    /* 9b2aa */ r12d = *(u32*)(r15 + 0x8);
    /* 9b2ae */ r13 = *(u64*)(r15 + 0x1EE8);
    /* 9b2b5 */ /* test r12d, 0x2 */
    /* 9b2bc */ if (((r12d & 0x2) == 0)) goto L_ext_9b2c5; /* outside */
    /* 9b2be */ bpl = *(u8*)(r15 + 0xC);
    /* 9b2c2 */ ebp &= 0x1;
    /* 9b2c5 */ /* cmp *(u8*)(r15 + 0x1F7A), 0x0 */
    /* 9b2cd */ if ((*(u8*)(r15 + 0x1F7A) == 0x0)) goto L_ext_9b2d8; /* outside */
    /* 9b2cf */ /* test r13, r13 */
    /* 9b2d2 */ if (((r13 & r13) != 0)) goto L_ext_9b464; /* outside */
    /* 9b2d8 */ *(u32*)(r15 + 0x1F88) |= 0xFFFFFFFF;
    /* 9b2e0 */ *(u64*)(r15 + 0x1F7C) &= 0x0;
    /* 9b2e8 */ /* test r13, r13 */
    /* 9b2eb */ if (((r13 & r13) == 0)) goto L_ext_9b42b; /* outside */
    /* 9b2f1 */ /* cmp *(u64*)(r15 + 0x20C0), 0x0 */
    /* 9b2f9 */ if ((*(u64*)(r15 + 0x20C0) != 0x0)) goto L_ext_9b42b; /* outside */
    /* 9b2ff */ /* test *(u8*)(r13 + 0x16), 0x1 */
    /* 9b304 */ if (((*(u8*)(r13 + 0x16) & 0x1) != 0)) goto L_ext_9b42b; /* outside */
    /* 9b30a */ eax = *(u32*)(r15 + 0x1D20);
    /* 9b311 */ *(u32*)(rsp) = eax;
    /* 9b314 */ /* test al, 0x1 */
    /* 9b316 */ if (((al & 0x1) != 0)) goto L_ext_9b356; /* outside */
    /* 9b318 */ /* test bpl, bpl */
    /* 9b31b */ if (((bpl & bpl) == 0)) goto L_ext_9b331; /* outside */
    /* 9b31d */ push(0x5);
    /* 9b31f */ edx |= 0xFFFFFFFF;
    /* 9b322 */ pop(rsi);
    /* 9b323 */ edi = 0x27E;
    /* 9b328 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b32d */ /* test al, al */
    /* 9b32f */ if (((al & al) != 0)) goto L_ext_9b34e; /* outside */
    /* 9b331 */ /* test r12d, 0x1 */
    /* 9b338 */ if (((r12d & 0x1) == 0)) goto L_ext_9b356; /* outside */
    /* 9b33a */ push(0x5);
    /* 9b33c */ edx |= 0xFFFFFFFF;
    /* 9b33f */ pop(rsi);
    /* 9b340 */ edi = 0x201;
    /* 9b345 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b34a */ /* test al, al */
    /* 9b34c */ if (((al & al) == 0)) goto L_ext_9b356; /* outside */
    /* 9b34e */ *(u32*)(r15 + 0x1F88) &= 0x0;
    /* 9b356 */ /* test *(u8*)(rsp), 0x2 */
    /* 9b35a */ if (((*(u8*)(rsp) & 0x2) != 0)) goto L_ext_9b39d; /* outside */
    /* 9b35c */ /* test bpl, bpl */
    /* 9b35f */ if (((bpl & bpl) == 0)) goto L_ext_9b375; /* outside */
    /* 9b361 */ push(0x5);
    /* 9b363 */ edx |= 0xFFFFFFFF;
    /* 9b366 */ pop(rsi);
    /* 9b367 */ edi = 0x27F;
    /* 9b36c */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b371 */ /* test al, al */
    /* 9b373 */ if (((al & al) != 0)) goto L_ext_9b392; /* outside */
    /* 9b375 */ /* test r12d, 0x1 */
    /* 9b37c */ if (((r12d & 0x1) == 0)) goto L_ext_9b39d; /* outside */
    /* 9b37e */ push(0x5);
    /* 9b380 */ edx |= 0xFFFFFFFF;
    /* 9b383 */ pop(rsi);
    /* 9b384 */ edi = 0x202;
    /* 9b389 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b38e */ /* test al, al */
    /* 9b390 */ if (((al & al) == 0)) goto L_ext_9b39d; /* outside */
    /* 9b392 */ *(u32*)(r15 + 0x1F88) = 0x1;
    /* 9b39d */ /* test *(u8*)(rsp), 0x4 */
    /* 9b3a1 */ if (((*(u8*)(rsp) & 0x4) != 0)) goto L_ext_9b3e4; /* outside */
    /* 9b3a3 */ /* test bpl, bpl */
    /* 9b3a6 */ if (((bpl & bpl) == 0)) goto L_ext_9b3bc; /* outside */
    /* 9b3a8 */ push(0x5);
    /* 9b3aa */ edx |= 0xFFFFFFFF;
    /* 9b3ad */ pop(rsi);
    /* 9b3ae */ edi = 0x280;
    /* 9b3b3 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b3b8 */ /* test al, al */
    /* 9b3ba */ if (((al & al) != 0)) goto L_ext_9b3d9; /* outside */
    /* 9b3bc */ /* test r12d, 0x1 */
    /* 9b3c3 */ if (((r12d & 0x1) == 0)) goto L_ext_9b3e4; /* outside */
    /* 9b3c5 */ push(0x5);
    /* 9b3c7 */ edx |= 0xFFFFFFFF;
    /* 9b3ca */ pop(rsi);
    /* 9b3cb */ edi = 0x203;
    /* 9b3d0 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b3d5 */ /* test al, al */
    /* 9b3d7 */ if (((al & al) == 0)) goto L_ext_9b3e4; /* outside */
    /* 9b3d9 */ *(u32*)(r15 + 0x1F88) = 0x2;
    /* 9b3e4 */ /* test *(u8*)(rsp), 0x8 */
    /* 9b3e8 */ if (((*(u8*)(rsp) & 0x8) != 0)) goto L_ext_9b42b; /* outside */
    /* 9b3ea */ /* test bpl, bpl */
    /* 9b3ed */ if (((bpl & bpl) == 0)) goto L_ext_9b403; /* outside */
    /* 9b3ef */ push(0x5);
    /* 9b3f1 */ edx |= 0xFFFFFFFF;
    /* 9b3f4 */ pop(rsi);
    /* 9b3f5 */ edi = 0x281;
    /* 9b3fa */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b3ff */ /* test al, al */
    /* 9b401 */ if (((al & al) != 0)) goto L_ext_9b420; /* outside */
    /* 9b403 */ /* test r12d, 0x1 */
    /* 9b40a */ if (((r12d & 0x1) == 0)) goto L_ext_9b42b; /* outside */
    /* 9b40c */ push(0x5);
    /* 9b40e */ edx |= 0xFFFFFFFF;
    /* 9b411 */ pop(rsi);
    /* 9b412 */ edi = 0x204;
    /* 9b417 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b41c */ /* test al, al */
    /* 9b41e */ if (((al & al) == 0)) goto L_ext_9b42b; /* outside */
    /* 9b420 */ *(u32*)(r15 + 0x1F88) = 0x3;
    /* 9b42b */ eax = *(u32*)(r15 + 0x1F88);
    /* 9b432 */ *(u32*)(r15 + 0x1F90) = eax;
    /* 9b439 */ rax = 0x7F7FFFFF7F7FFFFF;
    /* 9b443 */ *(u64*)(r15 + 0x1FA4) = rax;
    /* 9b44a */ rax = -0x80000000800001;
    /* 9b454 */ *(u64*)(r15 + 0x1FAC) = rax;
    /* 9b45b */ /* test r13, r13 */
    /* 9b45e */ if (((r13 & r13) == 0)) goto L_ext_9b776; /* outside */
    /* 9b464 */ /* cmp *(u32*)(r15 + 0x1F88), -0x1 */
    /* 9b46c */ if ((*(u32*)(r15 + 0x1F88) != -0x1)) goto L_ext_9b776; /* outside */
    /* 9b472 */ r12d &= 0x1;
    /* 9b476 */ if (/* e */ flags) goto L_ext_9b776; /* outside */
    /* 9b47c */ /* test *(u8*)(r13 + 0x16), 0x1 */
    /* 9b481 */ if (((*(u8*)(r13 + 0x16) & 0x1) != 0)) goto L_ext_9b776; /* outside */
    /* 9b487 */ /* cmp *(u64*)(r15 + 0x20C0), 0x0 */
    /* 9b48f */ if ((*(u64*)(r15 + 0x20C0) != 0x0)) goto L_ext_9b776; /* outside */
    /* 9b495 */ esi |= 0xFFFFFFFF;
    /* 9b498 */ edi = 0x205;
    /* 9b49d */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b4a2 */ esi |= 0xFFFFFFFF;
    /* 9b4a5 */ edi = 0x206;
    /* 9b4aa */ *(u8*)(rsp) = al;
    /* 9b4ad */ fn_8a880(a0, a1, a2, a3, a4, a5);
    /* 9b4b2 */ push(0x1);
    /* 9b4b4 */ edx |= 0xFFFFFFFF;
    /* 9b4b7 */ pop(rsi);
    /* 9b4b8 */ edi = 0x207;
    /* 9b4bd */ ebp = eax;
    /* 9b4bf */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b4c4 */ push(0x1);
    /* 9b4c6 */ edx |= 0xFFFFFFFF;
    /* 9b4c9 */ pop(rsi);
    /* 9b4ca */ edi = 0x208;
    /* 9b4cf */ r12d = eax;
    /* 9b4d2 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b4d7 */ *(u8*)(rsp + 0x10) = al;
    /* 9b4db */ /* cmp *(u8*)(rsp), bpl */
    /* 9b4df */ if ((*(u8*)(rsp) != bpl)) goto L_ext_9b4ea; /* outside */
    /* 9b4e1 */ /* cmp r12b, al */
    /* 9b4e4 */ if ((r12b == al)) goto L_ext_9b776; /* outside */
    /* 9b4ea */ /* cmp *(u32*)(r15 + 0x1EF4), 0x0 */
    /* 9b4f2 */ if ((*(u32*)(r15 + 0x1EF4) == 0x0)) goto L_ext_9b4fb; /* outside */
    /* 9b4f4 */ edi ^= edi;
    /* 9b4f6 */ fn_94ec0(a0, a1, a2, a3, a4, a5);
    /* 9b4fb */ /* cmp *(u16*)(r13 + 0x174), 0x0 */
    /* 9b504 */ if ((*(u16*)(r13 + 0x174) != 0x0)) goto L_ext_9b5cb; /* outside */
    /* 9b50a */ /* cmp *(u8*)(r13 + 0x17A), 0x0 */
    /* 9b512 */ if ((*(u8*)(r13 + 0x17A) == 0x0)) goto L_ext_9b5cb; /* outside */
    /* 9b518 */ push(0x1);
    /* 9b51a */ edx |= 0xFFFFFFFF;
    /* 9b51d */ pop(rsi);
    /* 9b51e */ edi = 0x205;
    /* 9b523 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b528 */ /* test al, al */
    /* 9b52a */ if (((al & al) == 0)) goto L_ext_9b550; /* outside */
    /* 9b52c */ xmm0 = *(f32*)(r13 + 0x224);
    /* 9b535 */ xmm1 = xmm0;
    /* 9b538 */ /* asm: xmm1, dword ptr [r13 + 0x21c] */
    /* 9b541 */ xmm0 = *(f32*)(r13 + 0x9C);
    /* 9b54a */ /* asm: xmm0, xmm1 */
    /* 9b54e */ goto L_ext_9b57f;
    /* 9b550 */ push(0x1);
    /* 9b552 */ edx |= 0xFFFFFFFF;
    /* 9b555 */ pop(rsi);
    /* 9b556 */ edi = 0x206;
    /* 9b55b */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9b560 */ /* test al, al */
    /* 9b562 */ if (((al & al) == 0)) goto L_ext_9b5a3; /* outside */
    /* 9b564 */ xmm0 = *(f32*)(r13 + 0x224);
    /* 9b56d */ /* asm: xmm0, dword ptr [r13 + 0x21c] */
    /* 9b576 */ /* asm: xmm0, dword ptr [r13 + 0x9c] */
    /* 9b57f */ *(f32*)(r13 + 0xAC) = xmm0;
    /* 9b588 */ *(u32*)(r13 + 0xB4) = 0x0;
    /* 9b593 */ *(u32*)(r13 + 0xBC) = 0x0;
    /* 9b59e */ goto L_ext_9b776;
    /* 9b5a3 */ /* test r12b, r12b */
    /* 9b5a6 */ if (((r12b & r12b) == 0)) goto L_ext_9b5b5; /* outside */
    /* 9b5a8 */ *(u32*)(r13 + 0xAC) = 0x0;
    /* 9b5b3 */ goto L_ext_9b588;
    /* 9b5b5 */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* 9b5ba */ if ((*(u8*)(rsp + 0x10) == 0x0)) goto L_ext_9b776; /* outside */
    /* 9b5c0 */ xmm0 = *(f32*)(r13 + 0xA4);
    /* 9b5c9 */ goto L_ext_9b57f;
    /* 9b5cb */ rax = (s32)*(u32*)(r15 + 0x1EF4);
    /* 9b5d2 */ xmm2 = 0;
    /* 9b5d5 */ edi = 0x205;
    /* 9b5da */ xmm0 = *(f32*)(r13 + 0x224);
    /* 9b5e3 */ /* asm: xmm0, dword ptr [r13 + 0x21c] */
    /* 9b5ec */ /* asm: xmm0, dword ptr [r13 + 0x2b8] */
    /* 9b5f5 */ rax <<= 0x4;
    /* 9b5f9 */ rbp = (u64)(r13 rax);
    /* 9b5fe */ xmm1 = *(f32*)(rbp + 0x3F4);
    /* 9b606 */ /* asm: xmm1, dword ptr [rbp + 0x3ec] */
    /* 9b60e */ /* asm: xmm0, xmm1 */
    /* 9b612 */ xmm1 = xmm0;
    /* 9b615 */ /* asm: xmm1, xmm2 */
    /* 9b61a */ /* asm: xmm1, xmm0 */
    /* 9b61d */ *(f32*)(rsp) = xmm1;
    /* 9b622 */ push(0x1);
    /* 9b624 */ pop(rsi);
    /* 9b625 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* 9b62a */ /* test al, al */
    /* 9b62c */ if (((al & al) == 0)) goto L_ext_9b64a; /* outside */
    /* 9b62e */ xmm7 = *(f32*)(rsp);
    /* 9b633 */ /* asm: xmm7, xmmword ptr [rip + 0x4d046] */
    /* 9b63a */ *(f32*)(rsp) = xmm7;
    /* 9b63f */ push(0x3);
    /* 9b641 */ pop(rdx);
    /* 9b642 */ push(0x2);
    /* 9b644 */ pop(rax);
    /* 9b645 */ goto L_ext_9b70e;
    /* 9b64a */ push(0x1);
    /* 9b64c */ edi = 0x206;
    /* 9b651 */ pop(rsi);
    /* 9b652 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* 9b657 */ /* test al, al */
    /* 9b659 */ if (((al & al) != 0)) goto L_ext_9b708; /* outside */
    /* 9b65f */ /* test r12b, r12b */
    /* 9b662 */ if (((r12b & r12b) == 0)) goto L_ext_9b6aa; /* outside */
    /* 9b664 */ xmm0 = *(f32*)(rbp + 0x3E8);
    /* 9b66c */ /* asm: xmm0, dword ptr [rbp + 0x3f0] */
    /* 9b673 */ *(u32*)(rbp + 0x3F4) = 0x0;
    /* 9b67d */ *(u32*)(rbp + 0x3EC) = 0x0;
    /* 9b687 */ if (/* be */ flags) goto L_ext_9b69d; /* outside */
    /* 9b689 */ *(u32*)(rbp + 0x3F0) = 0x0;
    /* 9b693 */ *(u32*)(rbp + 0x3E8) = 0x0;
}
