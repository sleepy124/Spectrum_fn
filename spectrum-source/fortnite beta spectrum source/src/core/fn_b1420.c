// fn_b1420
// address 0xb1420  size 0x29  instructions 12
// callers: fn_b3f00, fn_b48b0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1420(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1420 */ rax = (s32)*(u32*)(rdi + 0x64);
    /* b1424 */ /* cmp eax, -0x1 */
    /* b1427 */ if ((eax == -0x1)) goto L_b1446;
    /* b1429 */ rdx = *(u64*)(g_ef650);
    /* b1430 */ rdx = *(u64*)(rdx);
    /* b1433 */ rax += *(u64*)(rdx + 0x25F0);
    /* b143a */ edx = (s16)*(u16*)(rax + 0xE);
    /* b143e */ /* cmp edx, *(u32*)(rdi + 0x6C) */
    /* b1441 */ if (((s32)edx >= (s32)*(u32*)(rdi + 0x6C))) goto L_b1448;
    /* b1443 */ *(u32*)(rax) &= 0x0;

    L_b1446:
    /* b1446 */ eax ^= eax;

    L_b1448:
    /* b1448 */ return rax;
}
