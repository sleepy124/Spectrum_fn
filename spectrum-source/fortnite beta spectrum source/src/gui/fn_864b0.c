// fn_864b0
// address 0x864b0  size 0x13f  instructions 103
// callers: fn_866f0, fn_a4870, fn_a4a10, fn_a9830, fn_b66a0, fn_b66e0, fn_b6b00, fn_b6c70, fn_b8540, fn_c3dc0
// global g_e8e70 (width 8)
// global g_e8e90 (width 8)
// global g_e8eb0 (width 8)
// global g_e8ed0 (width 8)
// global g_e8ef0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_864b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 864b0 */ push(rbp);
    /* 864b1 */ r9 = rdi;
    /* 864b4 */ rcx = rdx;
    /* 864b7 */ rax = rsi;
    /* 864ba */ push(rbx);
    /* 864bb */ dil = *(u8*)(rsi);
    /* 864be */ rsi = (u64)&g_e8ef0;
    /* 864c5 */ edx = edi;
    /* 864c7 */ dl >>= 0x3;
    /* 864ca */ edx &= 0x1F;
    /* 864cd */ rbx = (s8)*(u8*)(rsi rdx);
    /* 864d2 */ /* cmp ebx, 0x1 */
    /* 864d5 */ esi = ebx;
    /* 864d7 */ /* asm: esi, 0 */
    /* 864da */ rdx = (s32)esi;
    /* 864dd */ rdx += rax;
    /* 864e0 */ /* test rcx, rcx */
    /* 864e3 */ if (((rcx & rcx) != 0)) rdx = rcx;
    /* 864e7 */ ecx ^= ecx;
    /* 864e9 */ /* cmp rax, rdx */
    /* 864ec */ if (((u64)rax >= (u64)rdx)) edi = ecx;
    /* 864ef */ rcx = (u64)(rax + 0x1);
    /* 864f3 */ r11d ^= r11d;
    /* 864f6 */ /* cmp rcx, rdx */
    /* 864f9 */ if (((u64)rcx >= (u64)rdx)) goto L_864ff;
    /* 864fb */ r11b = *(u8*)(rax + 0x1);

    L_864ff:
    /* 864ff */ rcx = (u64)(rax + 0x2);
    /* 86503 */ r10d ^= r10d;
    /* 86506 */ /* cmp rcx, rdx */
    /* 86509 */ if (((u64)rcx >= (u64)rdx)) goto L_8650f;
    /* 8650b */ r10b = *(u8*)(rax + 0x2);

    L_8650f:
    /* 8650f */ rcx = (u64)(rax + 0x3);
    /* 86513 */ r8d ^= r8d;
    /* 86516 */ /* cmp rcx, rdx */
    /* 86519 */ if (((u64)rcx >= (u64)rdx)) goto L_8651f;
    /* 8651b */ r8b = *(u8*)(rax + 0x3);

    L_8651f:
    /* 8651f */ rdx = (u64)&g_e8ed0;
    /* 86526 */ eax = (u8)dil;
    /* 8652a */ eax &= *(u32*)(rdx rbx * 4);
    /* 8652d */ edx = r11d;
    /* 86530 */ edx <<= 0xC;
    /* 86533 */ eax <<= 0x12;
    /* 86536 */ edx &= 0x3F000;
    /* 8653c */ eax |= edx;
    /* 8653e */ edx = r10d;
    /* 86541 */ edx <<= 0x6;
    /* 86544 */ edx &= 0xFC0;
    /* 8654a */ eax |= edx;
    /* 8654c */ edx = r8d;
    /* 8654f */ edx &= 0x3F;
    /* 86552 */ eax |= edx;
    /* 86554 */ rdx = (u64)&g_e8e90;
    /* 8655b */ ecx = *(u32*)(rdx rbx * 4);
    /* 8655e */ eax >>= cl;
    /* 86560 */ edx = eax;
    /* 86562 */ edx >>= 0xB;
    /* 86565 */ /* cmp edx, 0x1B */
    /* 86568 */ if ((edx == 0x1B)) goto L_865c1;
    /* 8656a */ edx = r10d;
    /* 8656d */ ecx = r11d;
    /* 86570 */ dl >>= 0x4;
    /* 86573 */ cl >>= 0x2;
    /* 86576 */ ecx &= 0x30;
    /* 86579 */ edx &= 0xC;
    /* 8657c */ edx |= ecx;
    /* 8657e */ ecx = r8d;
    /* 86581 */ cl >>= 0x6;
    /* 86584 */ edx |= ecx;
    /* 86586 */ rcx = (u64)&g_e8eb0;
    /* 8658d */ /* cmp eax, *(u32*)(rcx rbx * 4) */
    /* 86590 */ edx = (u8)dl;
    /* 86593 */ cl = (/* b */ flags ? 1 : 0); /* setb */
    /* 86596 */ ebp ^= ebp;
    /* 86598 */ ecx = (u8)cl;
    /* 8659b */ ecx <<= 0x6;
    /* 8659e */ /* cmp eax, 0xFFFF */
    /* 865a3 */ bpl = (((u32)eax > (u32)0xFFFF) ? 1 : 0); /* seta */
    /* 865a7 */ ebp <<= 0x8;
    /* 865aa */ ecx |= ebp;
    /* 865ac */ edx |= ecx;
    /* 865ae */ rcx = (u64)&g_e8e70;
    /* 865b5 */ ecx = *(u32*)(rcx rbx * 4);
    /* 865b8 */ edx ^= 0x2A;
    /* 865bb */ edx >>= cl;
    /* 865bd */ /* test edx, edx */
    /* 865bf */ if (((edx & edx) == 0)) goto L_865e8;

    L_865c1:
    /* 865c1 */ eax ^= eax;
    /* 865c3 */ /* test dil, dil */
    /* 865c6 */ al = (((dil & dil) != 0) ? 1 : 0); /* setne */
    /* 865c9 */ /* cmp r11b, 0x1 */
    /* 865cd */ /* asm: eax, -1 */
    /* 865d0 */ /* cmp r10b, 0x1 */
    /* 865d4 */ /* asm: eax, -1 */
    /* 865d7 */ /* cmp r8b, 0x1 */
    /* 865db */ /* asm: eax, -1 */
    /* 865de */ /* cmp esi, eax */
    /* 865e0 */ if (((s32)esi > (s32)eax)) esi = eax;
    /* 865e3 */ eax = 0xFFFD;

    L_865e8:
    /* 865e8 */ *(u32*)(r9) = eax;
    /* 865eb */ pop(rbx);
    /* 865ec */ /* asm: esi, eax */
    /* 865ed */ pop(rbp);
    /* 865ee */ return rax;
}
