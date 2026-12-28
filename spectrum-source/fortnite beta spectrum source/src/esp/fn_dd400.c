// fn_dd400
// address 0xdd400  size 0x6c  instructions 35
// callers: fn_dd470
// calls:   fn_6efe6, fn_6f23e, fn_d9f20, fn_dd210
// global g_db4bf0 (width 8)
// global g_dfcd50 (width 4)
// global g_dfcd60 (width 4)
// global g_dfcda0 (width 4)
// global g_dfcdd0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dd400(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dd400 */ /* cmp *(u32*)(rsi), 0x0 */
    /* dd403 */ if ((*(u32*)(rsi) == 0x0)) goto L_dd46b;
    /* dd405 */ push(rbp);
    /* dd406 */ rbp = rdi;
    /* dd409 */ push(rbx);
    /* dd40a */ rbx = rsi;
    /* dd40d */ push(rdx);
    /* dd40e */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dd413 */ /* test eax, eax */
    /* dd415 */ if (((eax & eax) != 0)) goto L_dd464;
    /* dd417 */ rdi = *(u64*)(g_dfcdd0);
    /* dd41e */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dd423 */ /* test eax, eax */
    /* dd425 */ if (((eax & eax) == 0)) goto L_dd464;
    /* dd427 */ rdi = rbp;
    /* dd42a */ fn_d9f20(a0, a1, a2, a3, a4, a5);
    /* dd42f */ /* test al, al */
    /* dd431 */ if (((al & al) == 0)) goto L_dd464;
    /* dd433 */ r8d = *(u32*)(g_dfcda0);
    /* dd43a */ ecx = *(u32*)(rbx);
    /* dd43c */ rdi = rbp;
    /* dd43f */ rdx = (u64)&g_db4bf0;
    /* dd446 */ rsi = *(u64*)(g_dfcdd0);
    /* dd44d */ fn_dd210(a0, a1, a2, a3, a4, a5);
    /* dd452 */ /* test eax, eax */
    /* dd454 */ if (((eax & eax) == 0)) goto L_dd464;
    /* dd456 */ eax = *(u32*)(rbx);
    /* dd458 */ *(u32*)(g_dfcd60)++;
    /* dd45e */ *(u32*)(g_dfcd50) += eax;

    L_dd464:
    /* dd464 */ *(u32*)(rbx) &= 0x0;
    /* dd467 */ pop(rax);
    /* dd468 */ pop(rbx);
    /* dd469 */ pop(rbp);
    /* dd46a */ return rax;

    L_dd46b:
    /* dd46b */ return rax;
}
