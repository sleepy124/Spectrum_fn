// fn_6d75b
// address 0x6d75b  size 0xfc  instructions 53
// callers: (none)
// global g_3d810 (width 8)
// global g_74018 (width 8)
// global g_74028 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d75b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d75b */ rsp -= 0x38;
    /* 6d75f */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6d764 */ /* test eax, eax */
    /* 6d766 */ if (((eax & eax) != 0)) goto L_6d84c;
    /* 6d76c */ rbx = rdi;
    /* 6d76f */ fn_6c25c(a0, a1, a2, a3, a4, a5);
    /* 6d774 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d779 */ /* test rax, rax */
    /* 6d77c */ if (((rax & rax) == 0)) goto L_6d788;
    /* 6d77e */ /* cmp *(u32*)(rax + 0x28), 0x0 */
    /* 6d782 */ if ((*(u32*)(rax + 0x28) != 0x0)) goto L_6d84c;

    L_6d788:
    /* 6d788 */ rsi = (u64)(rsp + 0x18);
    /* 6d78d */ rdi = rbx;
    /* 6d790 */ fn_67188(a0, a1, a2, a3, a4, a5);
    /* 6d795 */ /* test eax, eax */
    /* 6d797 */ if (((eax & eax) == 0)) goto L_6d84c;
    /* 6d79d */ rax = (u64)&g_3d810;
    /* 6d7a4 */ xmm0 = *(f64*)(g_74018);
    /* 6d7ac */ xmm1 = *(f64*)(rax + 0xA0C8);
    /* 6d7b4 */ /* asm: xmm1, xmm0 */
    /* 6d7b8 */ if (/* b */ flags) goto L_6d7c8;
    /* 6d7ba */ xmm2 = *(f64*)(g_74028);
    /* 6d7c2 */ /* asm: xmm2, xmm1 */
    /* 6d7c6 */ if (/* a */ flags) goto L_6d7cb;

    L_6d7c8:
    /* 6d7c8 */ xmm1 = xmm0;

    L_6d7cb:
    /* 6d7cb */ *(f64*)(rsp + 0x8) = xmm1;
    /* 6d7d1 */ xmm0 = *(f64*)(rsp + 0x18);
    /* 6d7d7 */ /* asm: xmm0, qword ptr [rbx + 0x2e0] */
    /* 6d7df */ rbp = (u64)&g_3d810;
    /* 6d7e6 */ r12 = (u64)(rbp - 0x232B0);
    /* 6d7ed */ rbp -= 0x23260;
    /* 6d7f4 */ call r12;
    /* 6d7f7 */ r13 = xmm0;
    /* 6d7fc */ xmm0 = *(f64*)(rsp + 0x20);
    /* 6d802 */ /* asm: xmm0, qword ptr [rbx + 0x2e8] */
    /* 6d80a */ call r12;
    /* 6d80d */ r12 = xmm0;
    /* 6d812 */ xmm0 = r13;
    /* 6d817 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* 6d81d */ /* asm: xmm0, qword ptr [rbx + 0x2e0] */
    /* 6d825 */ call rbp;
    /* 6d827 */ *(f64*)(rbx + 0x2E0) = xmm0;
    /* 6d82f */ xmm0 = r12;
    /* 6d834 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* 6d83a */ /* asm: xmm0, qword ptr [rbx + 0x2e8] */
    /* 6d842 */ call rbp;
    /* 6d844 */ *(f64*)(rbx + 0x2E8) = xmm0;

    L_6d84c:
    /* 6d84c */ rsp += 0x38;
    /* 6d850 */ pop(rbx);
    /* 6d851 */ pop(rbp);
    /* 6d852 */ pop(r12);
    /* 6d854 */ pop(r13);
    /* 6d856 */ return rax;
}
