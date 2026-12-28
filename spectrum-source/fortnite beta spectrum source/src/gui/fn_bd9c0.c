// fn_bd9c0
// address 0xbd9c0  size 0x7e  instructions 77
// callers: fn_bdc30, fn_c6970, fn_c6b20, fn_ce840
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bd9c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bd9c0 */ /* cmp edi, 0x5 */
    /* bd9c3 */ if ((edi == 0x5)) goto L_bda32;
    /* bd9c5 */ if (/* g */ flags) goto L_bd9e0;
    /* bd9c7 */ /* cmp edi, 0x2 */
    /* bd9ca */ if ((edi == 0x2)) goto L_bda14;
    /* bd9cc */ if (/* g */ flags) goto L_bd9d9;
    /* bd9ce */ /* test edi, edi */
    /* bd9d0 */ if (((edi & edi) == 0)) goto L_bd9fb;
    /* bd9d2 */ edi--;
    /* bd9d4 */ if (/* e */ flags) goto L_bda08;

    L_bd9d6:
    /* bd9d6 */ eax ^= eax;
    /* bd9d8 */ return rax;

    L_bd9d9:
    /* bd9d9 */ /* cmp edi, 0x3 */
    /* bd9dc */ if ((edi != 0x3)) goto L_bda2c;
    /* bd9de */ goto L_bda1c;

    L_bd9e0:
    /* bd9e0 */ /* cmp edi, 0x8 */
    /* bd9e3 */ if ((edi == 0x8)) goto L_ext_bda51; /* outside */
    /* bd9e5 */ if (/* g */ flags) goto L_bd9f4;
    /* bd9e7 */ /* cmp edi, 0x6 */
    /* bd9ea */ if ((edi != 0x6)) goto L_ext_bda3e; /* outside */
    /* bd9ec */ rax = *(u64*)(rdx);
    /* bd9ef */ /* cmp *(u64*)(rsi), rax */
    /* bd9f2 */ goto L_bd9ff;

    L_bd9f4:
    /* bd9f4 */ /* cmp edi, 0x9 */
    /* bd9f7 */ if ((edi == 0x9)) goto L_ext_bda63; /* outside */
    /* bd9f9 */ goto L_bd9d6;

    L_bd9fb:
    /* bd9fb */ al = *(u8*)(rdx);
    /* bd9fd */ /* cmp *(u8*)(rsi), al */

    L_bd9ff:
    /* bd9ff */ al = (((s8)*(u8*)(rsi) > (s8)al) ? 1 : 0); /* setg */
    /* bda02 */ if (((s8)*(u8*)(rsi) >= (s8)al)) goto L_ext_bda78; /* outside */

    L_bda04:
    /* bda04 */ eax |= 0xFFFFFFFF;
    /* bda07 */ return rax;

    L_bda08:
    /* bda08 */ al = *(u8*)(rsi);
    /* bda0a */ dl = *(u8*)(rdx);
    /* bda0c */ /* cmp al, dl */
    /* bda0e */ if (((u8)al < (u8)dl)) goto L_bda04;
    /* bda10 */ /* cmp dl, al */
    /* bda12 */ goto L_ext_bda4c;

    L_bda14:
    /* bda14 */ ax = *(u16*)(rdx);
    /* bda17 */ /* cmp *(u16*)(rsi), ax */
    /* bda1a */ goto L_bd9ff;

    L_bda1c:
    /* bda1c */ ax = *(u16*)(rsi);
    /* bda1f */ dx = *(u16*)(rdx);
    /* bda22 */ /* cmp ax, dx */
    /* bda25 */ if (((u16)ax < (u16)dx)) goto L_bda04;
    /* bda27 */ /* cmp dx, ax */
    /* bda2a */ goto L_ext_bda4c;

    L_bda2c:
    /* bda2c */ eax = *(u32*)(rdx);
    /* bda2e */ /* cmp *(u32*)(rsi), eax */
    /* bda30 */ goto L_bd9ff;

    L_bda32:
    /* bda32 */ eax = *(u32*)(rsi);
    /* bda34 */ edx = *(u32*)(rdx);
    /* bda36 */ /* cmp eax, edx */
    /* bda38 */ if (((u32)eax < (u32)edx)) goto L_bda04;
    /* bda3a */ /* cmp edx, eax */
    /* bda3c */ goto L_ext_bda4c;
    /* bda3e */ rax = *(u64*)(rsi);
    /* bda41 */ rdx = *(u64*)(rdx);
    /* bda44 */ /* cmp rax, rdx */
    /* bda47 */ if (((u64)rax < (u64)rdx)) goto L_bda04;
    /* bda49 */ /* cmp rdx, rax */
    /* bda4c */ al = (((u64)rdx < (u64)rax) ? 1 : 0); /* setb */
    /* bda4f */ goto L_ext_bda78;
    /* bda51 */ xmm1 = *(f32*)(rsi);
    /* bda55 */ xmm0 = *(f32*)(rdx);
    /* bda59 */ /* asm: xmm0, xmm1 */
    /* bda5c */ if (/* a */ flags) goto L_bda04;
    /* bda5e */ /* asm: xmm1, xmm0 */
    /* bda61 */ goto L_ext_bda75;
    /* bda63 */ xmm1 = *(f64*)(rsi);
    /* bda67 */ xmm0 = *(f64*)(rdx);
    /* bda6b */ /* asm: xmm0, xmm1 */
    /* bda6f */ if (/* a */ flags) goto L_bda04;
    /* bda71 */ /* asm: xmm1, xmm0 */
    /* bda75 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* bda78 */ eax = (u8)al;
    /* bda7b */ return rax;
}
