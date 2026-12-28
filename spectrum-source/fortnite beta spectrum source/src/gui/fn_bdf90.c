// fn_bdf90
// address 0xbdf90  size 0x6f  instructions 36
// callers: fn_be000
// calls:   fn_bdc70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdf90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdf90 */ r8 = rdi;
    /* bdf93 */ r9 = rsi;
    /* bdf96 */ r11d = 0x7FE901;
    /* bdf9c */ r10 = -0x80000000000000A;
    /* bdfa6 */ fn_bdc70(a0, a1, a2, a3, a4, a5);
    /* bdfab */ ecx ^= ecx;
    /* bdfad */ /* asm: rdi, rax */
    /* bdfaf */ rax = r9;

    L_bdfb2:
    /* bdfb2 */ /* cmp r8, rdi */
    /* bdfb5 */ if (((u64)r8 >= (u64)rdi)) goto L_bdff9;
    /* bdfb7 */ r8++;
    /* bdfba */ dl = *(u8*)(r8 - 0x1);
    /* bdfbe */ /* test cl, cl */
    /* bdfc0 */ if (((cl & cl) != 0)) goto L_bdfd1;
    /* bdfc2 */ esi = (u64)(rdx - 0x23);
    /* bdfc5 */ /* cmp sil, 0x16 */
    /* bdfc9 */ if (((u8)sil > (u8)0x16)) goto L_bdfd1;
    /* bdfcb */ /* r11, rsi */
    /* bdfcf */ if (/* b */ flags) goto L_bdfb2;

    L_bdfd1:
    /* bdfd1 */ esi = edx;
    /* bdfd3 */ esi &= 0xFFFFFFDF;
    /* bdfd6 */ esi -= 0x41;
    /* bdfd9 */ /* cmp sil, 0x19 */
    /* bdfdd */ sil = (((u8)sil <= (u8)0x19) ? 1 : 0); /* setbe */
    /* bdfe1 */ ecx |= esi;
    /* bdfe3 */ esi = (u64)(rdx - 0x24);
    /* bdfe6 */ /* cmp sil, 0x3B */
    /* bdfea */ if (((u8)sil > (u8)0x3B)) goto L_bdff2;
    /* bdfec */ /* r10, rsi */
    /* bdff0 */ if (/* ae */ flags) goto L_bdfb2;

    L_bdff2:
    /* bdff2 */ *(u8*)(rax) = dl;
    /* bdff4 */ rax++;
    /* bdff7 */ goto L_bdfb2;

    L_bdff9:
    /* bdff9 */ *(u8*)(rax) = 0x0;
    /* bdffc */ /* asm: r9, rax */
    /* bdffe */ return rax;
}
