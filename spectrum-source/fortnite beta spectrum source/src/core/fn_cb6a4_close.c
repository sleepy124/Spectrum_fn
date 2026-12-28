// fn_cb6a4_close
// address 0xcb6a4  size 0x11e  instructions 73
// callers: (none)
// str 0xef961 "#CLOSE"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb6a4_close(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb6a4 */ rsp -= 0x70;
    /* cb6a8 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cb6ad */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* cb6b4 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_cb7b2;
    /* cb6ba */ /* test rbx, rbx */
    /* cb6bd */ if (((rbx & rbx) == 0)) goto L_cb6cb;
    /* cb6bf */ r14b = *(u8*)(rbx);
    /* cb6c2 */ /* test r14b, r14b */
    /* cb6c5 */ if (((r14b & r14b) == 0)) goto L_cb7b2;

    L_cb6cb:
    /* cb6cb */ edx ^= edx;
    /* cb6cd */ rsi = r13;
    /* cb6d0 */ /* asm: rdi, rax */
    /* cb6d2 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* cb6d7 */ rdx = r13;
    /* cb6da */ /* asm: ebp, eax */
    /* cb6db */ eax = r12d;
    /* cb6de */ r12d |= 0x1000001E;
    /* cb6e5 */ eax |= 0x1A;
    /* cb6e8 */ /* test rbx, rbx */
    /* cb6eb */ edi = ebp;
    /* cb6ed */ if (/* ne */ flags) eax = r12d;
    /* cb6f1 */ ecx ^= ecx;
    /* cb6f3 */ /* asm: esi, eax */
    /* cb6f4 */ fn_ca7e0_333(a0, a1, a2, a3, a4, a5);
    /* cb6f9 */ r14d = eax;
    /* cb6fc */ /* test rbx, rbx */
    /* cb6ff */ if (((rbx & rbx) == 0)) goto L_cb7b2;
    /* cb705 */ rax = *(u64*)(g_ef650);
    /* cb70c */ rdi = (u64)(rsp + 0x20);
    /* cb711 */ rax = *(u64*)(rax);
    /* cb714 */ push(0x14);
    /* cb716 */ pop(rcx);
    /* cb717 */ xmm0 = *(f32*)(rax + 0x1D84);
    /* cb71f */ /* asm: xmm0, dword ptr [rax + 0xc50] */
    /* cb727 */ rsi = (u64)(rax + 0x1D70);
    /* cb72e */ /* asm: xmm0, dword ptr [rax + 0x10a8] */
    /* cb736 */ xmm1 = *(f32*)(rax + 0x1D7C);
    /* cb73e */ r13 = (u64)(rax + 0x1D70);
    /* cb745 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* cb747 */ /* asm: xmm1, xmm0 */
    /* cb74a */ if (/* b */ flags) goto L_cb74f;
    /* cb74c */ xmm0 = xmm1;

    L_cb74f:
    /* cb74f */ xmm1 = *(f32*)(rax + 0x1D80);
    /* cb757 */ /* asm: xmm1, dword ptr [rax + 0xc54] */
    /* cb75f */ esi ^= esi;
    /* cb761 */ edx = ebp;
    /* cb763 */ rdi = (u64)&str_ef961; /* "#CLOSE" */
    /* cb76a */ *(f32*)(rsp + 0xC) = xmm0;
    /* cb770 */ *(f32*)(rsp + 0x8) = xmm1;
    /* cb776 */ fn_8a170(a0, a1, a2, a3, a4, a5);
    /* cb77b */ xmm0 = *(f32*)(rsp + 0xC);
    /* cb781 */ xmm1 = *(f32*)(rsp + 0x8);
    /* cb787 */ rsi = (u64)(rsp + 0x18);
    /* cb78c */ /* asm: edi, eax */
    /* cb78d */ *(f32*)(rsp + 0x18) = xmm0;
    /* cb793 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* cb799 */ fn_ba2e0(a0, a1, a2, a3, a4, a5);
    /* cb79e */ /* test al, al */
    /* cb7a0 */ if (((al & al) == 0)) goto L_cb7a5;
    /* cb7a2 */ *(u8*)(rbx) = 0x0;

    L_cb7a5:
    /* cb7a5 */ push(0x14);
    /* cb7a7 */ pop(rcx);
    /* cb7a8 */ rdi = r13;
    /* cb7ab */ rsi = (u64)(rsp + 0x20);
    /* cb7b0 */ /* asm: dword ptr [rdi], dword ptr [rsi] */

    L_cb7b2:
    /* cb7b2 */ rsp += 0x70;
    /* cb7b6 */ eax = r14d;
    /* cb7b9 */ pop(rbx);
    /* cb7ba */ pop(rbp);
    /* cb7bb */ pop(r12);
    /* cb7bd */ pop(r13);
    /* cb7bf */ pop(r14);
    /* cb7c1 */ return rax;
}
