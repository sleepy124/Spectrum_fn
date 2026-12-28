// fn_d67d0
// address 0xd67d0  size 0x98  instructions 74
// callers: fn_d6d30, fn_d71a0
// global g_d6ad0 (width 8)
// global g_d4c950 (width 8)
// global g_d4c958 (width 8)
// global g_d4c960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d67d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d67d0 */ rax = rdi;
    /* d67d3 */ rax >>= 0x20;
    /* d67d7 */ /* test edi, edi */
    /* d67d9 */ cl = (((edi & edi) /* s */) ? 1 : 0); /* sets */
    /* d67dc */ /* test eax, eax */
    /* d67de */ al = (((eax & eax) /* le */) ? 1 : 0); /* setle */
    /* d67e1 */ al |= cl;
    /* d67e3 */ if (/* e */ flags) goto L_d67e8;
    /* d67e5 */ eax ^= eax;
    /* d67e7 */ return rax;

    L_d67e8:
    /* d67e8 */ push(rbp);
    /* d67e9 */ rbp = rsp;
    /* d67ec */ push(rbx);
    /* d67ed */ rsp -= 0x28;
    /* d67f1 */ rax = *(u64*)(g_d4c950);
    /* d67f8 */ /* test rax, rax */
    /* d67fb */ if (((rax & rax) == 0)) goto L_d681c;
    /* d67fd */ *(u64*)(rbp - 0x18) = rdi;
    /* d6801 */ rdi = (u64)(rbp - 0x18);
    /* d6805 */ rbx = rsi;
    /* d6808 */ call rax;
    /* d680a */ /* test rax, rax */
    /* d680d */ if (((rax & rax) == 0)) goto L_d6815;
    /* d680f */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d6813 */ if (((*(u8*)(rax + 0x8) & 0x30) == 0)) goto L_ext_d6868; /* outside */

    L_d6815:
    /* d6815 */ eax ^= eax;
    /* d6817 */ goto L_ext_d68be;

    L_d681c:
    /* d681c */ rsi += *(u64*)(g_d4c960);
    /* d6823 */ rax = (u64)&g_d6ad0;
    /* d682a */ *(u64*)(rbp - 0x18) = rdi;
    /* d682e */ edx = 0x1;
    /* d6833 */ ecx = 0x30;
    /* d6838 */ r8d = 0x200000;
    /* d683e */ *(u64*)(rbp - 0x10) = 0x0;
    /* d6846 */ *(u64*)(rbp - 0x28) = rax;
    /* d684a */ rax = (u64)(rbp - 0x18);
    /* d684e */ *(u64*)(rbp - 0x20) = rax;
    /* d6852 */ rax = (u64)(rbp - 0x28);
    /* d6856 */ rdi = rsi;
    /* d6859 */ rsi = rax;
    /* d685c */ (**(u64*)(g_d4c958))();
    /* d6862 */ rax = *(u64*)(rbp - 0x10);
    /* d6866 */ goto L_ext_d68be;
    /* d6868 */ rdx = rbx;
    /* d686b */ rcx = *(u64*)(rax + 0x10);
    /* d686f */ rdx += *(u64*)(g_d4c960);
    /* d6876 */ /* test rcx, rcx */
    /* d6879 */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d687d */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d6881 */ /* cmp rcx, rdx */
    /* d6884 */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d6888 */ r8b |= dil;
    /* d688b */ if (/* ne */ flags) goto L_ext_d68b1; /* outside */
    /* d688d */ edi ^= edi;
    /* d6890 */ rcx = *(u64*)(rcx + 0x40);
    /* d6894 */ /* test rcx, rcx */
    /* d6897 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d689b */ /* cmp edi, 0x27 */
    /* d689e */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d68a2 */ sil &= r8b;
    /* d68a5 */ /* cmp rcx, rdx */
    /* d68a8 */ if ((rcx == rdx)) goto L_ext_d68b1; /* outside */
    /* d68aa */ edi++;
    /* d68ac */ /* test sil, sil */
    /* d68af */ if (((sil & sil) != 0)) goto L_ext_d6890; /* outside */
    /* d68b1 */ ecx ^= ecx;
    /* d68b3 */ /* test sil, 0x1 */
    /* d68b7 */ if (((sil & 0x1) != 0)) rcx = rax;
    /* d68bb */ rax = rcx;
    /* d68be */ rsp += 0x28;
    /* d68c2 */ pop(rbx);
    /* d68c3 */ pop(rbp);
    /* d68c4 */ return rax;
}
