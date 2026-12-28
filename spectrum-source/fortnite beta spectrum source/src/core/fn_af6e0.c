// fn_af6e0
// address 0xaf6e0  size 0x69  instructions 121
// callers: fn_af840
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af6e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af6e0 */ push(r12);
    /* af6e2 */ r8d = *(u32*)(rdi + 0x6C);
    /* af6e6 */ r9d ^= r9d;
    /* af6e9 */ edx ^= edx;
    /* af6eb */ push(rbp);
    /* af6ec */ eax ^= eax;
    /* af6ee */ push(rbx);

    L_af6ef:
    /* af6ef */ /* cmp r8d, r9d */
    /* af6f2 */ if (((s32)r8d <= (s32)r9d)) goto L_af723;
    /* af6f4 */ /* asm: rsi, r9, 0x74 */
    /* af6f8 */ rsi += *(u64*)(rdi + 0x18);
    /* af6fc */ cx = *(u16*)(rsi + 0x5E);
    /* af700 */ /* cmp cx, -0x1 */
    /* af704 */ if ((cx == -0x1)) goto L_af71e;
    /* af706 */ /* cmp *(u8*)(rsi + 0x66), 0x0 */
    /* af70a */ if ((*(u8*)(rsi + 0x66) != 0x0)) goto L_af713;
    /* af70c */ *(u16*)(rsi + 0x5E) |= 0xFFFF;
    /* af711 */ goto L_af71e;

    L_af713:
    /* af713 */ push(0x1);
    /* af715 */ pop(rbx);
    /* af716 */ eax++;
    /* af718 */ rbx <<= cl;
    /* af71b */ rdx |= rbx;

    L_af71e:
    /* af71e */ r9++;
    /* af721 */ goto L_af6ef;

    L_af723:
    /* af723 */ push(0x1);
    /* af725 */ ecx = eax;
    /* af727 */ pop(rsi);
    /* af728 */ rdx++;
    /* af72b */ rsi <<= cl;
    /* af72e */ /* cmp eax, 0x1 */
    /* af731 */ if (((s32)eax <= (s32)0x1)) goto L_af73e;
    /* af733 */ /* test *(u8*)(rdi + 0x7), 0x4 */
    /* af737 */ if (((*(u8*)(rdi + 0x7) & 0x4) != 0)) goto L_ext_af749; /* outside */
    /* af739 */ r11b = 0x1;
    /* af73c */ goto L_ext_af755;

    L_af73e:
    /* af73e */ /* cmp rsi, rdx */
    /* af741 */ if ((rsi != rdx)) goto L_ext_af752; /* outside */
    /* af743 */ /* asm: edx, eax */
    /* af744 */ goto L_ext_af81a;
    /* af749 */ /* cmp rsi, rdx */
    /* af74c */ if ((rsi == rdx)) goto L_ext_af82f; /* outside */
    /* af752 */ r11d ^= r11d;
    /* af755 */ edx ^= edx;
    /* af757 */ r9d ^= r9d;
    /* af75a */ /* cmp eax, edx */
    /* af75c */ if ((eax == edx)) goto L_ext_af81a; /* outside */
    /* af762 */ esi ^= esi;
    /* af764 */ ecx |= 0xFFFFFFFF;
    /* af767 */ /* cmp r8d, esi */
    /* af76a */ if (((s32)r8d <= (s32)esi)) goto L_ext_af7a2; /* outside */
    /* af76c */ /* r9, rsi */
    /* af770 */ if (/* b */ flags) goto L_ext_af79d; /* outside */
    /* af772 */ /* asm: r10, rsi, 0x74 */
    /* af776 */ rbp = *(u64*)(rdi + 0x18);
    /* af77a */ r12w = *(u16*)(rbp r10 + 0x5E);
    /* af780 */ /* cmp r12w, -0x1 */
    /* af785 */ if ((r12w == -0x1)) goto L_ext_af79d; /* outside */
    /* af787 */ /* cmp ecx, -0x1 */
    /* af78a */ if ((ecx == -0x1)) goto L_ext_af79b; /* outside */
    /* af78c */ r10d = ecx;
    /* af78f */ /* asm: r10, r10, 0x74 */
    /* af793 */ /* cmp r12w, *(u16*)(rbp r10 + 0x5E) */
    /* af799 */ if (((s16)r12w >= (s16)*(u16*)(rbp r10 + 0x5E))) goto L_ext_af79d; /* outside */
    /* af79b */ ecx = esi;
    /* af79d */ rsi++;
    /* af7a0 */ goto L_ext_af767;
    /* af7a2 */ rsi = (s32)ecx;
    /* af7a5 */ r10 = *(u64*)(rdi + 0x18);
    /* af7a9 */ /* asm: rsi, rsi, 0x74 */
    /* af7ad */ *(u16*)(r10 rsi + 0x5E) = dx;
    /* af7b3 */ /* test r11b, r11b */
    /* af7b6 */ if (((r11b & r11b) == 0)) goto L_ext_af80a; /* outside */
    /* af7b8 */ eax ^= eax;
    /* af7ba */ /* cmp r8d, eax */
    /* af7bd */ if (((s32)r8d <= (s32)eax)) goto L_ext_af805; /* outside */
    /* af7bf */ /* cmp ecx, eax */
    /* af7c1 */ if ((ecx == eax)) goto L_ext_af7ce; /* outside */
    /* af7c3 */ /* asm: rdx, rax, 0x74 */
    /* af7c7 */ *(u16*)(r10 rdx + 0x5E) |= 0xFFFF;
    /* af7ce */ rax++;
    /* af7d1 */ goto L_ext_af7ba;
    /* af7d3 */ rcx++;
    /* af7d6 */ /* cmp r8d, ecx */
    /* af7d9 */ if (((s32)r8d <= (s32)ecx)) goto L_ext_af82f; /* outside */
    /* af7db */ /* asm: rdx, rcx, 0x74 */
    /* af7df */ rdx += *(u64*)(rdi + 0x18);
    /* af7e3 */ /* cmp *(u8*)(rdx + 0x66), 0x0 */
    /* af7e7 */ if ((*(u8*)(rdx + 0x66) == 0x0)) goto L_ext_af7d3; /* outside */
    /* af7e9 */ /* dword ptr [rdx], 9 */
    /* af7ed */ if (/* b */ flags) goto L_ext_af7d3; /* outside */
    /* af7ef */ al = *(u8*)(rdx + 0x71);
    /* af7f2 */ cl = *(u8*)(rdx + 0x72);
    /* af7f5 */ *(u16*)(rdx + 0x5E) &= 0x0;
    /* af7fa */ ecx &= 0x3;
    /* af7fd */ eax &= 0xFFFFFFFC;
    /* af800 */ eax |= ecx;
    /* af802 */ *(u8*)(rdx + 0x71) = al;
    /* af805 */ push(0x1);
    /* af807 */ pop(rax);
    /* af808 */ goto L_ext_af82f;
    /* af80a */ push(0x1);
    /* af80c */ pop(rsi);
    /* af80d */ edx++;
    /* af80f */ rsi <<= cl;
    /* af812 */ r9 |= rsi;
    /* af815 */ goto L_ext_af75a;
    /* af81a */ /* test edx, edx */
    /* af81c */ if (((edx & edx) == 0)) goto L_ext_af821; /* outside */
    /* af81e */ /* asm: edx, eax */
    /* af81f */ goto L_ext_af82f;
    /* af821 */ eax = *(u32*)(rdi + 0x4);
    /* af824 */ eax &= 0x8000000;
    /* af829 */ if (/* ne */ flags) goto L_ext_af81e; /* outside */
    /* af82b */ ecx ^= ecx;
    /* af82d */ goto L_ext_af7d6;
    /* af82f */ pop(rbx);
    /* af830 */ pop(rbp);
    /* af831 */ *(u16*)(rdi + 0x200) = ax;
    /* af838 */ pop(r12);
    /* af83a */ return rax;
}
