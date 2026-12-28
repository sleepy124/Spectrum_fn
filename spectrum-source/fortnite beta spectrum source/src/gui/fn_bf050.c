// fn_bf050
// address 0xbf050  size 0xab  instructions 45
// callers: fn_95f00_missing_endmultiselect
// calls:   fn_8b820, fn_8cd40, fn_8cf10
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf050(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf050 */ push(r13);
    /* bf052 */ xmm0 = 0;
    /* bf055 */ push(r12);
    /* bf057 */ push(rbp);
    /* bf058 */ push(rbx);
    /* bf059 */ push(rdx);
    /* bf05a */ rax = *(u64*)(g_ef650);
    /* bf061 */ rbx = *(u64*)(rax);
    /* bf064 */ r13 = *(u64*)(rbx + 0x1390);
    /* bf06b */ fn_8b820(a0, a1, a2, a3, a4, a5);
    /* bf070 */ eax = *(u32*)(r13 + 0x1A0);
    /* bf077 */ ecx = (u64)(rax - 0x1);
    /* bf07a */ *(u32*)(r13 + 0x1A0) = ecx;
    /* bf081 */ push(0x1);
    /* bf083 */ pop(r12);
    /* bf085 */ r12d <<= cl;
    /* bf088 */ /* test *(u32*)(r13 + 0x1A4), r12d */
    /* bf08f */ if (((*(u32*)(r13 + 0x1A4) & r12d) == 0)) goto L_bf0ef;
    /* bf091 */ rbp = (s32)*(u32*)(rbx + 0x1EC0);
    /* bf098 */ rbp--;
    /* bf09b */ /* asm: rbp, rbp, 0x1c */
    /* bf09f */ rbp += *(u64*)(rbx + 0x1EC8);
    /* bf0a6 */ /* test *(u8*)(rbp + 0x6), 0x2 */
    /* bf0aa */ if (((*(u8*)(rbp + 0x6) & 0x2) == 0)) goto L_bf0df;
    /* bf0ac */ /* cmp *(u8*)(rbx + 0x1EE3), 0x0 */
    /* bf0b3 */ if ((*(u8*)(rbx + 0x1EE3) == 0x0)) goto L_bf0df;
    /* bf0b5 */ /* cmp *(u32*)(rbx + 0x1F88), 0x0 */
    /* bf0bc */ if ((*(u32*)(rbx + 0x1F88) != 0x0)) goto L_bf0df;
    /* bf0be */ /* cmp *(u64*)(rbx + 0x1EE8), r13 */
    /* bf0c5 */ if ((*(u64*)(rbx + 0x1EE8) != r13)) goto L_bf0df;
    /* bf0c7 */ fn_8cd40(a0, a1, a2, a3, a4, a5);
    /* bf0cc */ /* test al, al */
    /* bf0ce */ if (((al & al) == 0)) goto L_bf0df;
    /* bf0d0 */ rdi = (u64)(rbx + 0x1FC0);
    /* bf0d7 */ rsi = rbp;
    /* bf0da */ fn_8cf10(a0, a1, a2, a3, a4, a5);

    L_bf0df:
    /* bf0df */ *(u32*)(rbx + 0x1EC0)--;
    /* bf0e5 */ r12d = ~r12d;
    /* bf0e8 */ *(u32*)(r13 + 0x1A4) &= r12d;

    L_bf0ef:
    /* bf0ef */ pop(rax);
    /* bf0f0 */ pop(rbx);
    /* bf0f1 */ pop(rbp);
    /* bf0f2 */ pop(r12);
    /* bf0f4 */ pop(r13);
    /* bf0f6 */ return fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5); /* tail */
}
