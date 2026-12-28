// fn_6c778_signature_bindings_exit_guard_validated
// address 0x6c778  size 0x18b  instructions 93
// callers: (none)
// calls:   fn_6be3d, fn_6dee6, fn_6eefb, fn_6efe6, fn_6f260, fn_6f2fd, imp_3d922
// str 0x73e03 "CUSA07022"
// str 0x73e0d "CUSA07669"
// str 0x73e17 "Spectrum FN: unsupported build\nSignature validation failed. No game hooks installed."
// str 0x73e6c "cxml://psnotification/tex_icon_system"
// str 0x73e92 "Spectrum FN: startup failed\nCallback return page could not be allocated. No hooks installed."
// str 0x73eef "Spectrum FN: startup failed\nExit guard could not be installed. No feature hooks installed."
// str 0x73f4a "Signature bindings and exit guard validated."
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6c778_signature_bindings_exit_guard_validated(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6c778 */ push(r14);
    /* 6c77a */ push(r13);
    /* 6c77c */ push(r12);
    /* 6c77e */ push(rbp);
    /* 6c77f */ push(rbx);
    /* 6c780 */ rbx = (u64)&g_3d810;
    /* 6c787 */ /* cmp *(u32*)(rbx + 0xAFA8), 0x0 */
    /* 6c78e */ if ((*(u32*)(rbx + 0xAFA8) == 0x0)) goto L_6c79e;
    /* 6c790 */ eax = *(u32*)(rbx + 0xAFA8);
    /* 6c796 */ eax >>= 0x1F;
    /* 6c799 */ goto L_ext_6c903;

    L_6c79e:
    /* 6c79e */ ebp = edi;
    /* 6c7a0 */ r12 = rsi;
    /* 6c7a3 */ rdi = (u64)(rbx + 0xAE40);
    /* 6c7aa */ rax = (u64)(rbx - 0x21CF0);
    /* 6c7b1 */ call rax;
    /* 6c7b3 */ /* test eax, eax */
    /* 6c7b5 */ if (((eax & eax) != 0)) goto L_6c821;
    /* 6c7b7 */ rdi = (u64)(rbx + 0xAEAC);
    /* 6c7be */ rsi = (u64)&str_73e03; /* "CUSA07022" */
    /* 6c7c5 */ fn_6eefb(a0, a1, a2, a3, a4, a5);
    /* 6c7ca */ /* test eax, eax */
    /* 6c7cc */ if (((eax & eax) != 0)) goto L_6c7e2;
    /* 6c7ce */ rsi = (u64)&str_73e0d; /* "CUSA07669" */
    /* 6c7d5 */ fn_6eefb(a0, a1, a2, a3, a4, a5);
    /* 6c7da */ /* test eax, eax */
    /* 6c7dc */ if (((eax & eax) == 0)) goto L_ext_6c903; /* outside */

    L_6c7e2:
    /* 6c7e2 */ rbx = (u64)&g_3d810;
    /* 6c7e9 */ rax = *(u64*)(rbx + 0xAF02);
    /* 6c7f0 */ *(u64*)(rbx + 0xAF10) = rax;
    /* 6c7f7 */ fn_6f2fd(a0, a1, a2, a3, a4, a5);
    /* 6c7fc */ /* test eax, eax */
    /* 6c7fe */ if (((eax & eax) != 0)) goto L_6c818;
    /* 6c800 */ *(u64*)(rbx + 0xAF10) &= 0x0;
    /* 6c808 */ rsi = (u64)&str_73e17; /* "Spectrum FN: unsupported build\nSignatur" */
    /* 6c80f */ rbx -= 0x22650;
    /* 6c816 */ goto L_6c840;

    L_6c818:
    /* 6c818 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6c81d */ /* test eax, eax */
    /* 6c81f */ if (((eax & eax) == 0)) goto L_6c829;

    L_6c821:
    /* 6c821 */ eax |= 0xFFFFFFFF;
    /* 6c824 */ goto L_ext_6c903;

    L_6c829:
    /* 6c829 */ fn_6dee6(a0, a1, a2, a3, a4, a5);
    /* 6c82e */ /* test eax, eax */
    /* 6c830 */ if (((eax & eax) != 0)) goto L_6c849;
    /* 6c832 */ rbx -= 0x22650;
    /* 6c839 */ rsi = (u64)&str_73e92; /* "Spectrum FN: startup failed\nCallback re" */

    L_6c840:
    /* 6c840 */ rdi = (u64)&str_73e6c; /* "cxml://psnotification/tex_icon_system" */
    /* 6c847 */ goto L_6c8b6;

    L_6c849:
    /* 6c849 */ rax = (u64)(rbx - 0x21E80);
    /* 6c850 */ esi ^= esi;
    /* 6c852 */ rdi = (u64)(rbx + 0x1E010);
    /* 6c859 */ call rax;
    /* 6c85b */ rax = *(u64*)(rbx + 0xAF10);
    /* 6c862 */ rdi = (u64)(rbx + 0x1E010);
    /* 6c869 */ r14 = (u64)&g_3d810;
    /* 6c870 */ rsi = (u64)(rax + 0x794E90);
    /* 6c877 */ rdx = r14;
    /* 6c87a */ rax = (u64)(rbx - 0x223A0);
    /* 6c881 */ call rax;
    /* 6c883 */ *(u64*)(rbx + 0x1E008) = rax;
    /* 6c88a */ /* test rax, rax */
    /* 6c88d */ if (((rax & rax) != 0)) goto L_6c8bd;
    /* 6c88f */ rax = (u64)(rbx - 0x21F80);
    /* 6c896 */ rdi = (u64)(rbx + 0x1E010);
    /* 6c89d */ rbx -= 0x22650;
    /* 6c8a4 */ call rax;
    /* 6c8a6 */ rsi = (u64)&str_73eef; /* "Spectrum FN: startup failed\nExit guard " */
    /* 6c8ad */ rdi = (u64)&str_73e6c; /* "cxml://psnotification/tex_icon_system" */
    /* 6c8b4 */ eax ^= eax;

    L_6c8b6:
    /* 6c8b6 */ call rbx;
    /* 6c8b8 */ goto L_6c821;

    L_6c8bd:
    /* 6c8bd */ /* cmp *(u32*)(rbx + 0xAFA8), 0x0 */
    /* 6c8c4 */ if ((*(u32*)(rbx + 0xAFA8) /* s */ 0x0)) goto L_6c821;
    /* 6c8ca */ rdi = (u64)(rbx + 0xBB80);
    /* 6c8d1 */ rsi = (u64)&str_73f4a; /* "Signature bindings and exit guard valida" */
    /* 6c8d8 */ edx = 0x80;
    /* 6c8dd */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 6c8e2 */ rsi = r12;
    /* 6c8e5 */ edi = ebp;
    /* 6c8e7 */ imp_3d922(a0, a1, a2, a3, a4, a5);
    /* 6c8ec */ /* cmp *(u32*)(rbx + 0xAFA8), 0x0 */
    /* 6c8f3 */ if ((*(u32*)(rbx + 0xAFA8) /* ns */ 0x0)) goto L_ext_6c903; /* outside */
    /* 6c8f5 */ esi ^= esi;
    /* 6c8f7 */ edi ^= edi;
    /* 6c8f9 */ fn_6be3d(a0, a1, a2, a3, a4, a5);
    /* 6c8fe */ goto L_6c821;
    /* 6c903 */ pop(rbx);
    /* 6c904 */ pop(rbp);
    /* 6c905 */ pop(r12);
    /* 6c907 */ pop(r13);
    /* 6c909 */ pop(r14);
    /* 6c90b */ return rax;
}
