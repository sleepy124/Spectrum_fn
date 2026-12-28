// fn_8cd70
// address 0x8cd70  size 0x92  instructions 29
// callers: fn_99e40_navupdatewindowing
// calls:   fn_84ab0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cd70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cd70 */ eax = edx;
    /* 8cd72 */ push(rbx);
    /* 8cd73 */ rbx = *(u64*)(g_143850);
    /* 8cd7a */ eax |= 0x10;
    /* 8cd7d */ /* test dh, 0x4 */
    /* 8cd80 */ if (((dh & 0x4) == 0)) eax = edx;
    /* 8cd83 */ edx ^= edx;
    /* 8cd85 */ *(u32*)(rbx + 0x1F88) = edi;
    /* 8cd8b */ *(u32*)(rbx + 0x1F8C) = edi;
    /* 8cd91 */ /* eax, 9 */
    /* 8cd95 */ *(u32*)(rbx + 0x1F90) = esi;
    /* 8cd9b */ *(u32*)(rbx + 0x1F7C) = eax;
    /* 8cda1 */ *(u32*)(rbx + 0x1F80) = ecx;
    /* 8cda7 */ *(u16*)(rbx + 0x1F78) = 0x101;
    /* 8cdb0 */ *(u8*)(rbx + 0x1F7A) = 0x0;
    /* 8cdb7 */ if (/* b */ flags) goto L_8cdbf;
    /* 8cdb9 */ edx = *(u32*)(rbx + 0x108);

    L_8cdbf:
    /* 8cdbf */ *(u32*)(rbx + 0x1F84) = edx;
    /* 8cdc5 */ rdi = (u64)(rbx + 0x1FC0);
    /* 8cdcc */ fn_84ab0(a0, a1, a2, a3, a4, a5);
    /* 8cdd1 */ rdi = (u64)(rbx + 0x1FF8);
    /* 8cdd8 */ fn_84ab0(a0, a1, a2, a3, a4, a5);
    /* 8cddd */ rdi = (u64)(rbx + 0x2030);
    /* 8cde4 */ fn_84ab0(a0, a1, a2, a3, a4, a5);
    /* 8cde9 */ *(u32*)(rbx + 0x1FBC) &= 0x0;
    /* 8cdf0 */ rdi = (u64)(rbx + 0x2068);
    /* 8cdf7 */ fn_84ab0(a0, a1, a2, a3, a4, a5);
    /* 8cdfc */ pop(rbx);
    /* 8cdfd */ return fn_83bf0(a0, a1, a2, a3, a4, a5); /* tail */
}
