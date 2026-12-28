// fn_86410
// address 0x86410  size 0x86  instructions 46
// callers: fn_89800, fn_8da90, fn_8e830_window, fn_8fba0, fn_91c70, fn_99e40_navupdatewindowing, fn_9cbc0_s_s_08x, fn_9def0_sourceextern, fn_afae0_contextmenu, fn_b0220_contextmenu, fn_b1470_table, fn_b7f10, fn_bce50_combopopup
// global g_e8f10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86410(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86410 */ edx = ~edx;
    /* 86412 */ rcx = rdi;
    /* 86415 */ eax = edx;
    /* 86417 */ /* test rsi, rsi */
    /* 8641a */ if (((rsi & rsi) == 0)) goto L_8645e;
    /* 8641c */ r8 = (u64)&g_e8f10;

    L_86423:
    /* 86423 */ dil = *(u8*)(rcx);
    /* 86426 */ rcx++;
    /* 86429 */ rsi--;
    /* 8642c */ /* cmp dil, 0x23 */
    /* 86430 */ if ((dil != 0x23)) goto L_86444;
    /* 86432 */ /* cmp rsi, 0x1 */
    /* 86436 */ if (((u64)rsi <= (u64)0x1)) goto L_86444;
    /* 86438 */ /* cmp *(u8*)(rcx), 0x23 */
    /* 8643b */ if ((*(u8*)(rcx) != 0x23)) goto L_86444;
    /* 8643d */ /* cmp *(u8*)(rcx + 0x1), 0x23 */
    /* 86441 */ if ((*(u8*)(rcx + 0x1) == 0x23)) eax = edx;

    L_86444:
    /* 86444 */ r9d = eax;
    /* 86447 */ edi ^= eax;
    /* 86449 */ r9d >>= 0x8;
    /* 8644d */ edi = (u8)dil;
    /* 86451 */ /* asm: r9d, eax */
    /* 86453 */ eax ^= *(u32*)(r8 rdi * 4);
    /* 86457 */ /* test rsi, rsi */
    /* 8645a */ if (((rsi & rsi) != 0)) goto L_86423;
    /* 8645c */ goto L_ext_86496;

    L_8645e:
    /* 8645e */ rdi = (u64)&g_e8f10;

    L_86465:
    /* 86465 */ sil = *(u8*)(rcx);
    /* 86468 */ /* test sil, sil */
    /* 8646b */ if (((sil & sil) == 0)) goto L_ext_86496; /* outside */
    /* 8646d */ rcx++;
    /* 86470 */ /* cmp sil, 0x23 */
    /* 86474 */ if ((sil != 0x23)) goto L_86482;
    /* 86476 */ /* cmp *(u8*)(rcx), 0x23 */
    /* 86479 */ if ((*(u8*)(rcx) != 0x23)) goto L_86482;
    /* 8647b */ /* cmp *(u8*)(rcx + 0x1), 0x23 */
    /* 8647f */ if ((*(u8*)(rcx + 0x1) == 0x23)) eax = edx;

    L_86482:
    /* 86482 */ r8d = eax;
    /* 86485 */ esi ^= eax;
    /* 86487 */ r8d >>= 0x8;
    /* 8648b */ esi = (u8)sil;
    /* 8648f */ /* asm: r8d, eax */
    /* 86491 */ eax ^= *(u32*)(rdi rsi * 4);
    /* 86494 */ goto L_86465;
    /* 86496 */ eax = ~eax;
    /* 86498 */ return rax;
}
