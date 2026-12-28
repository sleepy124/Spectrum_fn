// fn_ad570
// address 0xad570  size 0x7c  instructions 37
// callers: fn_88c30, fn_965b0_collapse, fn_ad5f0, fn_ad750
// calls:   fn_a6650, fn_ad410, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad570 */ push(rbx);
    /* ad571 */ rbx = rdi;
    /* ad574 */ rsp -= 0x10;
    /* ad578 */ ecx = *(u32*)(rdi + 0xA8);
    /* ad57e */ *(u64*)(rsp + 0x8) = rsi;
    /* ad583 */ /* cmp ecx, *(u32*)(rdi + 0xAC) */
    /* ad589 */ if ((ecx != *(u32*)(rdi + 0xAC))) goto L_ad5b0;
    /* ad58b */ push(0x8);
    /* ad58d */ esi = (u64)(rcx + 0x1);
    /* ad590 */ pop(rax);
    /* ad591 */ /* test ecx, ecx */
    /* ad593 */ if (((ecx & ecx) == 0)) goto L_ad59f;
    /* ad595 */ eax = ecx;
    /* ad597 */ push(0x2);
    /* ad599 */ pop(rdi);
    /* ad59a */ /* sign extend for idiv */
    /* ad59b */ /* rax = rdx:rax s/ edi */
    /* ad59d */ eax += ecx;

    L_ad59f:
    /* ad59f */ /* cmp esi, eax */
    /* ad5a1 */ rdi = (u64)(rbx + 0xA8);
    /* ad5a8 */ if (/* l */ flags) esi = eax;
    /* ad5ab */ fn_ad410(a0, a1, a2, a3, a4, a5);

    L_ad5b0:
    /* ad5b0 */ rdx = (s32)*(u32*)(rbx + 0xA8);
    /* ad5b7 */ rsi = (u64)(rsp + 0x8);
    /* ad5bc */ rax = *(u64*)(rbx + 0xB0);
    /* ad5c3 */ push(0x8);
    /* ad5c5 */ rdi = (u64)(rax rdx * 8);
    /* ad5c9 */ pop(rdx);
    /* ad5ca */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ad5cf */ rax = *(u64*)(rsp + 0x8);
    /* ad5d4 */ *(u32*)(rbx + 0xA8)++;
    /* ad5da */ rdi = rbx;
    /* ad5dd */ *(u64*)(rbx + 0x70) = rax;
    /* ad5e1 */ fn_a6650(a0, a1, a2, a3, a4, a5);
    /* ad5e6 */ rsp += 0x10;
    /* ad5ea */ pop(rbx);
    /* ad5eb */ return rax;
}
