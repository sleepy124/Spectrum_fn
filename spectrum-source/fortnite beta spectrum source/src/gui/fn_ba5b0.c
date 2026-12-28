// fn_ba5b0
// address 0xba5b0  size 0x159  instructions 95
// callers: fn_965b0_collapse
// calls:   fn_86ef0, fn_87570, fn_89540, fn_8a5c0, fn_94150, fn_95620_333, fn_a8290, fn_a8680, fn_b80c0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba5b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ba5b0 */ push(r15);
    /* ba5b2 */ ecx ^= ecx;
    /* ba5b4 */ push(r14);
    /* ba5b6 */ push(r13);
    /* ba5b8 */ push(r12);
    /* ba5ba */ push(rbp);
    /* ba5bb */ ebp = edi;
    /* ba5bd */ push(rbx);
    /* ba5be */ rsp -= 0x38;
    /* ba5c2 */ rax = *(u64*)(g_ef650);
    /* ba5c9 */ xmm1 = *(f32*)(rsi + 0x4);
    /* ba5ce */ xmm0 = *(f32*)(rsi);
    /* ba5d2 */ rax = *(u64*)(rax);
    /* ba5d5 */ xmm2 = *(f32*)(rax + 0x10A8);
    /* ba5dd */ rbx = *(u64*)(rax + 0x1390);
    /* ba5e4 */ xmm3 = xmm2;
    /* ba5e7 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* ba5ec */ rax = *(u64*)(rsi);
    /* ba5ef */ edx ^= edx;
    /* ba5f1 */ esi = edi;
    /* ba5f3 */ rdi = (u64)(rsp + 0x20);
    /* ba5f8 */ *(f64*)(rsp + 0x28) = xmm0;
    /* ba5fe */ *(u64*)(rsp + 0x20) = rax;
    /* ba603 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* ba608 */ rcx = (u64)(rsp + 0x1F);
    /* ba60d */ r8d ^= r8d;
    /* ba610 */ esi = ebp;
    /* ba612 */ rdx = (u64)(rsp + 0x1E);
    /* ba617 */ rdi = (u64)(rsp + 0x20);
    /* ba61c */ r13d = eax;
    /* ba61f */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* ba624 */ *(u8*)(rsp + 0xF) = al;
    /* ba628 */ /* test r13b, r13b */
    /* ba62b */ if (((r13b & r13b) == 0)) goto L_ba6f6;
    /* ba631 */ r12b = *(u8*)(rsp + 0x1F);
    /* ba636 */ r13b = *(u8*)(rsp + 0x1E);
    /* ba63b */ /* test r12b, r12b */
    /* ba63e */ if (((r12b & r12b) == 0)) goto L_ba648;
    /* ba640 */ push(0x17);
    /* ba642 */ pop(rdi);
    /* ba643 */ /* test r13b, r13b */
    /* ba646 */ if (((r13b & r13b) != 0)) goto L_ba64f;

    L_ba648:
    /* ba648 */ edi = (u8)r13b;
    /* ba64c */ edi += 0x15;

    L_ba64f:
    /* ba64f */ xmm0 = *(f32*)(g_efb48);
    /* ba657 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ba65c */ xmm0 = *(f32*)(g_efb48);
    /* ba664 */ edi ^= edi;
    /* ba666 */ /* asm: r15d, eax */
    /* ba668 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ba66d */ /* asm: r14d, eax */
    /* ba66f */ /* test r12b, r12b */
    /* ba672 */ if (((r12b & r12b) != 0)) goto L_ba679;
    /* ba674 */ /* test r13b, r13b */
    /* ba677 */ if (((r13b & r13b) == 0)) goto L_ba698;

    L_ba679:
    /* ba679 */ rdi = *(u64*)(rbx + 0x2C0);
    /* ba680 */ r8d ^= r8d;
    /* ba683 */ xmm0 = 0;
    /* ba686 */ ecx = r15d;
    /* ba689 */ rdx = (u64)(rsp + 0x28);
    /* ba68e */ rsi = (u64)(rsp + 0x20);
    /* ba693 */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_ba698:
    /* ba698 */ push(0x2);
    /* ba69a */ pop(rdx);
    /* ba69b */ esi = ebp;
    /* ba69d */ rdi = (u64)(rsp + 0x20);
    /* ba6a2 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* ba6a7 */ /* cmp *(u8*)(rbx + 0xCF), 0x1 */
    /* ba6ae */ esi = r14d;
    /* ba6b1 */ rdi = *(u64*)(rbx + 0x2C0);
    /* ba6b8 */ /* asm: edx, edx */
    /* ba6ba */ xmm1 = *(f32*)(g_efb48);
    /* ba6c2 */ xmm0 = *(f64*)(rsp + 0x20);
    /* ba6c8 */ edx &= 0x2;
    /* ba6cb */ edx++;
    /* ba6cd */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* ba6d2 */ fn_89540(a0, a1, a2, a3, a4, a5);
    /* ba6d7 */ /* test al, al */
    /* ba6d9 */ if (((al & al) == 0)) goto L_ba6f6;
    /* ba6db */ xmm0 = *(f32*)(g_efbd0);
    /* ba6e3 */ edi ^= edi;
    /* ba6e5 */ fn_8a5c0(a0, a1, a2, a3, a4, a5);
    /* ba6ea */ /* test al, al */
    /* ba6ec */ if (((al & al) == 0)) goto L_ba6f6;
    /* ba6ee */ rdi = rbx;
    /* ba6f1 */ fn_94150(a0, a1, a2, a3, a4, a5);

    L_ba6f6:
    /* ba6f6 */ al = *(u8*)(rsp + 0xF);
    /* ba6fa */ rsp += 0x38;
    /* ba6fe */ pop(rbx);
    /* ba6ff */ pop(rbp);
    /* ba700 */ pop(r12);
    /* ba702 */ pop(r13);
    /* ba704 */ pop(r14);
    /* ba706 */ pop(r15);
    /* ba708 */ return rax;
}
