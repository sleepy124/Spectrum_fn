// fn_afae0_contextmenu
// address 0xafae0  size 0x5a  instructions 25
// callers: fn_afb40_call_should_only_done_while, fn_b4060_endtable_call_should_only_done
// calls:   fn_86410
// str 0xef474 "##ContextMenu"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_afae0_contextmenu(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* afae0 */ rax = *(u64*)(g_ef650);
    /* afae7 */ rax = *(u64*)(rax);
    /* afaea */ rax = *(u64*)(rax + 0x21C8);
    /* afaf1 */ /* cmp edi, -0x1 */
    /* afaf4 */ if ((edi != -0x1)) goto L_afaf9;
    /* afaf6 */ edi = *(u32*)(rax + 0x74);

    L_afaf9:
    /* afaf9 */ /* cmp *(u32*)(rax + 0x6C), edi */
    /* afafc */ edx = 0xFFFFFFFF;
    /* afb01 */ if (/* e */ flags) edi = edx;
    /* afb04 */ /* test *(u8*)(rax + 0x4), 0x7 */
    /* afb08 */ if (((*(u8*)(rax + 0x4) & 0x7) == 0)) goto L_afb39;
    /* afb0a */ push(rdx);
    /* afb0b */ edx = *(u32*)(rax + 0x78);
    /* afb0e */ esi ^= esi;
    /* afb10 */ *(u16*)(rax + 0x224) = di;
    /* afb17 */ rdi = (u64)&str_ef474; /* "##ContextMenu" */
    /* afb1e */ *(u16*)(rax + 0x7A) = dx;
    /* afb22 */ edx = *(u32*)(rax);
    /* afb24 */ *(u8*)(rax + 0x23C) = 0x1;
    /* afb2b */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* afb30 */ esi ^= esi;
    /* afb32 */ pop(rcx);
    /* afb33 */ /* asm: edi, eax */
    /* afb34 */ return fn_94420(a0, a1, a2, a3, a4, a5); /* tail */

    L_afb39:
    /* afb39 */ return rax;
}
