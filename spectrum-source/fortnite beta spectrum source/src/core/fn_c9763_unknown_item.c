// fn_c9763_unknown_item
// address 0xc9763  size 0x161  instructions 92
// callers: (none)
// str 0xef8b9 "*Unknown item*"
// global g_ef650 (width 8)
// global g_efc54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c9763_unknown_item(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c9763 */ rsp -= 0x68;
    /* c9767 */ rax = *(u64*)(g_ef650);
    /* c976e */ *(u64*)(rsp + 0x10) = rdx;
    /* c9773 */ *(u64*)(rsp + 0x18) = rcx;
    /* c9778 */ r14 = *(u64*)(rax);
    /* c977b */ push(0x7);
    /* c977d */ pop(rax);
    /* c977e */ /* cmp r8d, eax */
    /* c9781 */ if (((s32)r8d <= (s32)eax)) eax = r8d;
    /* c9785 */ /* test r9d, r9d */
    /* c9788 */ if (((r9d & r9d) /* ns */)) eax = r9d;
    /* c978c */ /* asm: xmm0, eax */
    /* c9790 */ /* asm: xmm0, dword ptr [rip + 0x264bc] */
    /* c9798 */ ebp = xmm0;
    /* c979c */ fn_8b900(a0, a1, a2, a3, a4, a5);
    /* c97a1 */ xmm2 = ebp;
    /* c97a5 */ rdi = r12;
    /* c97a8 */ xmm1 = *(f32*)(r14 + 0xC54);
    /* c97b1 */ /* asm: xmm0, xmm2 */
    /* c97b5 */ rsi = (u64)(rsp + 0x20);
    /* c97ba */ *(u32*)(rsp + 0x20) = 0x0;
    /* c97c2 */ /* asm: xmm1, xmm1 */
    /* c97c6 */ /* asm: xmm1, xmm0 */
    /* c97ca */ /* asm: eax, xmm1 */
    /* c97ce */ /* asm: xmm0, eax */
    /* c97d2 */ *(f32*)(rsp + 0x24) = xmm0;
    /* c97d8 */ fn_bfc10(a0, a1, a2, a3, a4, a5);
    /* c97dd */ ebp = eax;
    /* c97df */ /* test al, al */
    /* c97e1 */ if (((al & al) == 0)) goto L_c98b3;
    /* c97e7 */ rdi = (u64)(rsp + 0x30);
    /* c97ec */ ebp ^= ebp;
    /* c97ee */ r15 = (u64)&str_ef8b9; /* "*Unknown item*" */
    /* c97f5 */ fn_86d40(a0, a1, a2, a3, a4, a5);
    /* c97fa */ fn_8b900(a0, a1, a2, a3, a4, a5);
    /* c97ff */ esi = ebx;
    /* c9801 */ rdi = (u64)(rsp + 0x30);
    /* c9806 */ fn_92120(a0, a1, a2, a3, a4, a5);
    /* c980b */ esi = *(u32*)(r13);
    /* c980f */ rdi = (u64)(rsp + 0x30);
    /* c9814 */ edx = (u64)(rsi + 0x1);
    /* c9817 */ fn_92340(a0, a1, a2, a3, a4, a5);

    L_c981c:
    /* c981c */ rdi = (u64)(rsp + 0x30);
    /* c9821 */ fn_923e0(a0, a1, a2, a3, a4, a5);
    /* c9826 */ /* test al, al */
    /* c9828 */ if (((al & al) == 0)) goto L_c9893;
    /* c982a */ ebx = *(u32*)(rsp + 0x38);

    L_c982e:
    /* c982e */ /* cmp *(u32*)(rsp + 0x3C), ebx */
    /* c9832 */ if (((s32)*(u32*)(rsp + 0x3C) <= (s32)ebx)) goto L_c981c;
    /* c9834 */ esi = ebx;
    /* c9836 */ rdi = *(u64*)(rsp + 0x18);
    /* c983b */ (**(u64*)(rsp + 0x10))();
    /* c983f */ edi = ebx;
    /* c9841 */ /* test rax, rax */
    /* c9844 */ if (((rax & rax) == 0)) rax = r15;
    /* c9848 */ *(u64*)(rsp + 0x8) = rax;
    /* c984d */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* c9852 */ r12d = *(u32*)(r13);
    /* c9856 */ esi ^= esi;
    /* c9858 */ rdi = *(u64*)(rsp + 0x8);
    /* c985d */ *(u64*)(rsp + 0x28) &= 0x0;
    /* c9863 */ rcx = (u64)(rsp + 0x28);
    /* c9868 */ /* cmp r12d, ebx */
    /* c986b */ sil = ((r12d == ebx) ? 1 : 0); /* sete */
    /* c986f */ edx ^= edx;
    /* c9871 */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c9876 */ /* test al, al */
    /* c9878 */ if (((al & al) == 0)) goto L_c9880;
    /* c987a */ *(u32*)(r13) = ebx;
    /* c987e */ ebp = eax;

    L_c9880:
    /* c9880 */ /* cmp r12d, ebx */
    /* c9883 */ if ((r12d != ebx)) goto L_c988a;
    /* c9885 */ fn_8bfe0(a0, a1, a2, a3, a4, a5);

    L_c988a:
    /* c988a */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c988f */ ebx++;
    /* c9891 */ goto L_c982e;

    L_c9893:
    /* c9893 */ fn_bfe80(a0, a1, a2, a3, a4, a5);
    /* c9898 */ /* test bpl, bpl */
    /* c989b */ if (((bpl & bpl) == 0)) goto L_c98a9;
    /* c989d */ edi = *(u32*)(r14 + 0x1D70);
    /* c98a4 */ fn_87950(a0, a1, a2, a3, a4, a5);

    L_c98a9:
    /* c98a9 */ rdi = (u64)(rsp + 0x30);
    /* c98ae */ fn_86ed0(a0, a1, a2, a3, a4, a5);

    L_c98b3:
    /* c98b3 */ rsp += 0x68;
    /* c98b7 */ eax = ebp;
    /* c98b9 */ pop(rbx);
    /* c98ba */ pop(rbp);
    /* c98bb */ pop(r12);
    /* c98bd */ pop(r13);
    /* c98bf */ pop(r14);
    /* c98c1 */ pop(r15);
    /* c98c3 */ return rax;
}
