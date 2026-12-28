// fn_8f4b0
// address 0x8f4b0  size 0xb8  instructions 48
// callers: fn_b8a50
// calls:   fn_86ef0, fn_8f270_s_s, fn_a9df0, fn_d5a80
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f4b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f4b0 */ push(r13);
    /* 8f4b2 */ push(r12);
    /* 8f4b4 */ push(rbp);
    /* 8f4b5 */ rbp = rdi;
    /* 8f4b8 */ push(rbx);
    /* 8f4b9 */ rbx = rsi;
    /* 8f4bc */ rsp -= 0x18;
    /* 8f4c0 */ r12 = *(u64*)(g_143850);
    /* 8f4c7 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 8f4cd */ r13 = *(u64*)(r12 + 0x1390);
    /* 8f4d5 */ /* test rsi, rsi */
    /* 8f4d8 */ if (((rsi & rsi) != 0)) goto L_8f4f0;
    /* 8f4da */ *(f32*)(rsp + 0x4) = xmm1;
    /* 8f4e0 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8f4e5 */ xmm1 = *(f32*)(rsp + 0x4);
    /* 8f4eb */ rbx = (u64)(rbp rax);

    L_8f4f0:
    /* 8f4f0 */ /* cmp rbx, rbp */
    /* 8f4f3 */ if ((rbx == rbp)) goto L_8f55d;
    /* 8f4f5 */ xmm0 = *(f32*)(g_e8648);
    /* 8f4fd */ edi ^= edi;
    /* 8f4ff */ r9 = rbx;
    /* 8f502 */ r8 = rbp;
    /* 8f505 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 8f50b */ r10 = *(u64*)(r13 + 0x2C0);
    /* 8f512 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 8f517 */ rsi = *(u64*)(r12 + 0x10A0);
    /* 8f51f */ xmm0 = *(f32*)(r12 + 0x10A8);
    /* 8f529 */ push(rdx);
    /* 8f52a */ /* asm: ecx, eax */
    /* 8f52b */ rdi = r10;
    /* 8f52e */ push(0x0);
    /* 8f530 */ xmm1 = *(f32*)(rsp + 0x14);
    /* 8f536 */ rdx = (u64)(rsp + 0x18);
    /* 8f53b */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* 8f540 */ pop(rcx);
    /* 8f541 */ pop(rsi);
    /* 8f542 */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* 8f54b */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_8f55d;
    /* 8f54d */ rdx = rbx;
    /* 8f550 */ rsi = rbp;
    /* 8f553 */ rdi = (u64)(rsp + 0x8);
    /* 8f558 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);

    L_8f55d:
    /* 8f55d */ rsp += 0x18;
    /* 8f561 */ pop(rbx);
    /* 8f562 */ pop(rbp);
    /* 8f563 */ pop(r12);
    /* 8f565 */ pop(r13);
    /* 8f567 */ return rax;
}
