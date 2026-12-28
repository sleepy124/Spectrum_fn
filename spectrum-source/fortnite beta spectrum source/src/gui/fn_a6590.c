// fn_a6590
// address 0xa6590  size 0x76  instructions 47
// callers: fn_ad2f0
// calls:   fn_d5a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6590 */ push(rbp);
    /* a6591 */ rbp = rdi;
    /* a6594 */ push(rbx);
    /* a6595 */ push(rcx);
    /* a6596 */ rbx = (s32)*(u32*)(rdi);
    /* a6599 */ rbx--;
    /* a659c */ rbx <<= 0x6;
    /* a65a0 */ rbx += *(u64*)(rdi + 0x8);
    /* a65a4 */ /* cmp *(u32*)(rbx + 0x20), 0x0 */
    /* a65a8 */ if ((*(u32*)(rbx + 0x20) == 0x0)) goto L_a65d7;
    /* a65aa */ push(0x10);
    /* a65ac */ rsi = (u64)(rdi + 0x60);
    /* a65b0 */ pop(rdx);
    /* a65b1 */ rdi = rbx;
    /* a65b4 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a65b9 */ /* test eax, eax */
    /* a65bb */ if (((eax & eax) == 0)) goto L_a65c8;
    /* a65bd */ pop(rdx);
    /* a65be */ rdi = rbp;
    /* a65c1 */ pop(rbx);
    /* a65c2 */ pop(rbp);
    /* a65c3 */ return fn_a6540(a0, a1, a2, a3, a4, a5); /* tail */

    L_a65c8:
    /* a65c8 */ /* cmp *(u32*)(rbx + 0x20), 0x0 */
    /* a65cc */ if ((*(u32*)(rbx + 0x20) == 0x0)) goto L_a65d7;

    L_a65ce:
    /* a65ce */ xmm0 = *(v4f32*)(rbp + 0x60);
    /* a65d2 */ *(v4f32*)(rbx) = xmm0;
    /* a65d5 */ goto L_ext_a6606;

    L_a65d7:
    /* a65d7 */ /* cmp *(u32*)(rbp), 0x1 */
    /* a65db */ if (((s32)*(u32*)(rbp) <= (s32)0x1)) goto L_a65ce;
    /* a65dd */ push(0x1C);
    /* a65df */ rsi = (u64)(rbx - 0x40);
    /* a65e3 */ rdi = (u64)(rbp + 0x60);
    /* a65e7 */ pop(rdx);
    /* a65e8 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a65ed */ /* test eax, eax */
    /* a65ef */ if (((eax & eax) != 0)) goto L_a65ce;
    /* a65f1 */ eax = *(u32*)(rbx - 0x20);
    /* a65f4 */ eax += *(u32*)(rbx - 0x24);
    /* a65f7 */ /* cmp eax, *(u32*)(rbx + 0x1C) */
    /* a65fa */ if ((eax != *(u32*)(rbx + 0x1C))) goto L_a65ce;
    /* a65fc */ /* cmp *(u64*)(rbx - 0x18), 0x0 */
    /* a6601 */ if ((*(u64*)(rbx - 0x18) != 0x0)) goto L_a65ce;
    /* a6603 */ *(u32*)(rbp)--;
    /* a6606 */ pop(rax);
    /* a6607 */ pop(rbx);
    /* a6608 */ pop(rbp);
    /* a6609 */ return rax;
}
