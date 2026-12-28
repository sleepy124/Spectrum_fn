// fn_bdc30
// address 0xbdc30  size 0x1c  instructions 7
// callers: fn_ce840
// calls:   fn_bd9c0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdc30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdc30 */ rax = *(u64*)(g_ef650);
    /* bdc37 */ rdx = *(u64*)(rax);
    /* bdc3a */ rdx += 0x2464;
    /* bdc41 */ fn_bd9c0(a0, a1, a2, a3, a4, a5);
    /* bdc46 */ /* test eax, eax */
    /* bdc48 */ al = (((eax & eax) == 0) ? 1 : 0); /* sete */
    /* bdc4b */ return rax;
}
