// fn_941d0
// address 0x941d0  size 0xd8  instructions 43
// callers: fn_99e40_navupdatewindowing
// calls:   fn_84400, fn_8a650, fn_8b380, fn_8d740
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_941d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 941d0 */ rsp -= 0x18;
    /* 941d4 */ r8 = *(u64*)(g_143850);
    /* 941db */ rdx = *(u64*)(r8 + 0x13B0);
    /* 941e2 */ /* test rdx, rdx */
    /* 941e5 */ if (((rdx & rdx) == 0)) goto L_94270;
    /* 941eb */ edi = *(u32*)(r8 + 0x1404);
    /* 941f2 */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* 941f7 */ /* cmp *(u8*)(r8 + 0xF0), 0x0 */
    /* 941ff */ if ((*(u8*)(r8 + 0xF0) == 0x0)) goto L_94266;
    /* 94201 */ rdi = (u64)(r8 + 0xE8);
    /* 94208 */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9420d */ /* test al, al */
    /* 9420f */ if (((al & al) == 0)) goto L_94266;
    /* 94211 */ xmm0 = *(f32*)(r8 + 0xE8);
    /* 9421a */ rdi = *(u64*)(rdx + 0x3B0);
    /* 94221 */ rsi = (u64)(rsp + 0x8);
    /* 94226 */ xmm3 = *(f32*)(r8 + 0x1420);
    /* 9422f */ xmm2 = *(f32*)(r8 + 0x141C);
    /* 94238 */ xmm1 = *(f32*)(r8 + 0xEC);
    /* 94241 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 94246 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 9424c */ push(0x1);
    /* 9424e */ pop(rdx);
    /* 9424f */ fn_8d740(a0, a1, a2, a3, a4, a5);
    /* 94254 */ rdi = *(u64*)(r8 + 0x13B0);
    /* 9425b */ esi ^= esi;
    /* 9425d */ rsp += 0x18;
    /* 94261 */ return fn_94000(a0, a1, a2, a3, a4, a5); /* tail */

    L_94266:
    /* 94266 */ *(u64*)(r8 + 0x13B0) &= 0x0;
    /* 9426e */ goto L_9429a;

    L_94270:
    /* 94270 */ rax = *(u64*)(r8 + 0x1428);
    /* 94277 */ /* test rax, rax */
    /* 9427a */ if (((rax & rax) == 0)) goto L_942a3;
    /* 9427c */ edi = *(u32*)(r8 + 0x1404);
    /* 94283 */ /* cmp *(u32*)(rax + 0x8C), edi */
    /* 94289 */ if ((*(u32*)(rax + 0x8C) != edi)) goto L_942a3;
    /* 9428b */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* 94290 */ /* cmp *(u8*)(r8 + 0xF0), 0x0 */
    /* 94298 */ if ((*(u8*)(r8 + 0xF0) != 0x0)) goto L_942a3;

    L_9429a:
    /* 9429a */ rsp += 0x18;
    /* 9429e */ return fn_878f0(a0, a1, a2, a3, a4, a5); /* tail */

    L_942a3:
    /* 942a3 */ rsp += 0x18;
    /* 942a7 */ return rax;
}
