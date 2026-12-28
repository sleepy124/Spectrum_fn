// fn_c9330
// address 0xc9330  size 0x59  instructions 34
// callers: (none)
// global g_b6600 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c9330(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c9330 */ push(r15);
    /* c9332 */ r15d = ecx;
    /* c9335 */ push(r14);
    /* c9337 */ r14 = rsi;
    /* c933a */ push(r13);
    /* c933c */ r13 = rdi;
    /* c933f */ push(r12);
    /* c9341 */ r12 = rdx;
    /* c9344 */ push(rbp);
    /* c9345 */ ebp ^= ebp;
    /* c9347 */ push(rbx);
    /* c9348 */ rbx = rdx;
    /* c934b */ push(r8);

    L_c934d:
    /* c934d */ /* cmp *(u8*)(rbx), 0x0 */
    /* c9350 */ if ((*(u8*)(rbx) == 0x0)) goto L_c9363;
    /* c9352 */ rdi = rbx;
    /* c9355 */ ebp++;
    /* c9357 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c935c */ rbx = (u64)(rbx rax + 0x1);
    /* c9361 */ goto L_c934d;

    L_c9363:
    /* c9363 */ pop(rax);
    /* c9364 */ r9d = r15d;
    /* c9367 */ pop(rbx);
    /* c9368 */ r8d = ebp;
    /* c936b */ rcx = r12;
    /* c936e */ pop(rbp);
    /* c936f */ rsi = r14;
    /* c9372 */ pop(r12);
    /* c9374 */ rdi = r13;
    /* c9377 */ rdx = (u64)&g_b6600;
    /* c937e */ pop(r13);
    /* c9380 */ pop(r14);
    /* c9382 */ pop(r15);
    /* c9384 */ return fn_c9180(a0, a1, a2, a3, a4, a5); /* tail */
}
