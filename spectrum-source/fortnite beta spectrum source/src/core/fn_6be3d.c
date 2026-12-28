// fn_6be3d
// address 0x6be3d  size 0x1fd  instructions 128
// callers: fn_6c778_signature_bindings_exit_guard_validated
// calls:   fn_6f366, imp_1c980
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6be3d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6be3d */ push(r13);
    /* 6be3f */ push(r12);
    /* 6be41 */ push(rbp);
    /* 6be42 */ rbp = (u64)&g_3d810;
    /* 6be49 */ push(rbx);
    /* 6be4a */ push(rcx);
    /* 6be4b */ /* cmp *(u32*)(rbp + 0xAFA8), -0x2 */
    /* 6be52 */ if ((*(u32*)(rbp + 0xAFA8) != -0x2)) goto L_6be5b;

    L_6be54:
    /* 6be54 */ eax ^= eax;
    /* 6be56 */ goto L_ext_6c069;

    L_6be5b:
    /* 6be5b */ push(0x1);
    /* 6be5d */ pop(rax);
    /* 6be5e */ /* asm: dword ptr [rbp + 0x1e064], eax */
    /* 6be64 */ /* test eax, eax */
    /* 6be66 */ if (((eax & eax) != 0)) goto L_ext_6c066; /* outside */
    /* 6be6c */ r13d |= 0xFFFFFFFF;
    /* 6be70 */ /* asm: dword ptr [rbp + 0xafa8], r13d */
    /* 6be77 */ /* cmp *(u32*)(rbp + 0x1E068), 0x0 */
    /* 6be7e */ if ((*(u32*)(rbp + 0x1E068) != 0x0)) goto L_6bfe5;
    /* 6be84 */ push(0x1);
    /* 6be86 */ pop(rbx);
    /* 6be87 */ /* cmp *(u64*)(rbp + 0x1E008), 0x0 */
    /* 6be8f */ if ((*(u64*)(rbp + 0x1E008) == 0x0)) goto L_6bea5;
    /* 6be91 */ rdi = (u64)(rbp + 0x1E010);
    /* 6be98 */ rax = (u64)(rbp - 0x21F80);
    /* 6be9f */ call rax;
    /* 6bea1 */ eax &= 0x1;
    /* 6bea4 */ /* asm: ebx, eax */

    L_6bea5:
    /* 6bea5 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6beaa */ /* asm: r12, rax */
    /* 6beac */ /* test r12, r12 */
    /* 6beaf */ if (((r12 & r12) == 0)) goto L_6bf45;
    /* 6beb5 */ /* cmp *(u64*)(r12 + 0xFA40), 0x0 */
    /* 6bebe */ if ((*(u64*)(r12 + 0xFA40) == 0x0)) goto L_6bed9;
    /* 6bec0 */ rdi = (u64)(r12 + 0xF9F4);
    /* 6bec8 */ rax = (u64)&g_3d810;
    /* 6becf */ rax -= 0x21F80;
    /* 6bed5 */ call rax;
    /* 6bed7 */ ebx &= eax;

    L_6bed9:
    /* 6bed9 */ /* cmp *(u64*)(r12 + 0xF938), 0x0 */
    /* 6bee2 */ if ((*(u64*)(r12 + 0xF938) == 0x0)) goto L_6befd;
    /* 6bee4 */ rdi = (u64)(r12 + 0xF8F0);
    /* 6beec */ rax = (u64)&g_3d810;
    /* 6bef3 */ rax -= 0x21F80;
    /* 6bef9 */ call rax;
    /* 6befb */ ebx &= eax;

    L_6befd:
    /* 6befd */ /* cmp *(u64*)(r12 + 0xAD48), 0x0 */
    /* 6bf06 */ if ((*(u64*)(r12 + 0xAD48) == 0x0)) goto L_6bf21;
    /* 6bf08 */ rdi = (u64)(r12 + 0xAD00);
    /* 6bf10 */ rax = (u64)&g_3d810;
    /* 6bf17 */ rax -= 0x21F80;
    /* 6bf1d */ call rax;
    /* 6bf1f */ ebx &= eax;

    L_6bf21:
    /* 6bf21 */ /* cmp *(u64*)(r12 + 0x130), 0x0 */
    /* 6bf2a */ if ((*(u64*)(r12 + 0x130) == 0x0)) goto L_6bf45;
    /* 6bf2c */ rdi = (u64)(r12 + 0xE8);
    /* 6bf34 */ rax = (u64)&g_3d810;
    /* 6bf3b */ rax -= 0x21F80;
    /* 6bf41 */ call rax;
    /* 6bf43 */ ebx &= eax;

    L_6bf45:
    /* 6bf45 */ r13d &= 0x1;
    /* 6bf49 */ if (/* e */ flags) goto L_6bfd0;
    /* 6bf4f */ rax = (u64)&g_3d810;
    /* 6bf56 */ /* cmp *(u32*)(rax + 0xAFAC), 0x0 */
    /* 6bf5d */ if ((*(u32*)(rax + 0xAFAC) == 0x0)) goto L_6bf70;
    /* 6bf5f */ rdi = (u64)(rax + 0xAFB0);
    /* 6bf66 */ rax -= 0x21F80;
    /* 6bf6c */ call rax;
    /* 6bf6e */ ebx &= eax;

    L_6bf70:
    /* 6bf70 */ r13 = (u64)&g_3d810;
    /* 6bf77 */ /* test *(u8*)(r13 + 0xAFF8), 0x1 */
    /* 6bf7f */ if (((*(u8*)(r13 + 0xAFF8) & 0x1) == 0)) goto L_6bfa7;
    /* 6bf81 */ r12d = 0x45000;

    L_6bf87:
    /* 6bf87 */ rdi = (u64)(r12 r13 - 0x3A000);
    /* 6bf8f */ rax = (u64)(r13 - 0x21F80);
    /* 6bf96 */ r12 += 0x48;
    /* 6bf9a */ call rax;
    /* 6bf9c */ ebx &= eax;
    /* 6bf9e */ /* cmp r12, 0x450D8 */
    /* 6bfa5 */ if ((r12 != 0x450D8)) goto L_6bf87;

    L_6bfa7:
    /* 6bfa7 */ r12 = (u64)&g_3d810;
    /* 6bfae */ rdi = (u64)(r12 + 0xAF60);
    /* 6bfb6 */ r13 = (u64)(r12 - 0x21F80);
    /* 6bfbe */ call r13;
    /* 6bfc1 */ rdi = (u64)(r12 + 0xAF18);
    /* 6bfc9 */ ebx &= eax;
    /* 6bfcb */ call r13;
    /* 6bfce */ ebx &= eax;

    L_6bfd0:
    /* 6bfd0 */ /* test ebx, ebx */
    /* 6bfd2 */ if (((ebx & ebx) == 0)) goto L_ext_6c03a; /* outside */
    /* 6bfd4 */ rax = (u64)&g_3d810;
    /* 6bfdb */ *(u32*)(rax + 0x1E068) = 0x1;

    L_6bfe5:
    /* 6bfe5 */ r13 = (u64)&g_3d810;
    /* 6bfec */ eax = *(u32*)(r13 + 0x1E060);
    /* 6bff3 */ /* test eax, eax */
    /* 6bff5 */ if (((eax & eax) == 0)) goto L_ext_6c046; /* outside */
    /* 6bff7 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6bffc */ r12d = 0x1000;
    /* 6c002 */ rbx = (u64)(rax + 0x186A0);

    L_6c009:
    /* 6c009 */ eax = *(u32*)(r13 + 0x1E060);
    /* 6c010 */ /* test eax, eax */
    /* 6c012 */ if (((eax & eax) == 0)) goto L_6c01e;
    /* 6c014 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6c019 */ /* cmp rax, rbx */
    /* 6c01c */ if (((u64)rax < (u64)rbx)) goto L_6c031;

    L_6c01e:
    /* 6c01e */ rax = (u64)&g_3d810;
    /* 6c025 */ eax = *(u32*)(rax + 0x1E060);
    /* 6c02b */ /* test eax, eax */
    /* 6c02d */ if (((eax & eax) == 0)) goto L_ext_6c046; /* outside */
    /* 6c02f */ goto L_ext_6c03a;

    L_6c031:
    /* 6c031 */ /* asm:  */
    /* 6c033 */ r12d--;
    /* 6c036 */ if (/* ne */ flags) goto L_6c009;
    /* 6c038 */ goto L_6c01e;
    /* 6c03a */ *(u32*)(rbp + 0x1E064) = 0x0;
    /* 6c044 */ goto L_ext_6c066;
    /* 6c046 */ rax = (u64)&g_3d810;
    /* 6c04d */ *(u32*)(rax + 0xAFA8) = 0xFFFFFFFE;
    /* 6c057 */ *(u32*)(rbp + 0x1E064) = 0x0;
    /* 6c061 */ goto L_6be54;
    /* 6c066 */ push(-0x10);
    /* 6c068 */ pop(rax);
    /* 6c069 */ pop(rdx);
    /* 6c06a */ pop(rbx);
    /* 6c06b */ pop(rbp);
    /* 6c06c */ pop(r12);
    /* 6c06e */ pop(r13);
    /* 6c070 */ return rax;
}
