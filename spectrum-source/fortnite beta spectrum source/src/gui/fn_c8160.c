// fn_c8160
// address 0xc8160  size 0x138  instructions 294
// callers: fn_c8560, fn_c8b70, fn_ca7e0_333
// calls:   fn_84600, fn_878f0, fn_8ab60, fn_916f0_invalid_flags_isitemhovered, fn_94d60, fn_b8240, fn_b8a20, fn_c7850, fn_c7910, fn_c80e0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c8160(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c8160 */ push(r15);
    /* c8162 */ push(r14);
    /* c8164 */ push(r13);
    /* c8166 */ push(r12);
    /* c8168 */ push(rbp);
    /* c8169 */ push(rbx);
    /* c816a */ rsp -= 0x48;
    /* c816e */ rax = *(u64*)(g_ef650);
    /* c8175 */ r15b = *(u8*)(rdx);
    /* c8178 */ *(u32*)(rsp + 0xC) = edi;
    /* c817c */ bl = *(u8*)(rsi);
    /* c817e */ r13 = *(u64*)(rax);
    /* c8181 */ *(u64*)(rsp + 0x10) = rsi;
    /* c8186 */ *(u64*)(rsp + 0x18) = rdx;
    /* c818b */ rax = *(u64*)(r13 + 0x1390);
    /* c8192 */ rbp = *(u64*)(r13 + 0x22E8);
    /* c8199 */ *(u64*)(rsp + 0x20) = rax;
    /* c819e */ r12 = *(u64*)(rbp + 0x28);
    /* c81a2 */ /* test r15b, r15b */
    /* c81a5 */ if (((r15b & r15b) == 0)) goto L_c81ab;
    /* c81a7 */ *(u8*)(rbp + 0x5A) = 0x1;

    L_c81ab:
    /* c81ab */ *(u8*)(rsp + 0x33) = 0x0;
    /* c81b0 */ /* test *(u8*)(r13 + 0x1D78), 0x1 */
    /* c81b8 */ if (((*(u8*)(r13 + 0x1D78) & 0x1) == 0)) goto L_c81c6;
    /* c81ba */ push(0x20);
    /* c81bc */ pop(rdi);
    /* c81bd */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* c81c2 */ *(u8*)(rsp + 0x33) = al;

    L_c81c6:
    /* c81c6 */ al = *(u8*)(rsp + 0x33);
    /* c81ca */ al |= *(u8*)(rbp + 0x5A);
    /* c81cd */ *(u8*)(rsp + 0x31) = al;
    /* c81d1 */ if (/* e */ flags) goto L_ext_c854d; /* outside */
    /* c81d7 */ eax = *(u32*)(rbp + 0x34);
    /* c81da */ r14 = *(u64*)(r13 + 0x1D48);
    /* c81e1 */ *(u32*)(rsp + 0x8) = eax;
    /* c81e5 */ eax = *(u32*)(rbp + 0x54);
    /* c81e8 */ edx = eax;
    /* c81ea */ eax &= 0x2000;
    /* c81ef */ edx &= 0x1000;
    /* c81f5 */ ecx = edx;
    /* c81f7 */ ecx >>= 0xC;
    /* c81fa */ esi = ecx;
    /* c81fc */ ecx = eax;
    /* c81fe */ ecx >>= 0xD;
    /* c8201 */ esi &= 0x1;
    /* c8204 */ edi = ecx;
    /* c8206 */ *(u8*)(rsp + 0x30) = sil;
    /* c820b */ ecx ^= ecx;
    /* c820d */ esi = *(u32*)(rsp + 0xC);
    /* c8211 */ edi &= 0x1;
    /* c8214 */ *(u8*)(rsp + 0x32) = dil;
    /* c8219 */ /* cmp *(u32*)(r13 + 0x1EE4), esi */
    /* c8220 */ if ((*(u32*)(r13 + 0x1EE4) != esi)) goto L_c822b;
    /* c8222 */ /* cmp *(u64*)(r12 + 0x18), -0x1 */
    /* c8228 */ cl = ((*(u64*)(r12 + 0x18) == -0x1) ? 1 : 0); /* sete */

    L_c822b:
    /* c822b */ /* cmp *(u8*)(rbp + 0x59), 0x0 */
    /* c822f */ if ((*(u8*)(rbp + 0x59) != 0x0)) goto L_c8257;
    /* c8231 */ esi ^= esi;
    /* c8233 */ rdi = rbp;
    /* c8236 */ *(u8*)(rsp + 0x38) = cl;
    /* c823a */ *(u32*)(rsp + 0x34) = eax;
    /* c823e */ *(u32*)(rsp + 0x28) = edx;
    /* c8242 */ fn_c7850(a0, a1, a2, a3, a4, a5);
    /* c8247 */ *(u8*)(rbp + 0x59) = 0x1;
    /* c824b */ cl = *(u8*)(rsp + 0x38);
    /* c824f */ eax = *(u32*)(rsp + 0x34);
    /* c8253 */ edx = *(u32*)(rsp + 0x28);

    L_c8257:
    /* c8257 */ esi = *(u32*)(rsp + 0xC);
    /* c825b */ /* cmp *(u32*)(r13 + 0x20A4), esi */
    /* c8262 */ if ((*(u32*)(r13 + 0x20A4) != esi)) goto L_ext_c8298; /* outside */
    /* c8264 */ /* test *(u8*)(rsp + 0x8), 0x8 */
    /* c8269 */ if (((*(u8*)(rsp + 0x8) & 0x8) != 0)) goto L_c8284;
    /* c826b */ al = *(u8*)(rsp + 0x30);
    /* c826f */ al &= *(u8*)(rsp + 0x32);
    /* c8273 */ if (/* ne */ flags) goto L_c828e;
    /* c8275 */ al = *(u8*)(rsp + 0x31);
    /* c8279 */ /* test edx, edx */
    /* c827b */ if (((edx & edx) == 0)) r15d = eax;
    /* c827f */ if (((edx & edx) == 0)) ebx = eax;
    /* c8282 */ goto L_ext_c8298;

    L_c8284:
    /* c8284 */ /* test eax, eax */
    /* c8286 */ if (((eax & eax) != 0)) goto L_c8293;
    /* c8288 */ /* test edx, edx */
    /* c828a */ if (((edx & edx) == 0)) goto L_ext_c829c; /* outside */
    /* c828c */ goto L_ext_c8298;

    L_c828e:
    /* c828e */ r15d = eax;
    /* c8291 */ goto L_ext_c8298;

    L_c8293:
    /* c8293 */ r15b = *(u8*)(rsp + 0x31);
    /* c8298 */ /* test cl, cl */
    /* c829a */ if (((cl & cl) == 0)) goto L_ext_c82a6; /* outside */
    /* c829c */ *(u64*)(r12 + 0x18) = r14;
    /* c82a1 */ *(u8*)(r12 + 0x14) = bl;
    /* c82a6 */ edi = *(u32*)(rbp + 0x50);
    /* c82a9 */ /* test edi, edi */
    /* c82ab */ if (((edi & edi) == 0)) goto L_ext_c8359; /* outside */
    /* c82b1 */ fn_b8a20(a0, a1, a2, a3, a4, a5);
    /* c82b6 */ /* test rax, rax */
    /* c82b9 */ if (((rax & rax) == 0)) goto L_ext_c8359; /* outside */
    /* c82bf */ rsi = (u64)(r13 + 0x1D7C);
    /* c82c6 */ rdi = (u64)(rax + 0x54);
    /* c82ca */ *(u64*)(rsp + 0x28) = rax;
    /* c82cf */ *(u64*)(rsp + 0x38) = rsi;
    /* c82d4 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* c82d9 */ rdx = *(u64*)(rsp + 0x28);
    /* c82de */ rsi = *(u64*)(rsp + 0x38);
    /* c82e3 */ *(u8*)(rsp + 0x34) = al;
    /* c82e7 */ rdi = (u64)(rdx + 0x44);
    /* c82eb */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* c82f0 */ rdx = *(u64*)(rsp + 0x28);
    /* c82f5 */ cl = *(u8*)(rsp + 0x34);
    /* c82f9 */ esi = eax;
    /* c82fb */ sil |= bl;
    /* c82fe */ if (/* ne */ flags) goto L_ext_c8307; /* outside */
    /* c8300 */ cl ^= 0x1;
    /* c8303 */ if (/* ne */ flags) goto L_ext_c830c; /* outside */
    /* c8305 */ goto L_ext_c8310;
    /* c8307 */ cl ^= 0x1;
    /* c830a */ if (/* e */ flags) goto L_ext_c8359; /* outside */
    /* c830c */ /* test al, al */
    /* c830e */ if (((al & al) == 0)) goto L_ext_c8359; /* outside */
    /* c8310 */ /* cmp *(u32*)(r12 + 0x10), 0x0 */
    /* c8316 */ if (((s32)*(u32*)(r12 + 0x10) > (s32)0x0)) goto L_ext_c8325; /* outside */
    /* c8318 */ cl = *(u8*)(rdx + 0x7);
    /* c831b */ /* test cl, cl */
    /* c831d */ if (((cl & cl) == 0)) goto L_ext_c8325; /* outside */
    /* c831f */ *(u8*)(rdx + 0x7) = 0x0;
    /* c8323 */ goto L_ext_c833f;
    /* c8325 */ push(0x1);
    /* c8327 */ ebx ^= 0x1;
    /* c832a */ rcx = r14;
    /* c832d */ r8 = r14;
    /* c8330 */ esi = (u8)bl;
    /* c8333 */ pop(rdx);
    /* c8334 */ rdi = rbp;
    /* c8337 */ fn_c80e0(a0, a1, a2, a3, a4, a5);
    /* c833c */ ecx = r15d;
    /* c833f */ *(u32*)(r12 + 0x10)++;
    /* c8344 */ eax = *(u32*)(r12 + 0x10);
    /* c8349 */ r15d = ecx;
    /* c834c */ push(0x1);
    /* c834e */ pop(rdx);
    /* c834f */ /* test eax, eax */
    /* c8351 */ if (((eax & eax) /* le */)) eax = edx;
    /* c8354 */ *(u32*)(r12 + 0x10) = eax;
    /* c8359 */ /* cmp *(u8*)(rsp + 0x33), 0x0 */
    /* c835e */ if ((*(u8*)(rsp + 0x33) == 0x0)) goto L_ext_c83a0; /* outside */
    /* c8360 */ push(0x1);
    /* c8362 */ esi ^= esi;
    /* c8364 */ pop(rdi);
    /* c8365 */ fn_8ab60(a0, a1, a2, a3, a4, a5);
    /* c836a */ /* test al, al */
    /* c836c */ if (((al & al) == 0)) goto L_ext_c83a0; /* outside */
    /* c836e */ /* test *(u8*)(rsp + 0x8), 0x8 */
    /* c8373 */ if (((*(u8*)(rsp + 0x8) & 0x8) != 0)) goto L_ext_c83a0; /* outside */
    /* c8375 */ eax = *(u32*)(r13 + 0x1404);
    /* c837c */ /* cmp eax, *(u32*)(rsp + 0xC) */
    /* c8380 */ if ((eax == *(u32*)(rsp + 0xC))) goto L_ext_c838b; /* outside */
    /* c8382 */ /* test eax, eax */
    /* c8384 */ if (((eax & eax) == 0)) goto L_ext_c838b; /* outside */
    /* c8386 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* c838b */ rsi = *(u64*)(rsp + 0x20);
    /* c8390 */ edi = *(u32*)(rsp + 0xC);
    /* c8394 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* c8399 */ eax = ebx;
    /* c839b */ al |= r15b;
    /* c839e */ if (/* e */ flags) goto L_ext_c83ad; /* outside */
    /* c83a0 */ eax = ebx;
    /* c83a2 */ /* test r15b, r15b */
    /* c83a5 */ if (((r15b & r15b) == 0)) goto L_ext_c850a; /* outside */
    /* c83ab */ goto L_ext_c83b7;
    /* c83ad */ *(u8*)(rsp + 0x32) = 0x0;
    /* c83b2 */ *(u8*)(rsp + 0x30) = 0x0;
    /* c83b7 */ eax = *(u32*)(rsp + 0xC);
    /* c83bb */ /* cmp *(u32*)(r13 + 0x1EF8), eax */
    /* c83c2 */ if ((*(u32*)(r13 + 0x1EF8) != eax)) goto L_ext_c83d9; /* outside */
    /* c83c4 */ eax = ebx;
    /* c83c6 */ eax &= *(u32*)(r13 + 0x1F04);
    /* c83cd */ al &= 0x1;
    /* c83cf */ r15d = eax;
    /* c83d2 */ if (/* e */ flags) goto L_ext_c83e9; /* outside */
    /* c83d4 */ goto L_ext_c850a;
    /* c83d9 */ push(0x1);
    /* c83db */ pop(rcx);
    /* c83dc */ eax = *(u32*)(rsp + 0xC);
    /* c83e0 */ /* cmp *(u32*)(r13 + 0x20A4), eax */
    /* c83e7 */ if ((*(u32*)(r13 + 0x20A4) != eax)) goto L_ext_c83f0; /* outside */
    /* c83e9 */ ecx = *(u32*)(r13 + 0x1F28);
    /* c83f0 */ r15d = *(u32*)(rsp + 0x8);
    /* c83f5 */ r15d &= 0x1;
    /* c83f9 */ /* test *(u8*)(rsp + 0x8), 0xC0 */
    /* c83fe */ if (((*(u8*)(rsp + 0x8) & 0xC0) == 0)) goto L_ext_c8433; /* outside */
    /* c8400 */ /* test bl, bl */
    /* c8402 */ if (((bl & bl) != 0)) goto L_ext_c8433; /* outside */
    /* c8404 */ /* cmp *(u8*)(r13 + 0x2284), 0x0 */
    /* c840c */ if ((*(u8*)(r13 + 0x2284) != 0x0)) goto L_ext_c8433; /* outside */
    /* c840e */ /* cmp *(u8*)(r13 + 0x2285), 0x1 */
    /* c8416 */ if ((*(u8*)(r13 + 0x2285) == 0x1)) goto L_ext_c8433; /* outside */
    /* c8418 */ /* cmp ecx, 0x1 */
    /* c841b */ if ((ecx != 0x1)) goto L_ext_c8433; /* outside */
    /* c841d */ /* cmp *(u16*)(r13 + 0xB22), 0x1 */
    /* c8426 */ if ((*(u16*)(r13 + 0xB22) != 0x1)) goto L_ext_c8433; /* outside */
    /* c8428 */ edi = *(u32*)(rbp + 0x50);
    /* c842b */ rsi = r14;
    /* c842e */ fn_b8240(a0, a1, a2, a3, a4, a5);
    /* c8433 */ /* test *(u8*)(rsp + 0x8), 0x10 */
    /* c8438 */ if (((*(u8*)(rsp + 0x8) & 0x10) != 0)) goto L_ext_c8485; /* outside */
    /* c843a */ /* test r15d, r15d */
    /* c843d */ if (((r15d & r15d) != 0)) goto L_ext_c847b; /* outside */
    /* c843f */ /* cmp ecx, 0x1 */
    /* c8442 */ if ((ecx == 0x1)) goto L_ext_c8451; /* outside */
    /* c8444 */ eax = *(u32*)(rsp + 0xC);
    /* c8448 */ /* cmp *(u32*)(r13 + 0x1EF8), eax */
    /* c844f */ if ((*(u32*)(r13 + 0x1EF8) != eax)) goto L_ext_c8465; /* outside */
    /* c8451 */ /* cmp *(u8*)(rsp + 0x30), 0x0 */
    /* c8456 */ if ((*(u8*)(rsp + 0x30) != 0x0)) goto L_ext_c8465; /* outside */
    /* c8458 */ /* test *(u8*)(rsp + 0x8), 0x20 */
    /* c845d */ if (((*(u8*)(rsp + 0x8) & 0x20) == 0)) goto L_ext_c847b; /* outside */
    /* c845f */ /* test bl, bl */
    /* c8461 */ if (((bl & bl) == 0)) goto L_ext_c847b; /* outside */
    /* c8463 */ goto L_ext_c8485;
    /* c8465 */ ecx -= 0x2;
    /* c8468 */ /* cmp ecx, 0x1 */
    /* c846b */ if (((u32)ecx > (u32)0x1)) goto L_ext_c8485; /* outside */
    /* c846d */ /* cmp *(u8*)(rsp + 0x30), 0x0 */
    /* c8472 */ if ((*(u8*)(rsp + 0x30) != 0x0)) goto L_ext_c8485; /* outside */
    /* c8474 */ /* cmp *(u8*)(rsp + 0x32), 0x0 */
    /* c8479 */ if ((*(u8*)(rsp + 0x32) == 0x0)) goto L_ext_c8485; /* outside */
    /* c847b */ esi ^= esi;
    /* c847d */ rdi = rbp;
    /* c8480 */ fn_c7910(a0, a1, a2, a3, a4, a5);
    /* c8485 */ r15d ^= 0x1;
    /* c8489 */ r15b &= *(u8*)(rsp + 0x32);
    /* c848e */ if (/* e */ flags) goto L_ext_c84d3; /* outside */
    /* c8490 */ rcx = *(u64*)(r12 + 0x18);
    /* c8495 */ /* cmp rcx, -0x1 */
    /* c8499 */ if ((rcx != -0x1)) goto L_ext_c84a3; /* outside */
    /* c849b */ *(u64*)(r12 + 0x18) = r14;
    /* c84a0 */ rcx = r14;
    /* c84a3 */ /* test *(u8*)(rsp + 0x8), 0x8 */
    /* c84a8 */ if (((*(u8*)(rsp + 0x8) & 0x8) != 0)) goto L_ext_c84b1; /* outside */
    /* c84aa */ /* cmp *(u8*)(rsp + 0x30), 0x0 */
    /* c84af */ goto L_ext_c84bc;
    /* c84b1 */ r15d = ebx;
    /* c84b4 */ r15d ^= 0x1;
    /* c84b8 */ /* cmp *(u8*)(rbp + 0x5B), 0x0 */
    /* c84bc */ if ((*(u8*)(rbp + 0x5B) == 0x0)) goto L_ext_c84c8; /* outside */
    /* c84be */ /* cmp *(u8*)(r12 + 0x14), 0x0 */
    /* c84c4 */ r15b = ((*(u8*)(r12 + 0x14) != 0x0) ? 1 : 0); /* setne */
    /* c84c8 */ /* cmp *(u8*)(rbp + 0x5D), 0x1 */
    /* c84cc */ /* asm: edx, edx */
    /* c84ce */ edx |= 0x1;
    /* c84d1 */ goto L_ext_c84f4;
    /* c84d3 */ dl = *(u8*)(rsp + 0x30);
    /* c84d7 */ /* test *(u8*)(rsp + 0x8), 0x8 */
    /* c84dc */ al = 0xFF;
    /* c84de */ *(u64*)(r12 + 0x18) = r14;
    /* c84e3 */ rcx = r14;
    /* c84e6 */ push(0x1);
    /* c84e8 */ if (/* e */ flags) eax = edx;
    /* c84eb */ pop(rdx);
    /* c84ec */ ebx &= eax;
    /* c84ee */ ebx ^= 0x1;
    /* c84f1 */ r15d = ebx;
    /* c84f4 */ esi = (u8)r15b;
    /* c84f8 */ r8 = r14;
    /* c84fb */ rdi = rbp;
    /* c84fe */ fn_c80e0(a0, a1, a2, a3, a4, a5);
    /* c8503 */ r15b = *(u8*)(rsp + 0x31);
    /* c8508 */ eax = ebx;
    /* c850a */ /* cmp *(u64*)(r12 + 0x18), r14 */
    /* c850f */ if ((*(u64*)(r12 + 0x18) != r14)) goto L_ext_c8516; /* outside */
    /* c8511 */ *(u8*)(r12 + 0x14) = al;
    /* c8516 */ ebx = *(u32*)(rsp + 0xC);
    /* c851a */ /* cmp *(u32*)(r13 + 0x1EE4), ebx */
    /* c8521 */ if ((*(u32*)(r13 + 0x1EE4) != ebx)) goto L_ext_c852f; /* outside */
    /* c8523 */ *(u64*)(r12 + 0x20) = r14;
    /* c8528 */ *(u8*)(r12 + 0x15) = al;
    /* c852d */ goto L_ext_c8536;
    /* c852f */ /* cmp *(u64*)(r12 + 0x20), r14 */
    /* c8534 */ if ((*(u64*)(r12 + 0x20) != r14)) goto L_ext_c853a; /* outside */
    /* c8536 */ *(u8*)(rbp + 0x5C) = 0x1;
    /* c853a */ rbx = *(u64*)(rsp + 0x10);
    /* c853f */ *(u64*)(rbp + 0x48) = r14;
    /* c8543 */ *(u8*)(rbx) = al;
    /* c8545 */ rax = *(u64*)(rsp + 0x18);
    /* c854a */ *(u8*)(rax) = r15b;
    /* c854d */ rsp += 0x48;
    /* c8551 */ pop(rbx);
    /* c8552 */ pop(rbp);
    /* c8553 */ pop(r12);
    /* c8555 */ pop(r13);
    /* c8557 */ pop(r14);
    /* c8559 */ pop(r15);
    /* c855b */ return rax;
}
