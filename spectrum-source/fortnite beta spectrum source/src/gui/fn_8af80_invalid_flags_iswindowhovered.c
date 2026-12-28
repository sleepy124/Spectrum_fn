// fn_8af80_invalid_flags_iswindowhovered
// address 0x8af80  size 0x88  instructions 78
// callers: fn_c7960_endmultiselect_focusscope_mismatch
// calls:   fn_89ab0, fn_89b20, fn_8af50
// str 0xe7baa "Invalid flags for IsWindowHovered()!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8af80_invalid_flags_iswindowhovered(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8af80 */ push(rbp);
    /* 8af81 */ push(rbx);
    /* 8af82 */ ebx = edi;
    /* 8af84 */ edi &= 0xFFFFCF50;
    /* 8af8a */ push(rcx);
    /* 8af8b */ rbp = *(u64*)(g_143850);
    /* 8af92 */ if (/* e */ flags) goto L_8afa0;
    /* 8af94 */ rdi = (u64)&str_e7baa; /* "Invalid flags for IsWindowHovered()!" */
    /* 8af9b */ fn_8af50(a0, a1, a2, a3, a4, a5);

    L_8afa0:
    /* 8afa0 */ r9 = *(u64*)(rbp + 0x1398);
    /* 8afa7 */ /* test r9, r9 */
    /* 8afaa */ if (((r9 & r9) != 0)) goto L_8afb3;

    L_8afac:
    /* 8afac */ eax ^= eax;
    /* 8afae */ goto L_ext_8b070;

    L_8afb3:
    /* 8afb3 */ /* test bl, 0x4 */
    /* 8afb6 */ if (((bl & 0x4) != 0)) goto L_ext_8b008; /* outside */
    /* 8afb8 */ edx = ebx;
    /* 8afba */ rsi = *(u64*)(rbp + 0x1390);
    /* 8afc1 */ edx &= 0x8;
    /* 8afc4 */ /* test bl, 0x2 */
    /* 8afc7 */ if (((bl & 0x2) == 0)) goto L_8afea;
    /* 8afc9 */ /* asm: rsi, rax */
    /* 8afcb */ esi ^= esi;

    L_8afcd:
    /* 8afcd */ /* cmp rax, rsi */
    /* 8afd0 */ if ((rax == rsi)) goto L_8afea;
    /* 8afd2 */ rcx = *(u64*)(rax + 0x3B0);
    /* 8afd9 */ /* test edx, edx */
    /* 8afdb */ if (((edx & edx) != 0)) goto L_8afe4;
    /* 8afdd */ rcx = *(u64*)(rcx + 0x3B8);

    L_8afe4:
    /* 8afe4 */ /* asm: rsi, rax */
    /* 8afe6 */ /* asm: rcx, rax */
    /* 8afe8 */ goto L_8afcd;

    L_8afea:
    /* 8afea */ /* test bl, 0x1 */
    /* 8afed */ if (((bl & 0x1) == 0)) goto L_8b003;
    /* 8afef */ edx >>= 0x3;
    /* 8aff2 */ rdi = r9;
    /* 8aff5 */ edx ^= 0x1;
    /* 8aff8 */ fn_89ab0(a0, a1, a2, a3, a4, a5);
    /* 8affd */ /* test al, al */
    /* 8afff */ if (((al & al) != 0)) goto L_ext_8b008; /* outside */
    /* 8b001 */ goto L_ext_8b070;

    L_8b003:
    /* 8b003 */ /* cmp rsi, r9 */
    /* 8b006 */ if ((rsi != r9)) goto L_8afac;
    /* 8b008 */ esi = ebx;
    /* 8b00a */ rdi = r9;
    /* 8b00d */ fn_89b20(a0, a1, a2, a3, a4, a5);
    /* 8b012 */ edx = eax;
    /* 8b014 */ /* test al, al */
    /* 8b016 */ if (((al & al) == 0)) goto L_ext_8b05f; /* outside */
    /* 8b018 */ /* test bl, 0x80 */
    /* 8b01b */ if (((bl & 0x80) != 0)) goto L_ext_8b03a; /* outside */
    /* 8b01d */ ecx = *(u32*)(rbp + 0x1404);
    /* 8b023 */ /* test ecx, ecx */
    /* 8b025 */ if (((ecx & ecx) == 0)) goto L_ext_8b03a; /* outside */
    /* 8b027 */ al = *(u8*)(rbp + 0x1411);
    /* 8b02d */ /* test al, al */
    /* 8b02f */ if (((al & al) != 0)) goto L_ext_8b03a; /* outside */
    /* 8b031 */ /* cmp ecx, *(u32*)(r9 + 0x8C) */
    /* 8b038 */ if ((ecx != *(u32*)(r9 + 0x8C))) goto L_ext_8b070; /* outside */
    /* 8b03a */ /* ebx, 0xc */
    /* 8b03e */ if (/* ae */ flags) goto L_ext_8b059; /* outside */
    /* 8b040 */ eax = *(u32*)(rbp + 0x1098);
    /* 8b046 */ ecx = eax;
    /* 8b048 */ ecx &= 0xFFFE3FFF;
    /* 8b04e */ /* test ebx, 0x1C000 */
    /* 8b054 */ if (((ebx & 0x1C000) != 0)) eax = ecx;
    /* 8b057 */ ebx |= eax;
    /* 8b059 */ /* ebx, 0xd */
    /* 8b05d */ if (/* b */ flags) goto L_ext_8b063; /* outside */
    /* 8b05f */ eax = edx;
    /* 8b061 */ goto L_ext_8b070;
    /* 8b063 */ eax = *(u32*)(r9 + 0x10);
    /* 8b067 */ /* cmp *(u32*)(rbp + 0x2344), eax */
    /* 8b06d */ al = ((*(u32*)(rbp + 0x2344) == eax) ? 1 : 0); /* sete */
    /* 8b070 */ pop(rdx);
    /* 8b071 */ pop(rbx);
    /* 8b072 */ pop(rbp);
    /* 8b073 */ return rax;
}
