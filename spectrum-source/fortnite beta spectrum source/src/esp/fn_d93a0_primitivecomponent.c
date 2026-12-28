// fn_d93a0_primitivecomponent
// address 0xd93a0  size 0xa6  instructions 56
// callers: fn_d9450, fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_6f23e, fn_d8870, fn_d92c0
// str 0x1060f1 "PrimitiveComponent"
// global g_d6ee38 (width 8)
// global g_d6ee48 (width 4)
// global g_d6ee80 (width 8)
// global g_d6ee88 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d93a0_primitivecomponent(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d93a0 */ push(r13);
    /* d93a2 */ push(r12);
    /* d93a4 */ push(rbp);
    /* d93a5 */ push(rbx);
    /* d93a6 */ push(rcx);
    /* d93a7 */ rdi = *(u64*)(g_d6ee38);
    /* d93ae */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d93b3 */ /* test eax, eax */
    /* d93b5 */ if (((eax & eax) != 0)) goto L_d93be;

    L_d93b7:
    /* d93b7 */ ebp ^= ebp;
    /* d93b9 */ goto L_ext_d9446;

    L_d93be:
    /* d93be */ rax = *(u64*)(g_d6ee38);
    /* d93c5 */ edx = *(u32*)(g_d6ee48);
    /* d93cb */ /* cmp *(u32*)(rax + 0xC), edx */
    /* d93ce */ if ((*(u32*)(rax + 0xC) != edx)) goto L_d93b7;
    /* d93d0 */ rdi = *(u64*)(g_d6ee80);
    /* d93d7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d93dc */ /* test eax, eax */
    /* d93de */ if (((eax & eax) == 0)) goto L_d93b7;
    /* d93e0 */ rbx = *(u64*)(g_d6ee80);
    /* d93e7 */ eax = *(u32*)(g_d6ee88);
    /* d93ed */ /* cmp *(u32*)(rbx + 0xC), eax */
    /* d93f0 */ if ((*(u32*)(rbx + 0xC) != eax)) goto L_d93b7;
    /* d93f2 */ r13 = *(u64*)(g_d6ee38);
    /* d93f9 */ rdi = r13;
    /* d93fc */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9401 */ /* test eax, eax */
    /* d9403 */ if (((eax & eax) == 0)) goto L_d93b7;
    /* d9405 */ esi ^= esi;
    /* d9407 */ rdi = (u64)&str_1060f1; /* "PrimitiveComponent" */
    /* d940e */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* d9413 */ rdi = rbx;
    /* d9416 */ /* asm: rsi, rax */
    /* d9418 */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* d941d */ push(0x10);
    /* d941f */ pop(r12);
    /* d9421 */ ebp = eax;
    /* d9423 */ /* test al, al */
    /* d9425 */ if (((al & al) == 0)) goto L_ext_d9446; /* outside */

    L_d9427:
    /* d9427 */ rdi = rbx;
    /* d942a */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d942f */ /* test eax, eax */
    /* d9431 */ if (((eax & eax) == 0)) goto L_d93b7;
    /* d9433 */ rbx = *(u64*)(rbx + 0x20);
    /* d9437 */ /* cmp r13, rbx */
    /* d943a */ if ((r13 == rbx)) goto L_ext_d9446; /* outside */
    /* d943c */ r12d--;
    /* d943f */ if (/* ne */ flags) goto L_d9427;
    /* d9441 */ goto L_d93b7;
    /* d9446 */ pop(rdx);
    /* d9447 */ eax = ebp;
    /* d9449 */ pop(rbx);
    /* d944a */ pop(rbp);
    /* d944b */ pop(r12);
    /* d944d */ pop(r13);
    /* d944f */ return rax;
}
