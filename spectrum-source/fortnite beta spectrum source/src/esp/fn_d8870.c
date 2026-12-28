// fn_d8870
// address 0xd8870  size 0x6c  instructions 42
// callers: fn_d93a0_primitivecomponent, fn_d9f50_fortplayerpawnathena, fn_daba0_infinity_landing_rejected_next_source, fn_dcd50_enabled_2fx_close_menu_last
// calls:   fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8870 */ push(rbp);
    /* d8871 */ rbp = rdi;
    /* d8874 */ push(rbx);
    /* d8875 */ rbx = rsi;
    /* d8878 */ push(rcx);
    /* d8879 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d887e */ /* test eax, eax */
    /* d8880 */ if (((eax & eax) != 0)) goto L_d8886;

    L_d8882:
    /* d8882 */ eax ^= eax;
    /* d8884 */ goto L_ext_d88dc;

    L_d8886:
    /* d8886 */ rdi = rbx;
    /* d8889 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d888e */ /* test eax, eax */
    /* d8890 */ if (((eax & eax) == 0)) goto L_d8882;
    /* d8892 */ rbp = *(u64*)(rbp + 0x10);
    /* d8896 */ rdi = rbp;
    /* d8899 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d889e */ /* test eax, eax */
    /* d88a0 */ if (((eax & eax) == 0)) goto L_d8882;
    /* d88a2 */ edx = *(u32*)(rbx + 0x38);
    /* d88a5 */ esi = *(u32*)(rbp + 0x38);
    /* d88a8 */ ecx = edx;
    /* d88aa */ ecx = ~ecx;
    /* d88ac */ ecx >>= 0x1F;
    /* d88af */ /* cmp edx, esi */
    /* d88b1 */ al = (((s32)edx <= (s32)esi) ? 1 : 0); /* setle */
    /* d88b4 */ al &= cl;
    /* d88b6 */ if (/* e */ flags) goto L_ext_d88dc; /* outside */
    /* d88b8 */ rcx = *(u64*)(rbp + 0x30);
    /* d88bc */ /* cmp esi, 0x1FF */
    /* d88c2 */ al = (((s32)esi <= (s32)0x1FF) ? 1 : 0); /* setle */
    /* d88c5 */ /* test rcx, rcx */
    /* d88c8 */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d88cc */ al &= sil;
    /* d88cf */ if (/* e */ flags) goto L_ext_d88dc; /* outside */
    /* d88d1 */ rbx += 0x30;
    /* d88d5 */ /* cmp *(u64*)(rcx rdx * 8), rbx */
    /* d88d9 */ al = ((*(u64*)(rcx rdx * 8) == rbx) ? 1 : 0); /* sete */
    /* d88dc */ pop(rdx);
    /* d88dd */ pop(rbx);
    /* d88de */ pop(rbp);
    /* d88df */ return rax;
}
