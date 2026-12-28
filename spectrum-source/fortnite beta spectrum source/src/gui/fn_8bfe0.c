// fn_8bfe0
// address 0x8bfe0  size 0x91  instructions 37
// callers: (none)
// calls:   fn_83bf0, fn_84160, fn_845d0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8bfe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8bfe0 */ push(rbp);
    /* 8bfe1 */ push(rbx);
    /* 8bfe2 */ push(rsi);
    /* 8bfe3 */ rbx = *(u64*)(g_143850);
    /* 8bfea */ rbp = *(u64*)(rbx + 0x1390);
    /* 8bff1 */ /* cmp *(u8*)(rbp + 0xD3), 0x0 */
    /* 8bff8 */ if ((*(u8*)(rbp + 0xD3) == 0x0)) goto L_8c06d;
    /* 8bffa */ rax = *(u64*)(rbp + 0x3C8);
    /* 8c001 */ /* cmp *(u64*)(rbx + 0x1EE8), rax */
    /* 8c008 */ if ((*(u64*)(rbx + 0x1EE8) != rax)) goto L_8c06d;
    /* 8c00a */ /* cmp *(u8*)(rbx + 0x1F3A), 0x0 */
    /* 8c011 */ if ((*(u8*)(rbx + 0x1F3A) != 0x0)) goto L_8c01c;
    /* 8c013 */ /* cmp *(u32*)(rbx + 0x1F48), 0x0 */
    /* 8c01a */ if ((*(u32*)(rbx + 0x1F48) == 0x0)) goto L_8c06d;

    L_8c01c:
    /* 8c01c */ eax = *(u32*)(rbp + 0x170);
    /* 8c022 */ /* cmp *(u32*)(rbx + 0x1EF4), eax */
    /* 8c028 */ if ((*(u32*)(rbx + 0x1EF4) != eax)) goto L_8c06d;
    /* 8c02a */ *(u8*)(rbx + 0x1F3A) = 0x0;
    /* 8c031 */ rdi = (u64)(rbx + 0x1F40);
    /* 8c038 */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 8c03d */ rdi = (u64)(rbp + 0x258);
    /* 8c044 */ rsi = (u64)(rbx + 0x1D7C);
    /* 8c04b */ fn_83bf0(a0, a1, a2, a3, a4, a5);
    /* 8c050 */ fn_845d0(a0, a1, a2, a3, a4, a5);
    /* 8c055 */ /* test al, al */
    /* 8c057 */ if (((al & al) != 0)) goto L_8c06d;
    /* 8c059 */ pop(rcx);
    /* 8c05a */ rsi = (u64)(rbx + 0x1D7C);
    /* 8c061 */ rdi = rbp;
    /* 8c064 */ pop(rbx);
    /* 8c065 */ edx ^= edx;
    /* 8c067 */ pop(rbp);
    /* 8c068 */ return fn_8bc70(a0, a1, a2, a3, a4, a5); /* tail */

    L_8c06d:
    /* 8c06d */ pop(rax);
    /* 8c06e */ pop(rbx);
    /* 8c06f */ pop(rbp);
    /* 8c070 */ return rax;
}
