// fn_c30d0
// address 0xc30d0  size 0x545  instructions 75
// callers: fn_c3dc0
// calls:   fn_b6640, fn_b6680, fn_b66a0, fn_b6a60, fn_b6bb0, fn_b6be0, fn_b6db0, fn_b7fa0, fn_b7fe0, fn_b8390, fn_b83f0, fn_b8540, fn_b85b0, fn_b8890, fn_c3000, fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c30d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c30d0 */ push(r15);
    /* c30d2 */ push(r14);
    /* c30d4 */ push(r13);
    /* c30d6 */ push(r12);
    /* c30d8 */ push(rbp);
    /* c30d9 */ push(rbx);
    /* c30da */ rbx = rdi;
    /* c30dd */ rsp -= 0x48;
    /* c30e1 */ r15 = *(u64*)(rdi + 0x8);
    /* c30e5 */ /* cmp esi, 0x20000D */
    /* c30eb */ if ((esi == 0x20000D)) goto L_c35f6;
    /* c30f1 */ /* cmp esi, 0x20000D */
    /* c30f7 */ if (((s32)esi > (s32)0x20000D)) goto L_c318f;
    /* c30fd */ /* cmp esi, 0x200006 */
    /* c3103 */ if ((esi == 0x200006)) goto L_ext_c39f0; /* outside */
    /* c3109 */ if (/* g */ flags) goto L_c3153;
    /* c310b */ /* cmp esi, 0x200003 */
    /* c3111 */ if ((esi == 0x200003)) goto L_ext_c3665; /* outside */
    /* c3117 */ if (/* g */ flags) goto L_c3142;
    /* c3119 */ /* cmp esi, 0x200001 */
    /* c311f */ if ((esi == 0x200001)) goto L_c3539;
    /* c3125 */ /* cmp esi, 0x200002 */
    /* c312b */ if ((esi == 0x200002)) goto L_ext_c37e7; /* outside */
    /* c3131 */ /* cmp esi, 0x200000 */
    /* c3137 */ if ((esi == 0x200000)) goto L_c350a;
    /* c313d */ goto L_ext_c3b39;

    L_c3142:
    /* c3142 */ /* cmp esi, 0x200004 */
    /* c3148 */ if ((esi != 0x200004)) goto L_ext_c3a6a; /* outside */
    /* c314e */ goto L_ext_c3a25;

    L_c3153:
    /* c3153 */ /* cmp esi, 0x20000A */
    /* c3159 */ if ((esi == 0x20000A)) goto L_c3266;
    /* c315f */ if (/* g */ flags) goto L_c317e;
    /* c3161 */ /* cmp esi, 0x200008 */
    /* c3167 */ if ((esi == 0x200008)) goto L_ext_c3969; /* outside */
    /* c316d */ /* cmp esi, 0x200009 */
    /* c3173 */ if ((esi != 0x200009)) goto L_ext_c39fe; /* outside */
    /* c3179 */ goto L_ext_c399d;

    L_c317e:
    /* c317e */ /* cmp esi, 0x20000B */
    /* c3184 */ if ((esi != 0x20000B)) goto L_c359e;
    /* c318a */ goto L_c342e;

    L_c318f:
    /* c318f */ /* cmp esi, 0x600006 */
    /* c3195 */ if ((esi == 0x600006)) goto L_ext_c3a0e; /* outside */
    /* c319b */ if (/* g */ flags) goto L_c31f7;
    /* c319d */ /* cmp esi, 0x600002 */
    /* c31a3 */ if ((esi == 0x600002)) goto L_ext_c37e7; /* outside */
    /* c31a9 */ if (/* g */ flags) goto L_c31da;
    /* c31ab */ /* cmp esi, 0x600000 */
    /* c31b1 */ if ((esi == 0x600000)) goto L_c356e;
    /* c31b7 */ /* cmp esi, 0x600001 */
    /* c31bd */ if ((esi == 0x600001)) goto L_ext_c3639; /* outside */
    /* c31c3 */ /* cmp esi, 0x20000E */
    /* c31c9 */ if ((esi == 0x20000E)) goto L_ext_c37e7; /* outside */
    /* c31cf */ /* cmp esi, 0x20000F */
    /* c31d5 */ goto L_c325b;

    L_c31da:
    /* c31da */ /* cmp esi, 0x600004 */
    /* c31e0 */ if ((esi == 0x600004)) goto L_ext_c3ab2; /* outside */
    /* c31e6 */ /* cmp esi, 0x600005 */
    /* c31ec */ if ((esi == 0x600005)) goto L_ext_c3af3; /* outside */
    /* c31f2 */ goto L_ext_c3665;

    L_c31f7:
    /* c31f7 */ /* cmp esi, 0x60000C */
    /* c31fd */ if ((esi == 0x60000C)) goto L_c35c2;
    /* c3203 */ if (/* g */ flags) goto L_c323d;
    /* c3205 */ /* cmp esi, 0x600008 */
    /* c320b */ if ((esi == 0x600008)) goto L_ext_c3969; /* outside */
    /* c3211 */ /* cmp esi, 0x600009 */
    /* c3217 */ if ((esi == 0x600009)) goto L_ext_c399d; /* outside */
    /* c321d */ /* cmp esi, 0x600007 */
    /* c3223 */ if ((esi != 0x600007)) goto L_ext_c3b39; /* outside */
    /* c3229 */ rdi = r15;
    /* c322c */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3231 */ eax = *(u32*)(rbx + 0x18);
    /* c3234 */ *(u32*)(r15 + 0x8) = eax;
    /* c3238 */ goto L_ext_c3a1d;

    L_c323d:
    /* c323d */ /* cmp esi, 0x60000D */
    /* c3243 */ if ((esi == 0x60000D)) goto L_ext_c361a; /* outside */
}
