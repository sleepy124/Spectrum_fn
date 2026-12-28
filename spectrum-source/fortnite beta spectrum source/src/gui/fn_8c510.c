// fn_8c510
// address 0x8c510  size 0x68  instructions 33
// callers: fn_94000
// calls:   fn_89b00
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c510(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c510 */ rdx = *(u64*)(g_143850);
    /* 8c517 */ eax = *(u32*)(rdx + 0x1EA0);
    /* 8c51d */ /* test eax, eax */
    /* 8c51f */ if (((eax & eax) /* g */)) goto L_8c525;

    L_8c521:
    /* 8c521 */ ecx ^= ecx;
    /* 8c523 */ goto L_ext_8c578;

    L_8c525:
    /* 8c525 */ r8 = *(u64*)(rdx + 0x1EA8);
    /* 8c52c */ edx = eax;
    /* 8c52e */ r9 = rdi;
    /* 8c531 */ /* asm: rdx, rdx, 0x38 */
    /* 8c535 */ rdx += r8;

    L_8c538:
    /* 8c538 */ rcx = *(u64*)(r8 + 0x8);
    /* 8c53c */ /* test rcx, rcx */
    /* 8c53f */ if (((rcx & rcx) == 0)) goto L_8c56d;
    /* 8c541 */ /* test *(u8*)(rcx + 0x17), 0x8 */
    /* 8c545 */ if (((*(u8*)(rcx + 0x17) & 0x8) == 0)) goto L_8c56d;
    /* 8c547 */ /* cmp *(u8*)(rcx + 0xCC), 0x0 */
    /* 8c54e */ if ((*(u8*)(rcx + 0xCC) != 0x0)) goto L_8c559;
    /* 8c550 */ /* cmp *(u8*)(rcx + 0xCD), 0x0 */
    /* 8c557 */ if ((*(u8*)(rcx + 0xCD) == 0x0)) goto L_8c56d;

    L_8c559:
    /* 8c559 */ /* test r9, r9 */
    /* 8c55c */ if (((r9 & r9) == 0)) goto L_ext_8c578; /* outside */
    /* 8c55e */ rsi = rcx;
    /* 8c561 */ rdi = r9;
    /* 8c564 */ fn_89b00(a0, a1, a2, a3, a4, a5);
    /* 8c569 */ /* test al, al */
    /* 8c56b */ if (((al & al) == 0)) goto L_ext_8c578; /* outside */

    L_8c56d:
    /* 8c56d */ r8 += 0x38;
    /* 8c571 */ /* cmp r8, rdx */
    /* 8c574 */ if ((r8 != rdx)) goto L_8c538;
    /* 8c576 */ goto L_8c521;
    /* 8c578 */ /* asm: rcx, rax */
    /* 8c57a */ return rax;
}
