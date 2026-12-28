// fn_da330
// address 0xda330  size 0x4d  instructions 27
// callers: fn_da380, fn_da400_setignorelookinput
// calls:   fn_6efac, fn_6efe6, fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da330(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da330 */ push(r12);
    /* da332 */ r12d = edx;
    /* da335 */ push(rbp);
    /* da336 */ rbp = rsi;
    /* da339 */ push(rbx);
    /* da33a */ rbx = rdi;
    /* da33d */ rsp -= 0x10;
    /* da341 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da346 */ /* test eax, eax */
    /* da348 */ if (((eax & eax) == 0)) goto L_da374;
    /* da34a */ rdi = rbp;
    /* da34d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da352 */ /* test eax, eax */
    /* da354 */ if (((eax & eax) == 0)) goto L_da374;
    /* da356 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* da35b */ /* test eax, eax */
    /* da35d */ if (((eax & eax) != 0)) goto L_da374;
    /* da35f */ rdx = (u64)(rsp + 0xF);
    /* da364 */ rsi = rbp;
    /* da367 */ rdi = rbx;
    /* da36a */ *(u8*)(rsp + 0xF) = r12b;
    /* da36f */ fn_6efac(a0, a1, a2, a3, a4, a5);

    L_da374:
    /* da374 */ rsp += 0x10;
    /* da378 */ pop(rbx);
    /* da379 */ pop(rbp);
    /* da37a */ pop(r12);
    /* da37c */ return rax;
}
