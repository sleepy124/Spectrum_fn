// fn_95f00_missing_endmultiselect
// address 0x95f00  size 0x53  instructions 116
// callers: fn_960f0_calling_end_too_many_times
// calls:   fn_8af50, fn_8b080_calling_popstylecolor_too_many_times, fn_8b0e0_calling_popstylevar_too_many_times, fn_8b180_calling_popfont_too_many_times, fn_8b1f0_calling_popitemflag_too_many_times, fn_8b230_calling_enddisabled_too_many_times, fn_8b2f0_calling_popfocusscope_too_many_times, fn_8b340_calling_popid_too_many_times, fn_90e90, fn_90ea0, fn_95c90, fn_b4060_endtable_call_should_only_done, fn_bf050, fn_c0ab0, fn_c7960_endmultiselect_focusscope_mismatch, fn_d4c50_mismatched_begintabbar_endtabbar
// str 0xe7e4d "Missing EndTable()"
// str 0xe7e60 "Missing EndTabBar()"
// str 0xe7e74 "Missing EndMultiSelect()"
// str 0xe7e8d "Missing EndMenuBar()"
// str 0xe7ea2 "Missing TreePop()"
// str 0xe7eb4 "Missing EndGroup()"
// str 0xe7ec7 "Missing PopID()"
// str 0xe7ed7 "Missing EndDisabled()"
// str 0xe7eed "Missing PopStyleColor()"
// str 0xe7f05 "Missing PopItemFlag()"
// str 0xe7f1b "Missing PopStyleVar()"
// str 0xe7f31 "Missing PopFont()"
// str 0xe7f43 "Missing PopFocusScope()"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_95f00_missing_endmultiselect(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 95f00 */ push(r12);
    /* 95f02 */ push(rbp);
    /* 95f03 */ rbp = rdi;
    /* 95f06 */ push(rbx);
    /* 95f07 */ rbx = *(u64*)(g_143850);

    L_95f0e:
    /* 95f0e */ rax = *(u64*)(rbx + 0x21C8);
    /* 95f15 */ r12 = *(u64*)(rbx + 0x1390);
    /* 95f1c */ /* test rax, rax */
    /* 95f1f */ if (((rax & rax) == 0)) goto L_ext_95f53; /* outside */
    /* 95f21 */ /* cmp *(u64*)(rax + 0x188), r12 */
    /* 95f28 */ if ((*(u64*)(rax + 0x188) != r12)) goto L_ext_95f53; /* outside */
    /* 95f2a */ rdi = (u64)&str_e7e4d; /* "Missing EndTable()" */
    /* 95f31 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95f36 */ fn_b4060_endtable_call_should_only_done(a0, a1, a2, a3, a4, a5);
    /* 95f3b */ goto L_95f0e;

    L_95f3d:
    /* 95f3d */ /* cmp *(u64*)(rax), r12 */
    /* 95f40 */ if ((*(u64*)(rax) != r12)) goto L_ext_95f7b; /* outside */
    /* 95f42 */ rdi = (u64)&str_e7e60; /* "Missing EndTabBar()" */
    /* 95f49 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95f4e */ fn_d4c50_mismatched_begintabbar_endtabbar(a0, a1, a2, a3, a4, a5);
    /* 95f53 */ rax = *(u64*)(rbx + 0x2230);
    /* 95f5a */ /* test rax, rax */
    /* 95f5d */ if (((rax & rax) != 0)) goto L_95f3d;
    /* 95f5f */ goto L_ext_95f7b;
    /* 95f61 */ rax = *(u64*)(rax + 0x28);
    /* 95f65 */ /* cmp *(u64*)(rax), r12 */
    /* 95f68 */ if ((*(u64*)(rax) != r12)) goto L_ext_95f87; /* outside */
    /* 95f6a */ rdi = (u64)&str_e7e74; /* "Missing EndMultiSelect()" */
    /* 95f71 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95f76 */ fn_c7960_endmultiselect_focusscope_mismatch(a0, a1, a2, a3, a4, a5);
    /* 95f7b */ rax = *(u64*)(rbx + 0x22E8);
    /* 95f82 */ /* test rax, rax */
    /* 95f85 */ if (((rax & rax) != 0)) goto L_ext_95f61; /* outside */
    /* 95f87 */ /* cmp *(u8*)(r12 + 0x17B), 0x0 */
    /* 95f90 */ if ((*(u8*)(r12 + 0x17B) == 0x0)) goto L_ext_95fa3; /* outside */
    /* 95f92 */ rdi = (u64)&str_e7e8d; /* "Missing EndMenuBar()" */
    /* 95f99 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95f9e */ fn_c0ab0(a0, a1, a2, a3, a4, a5);
    /* 95fa3 */ eax = (s16)*(u16*)(rbp + 0x4);
    /* 95fa7 */ /* cmp *(u32*)(r12 + 0x1A0), eax */
    /* 95faf */ if (((s32)*(u32*)(r12 + 0x1A0) <= (s32)eax)) goto L_ext_95fc4; /* outside */
    /* 95fb1 */ rdi = (u64)&str_e7ea2; /* "Missing TreePop()" */
    /* 95fb8 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95fbd */ fn_bf050(a0, a1, a2, a3, a4, a5);
    /* 95fc2 */ goto L_ext_95fa3;
    /* 95fc4 */ eax = (s16)*(u16*)(rbp + 0xE);
    /* 95fc8 */ /* cmp *(u32*)(rbx + 0x1E90), eax */
    /* 95fce */ if (((s32)*(u32*)(rbx + 0x1E90) <= (s32)eax)) goto L_ext_95fe3; /* outside */
    /* 95fd0 */ rdi = (u64)&str_e7eb4; /* "Missing EndGroup()" */
    /* 95fd7 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95fdc */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* 95fe1 */ goto L_ext_95fc4;
    /* 95fe3 */ eax = (s16)*(u16*)(rbp + 0x2);
    /* 95fe7 */ /* cmp *(u32*)(r12 + 0x108), eax */
    /* 95fef */ if (((s32)*(u32*)(r12 + 0x108) <= (s32)eax)) goto L_ext_9601e; /* outside */
    /* 95ff1 */ rdi = (u64)&str_e7ec7; /* "Missing PopID()" */
    /* 95ff8 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 95ffd */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 96002 */ goto L_ext_95fe3;
    /* 96004 */ rdi = (u64)&str_e7ed7; /* "Missing EndDisabled()" */
    /* 9600b */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 96010 */ /* test *(u8*)(rbx + 0x1D31), 0x4 */
    /* 96017 */ if (((*(u8*)(rbx + 0x1D31) & 0x4) == 0)) goto L_ext_9602d; /* outside */
    /* 96019 */ fn_8b230_calling_enddisabled_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9601e */ ax = *(u16*)(rbp + 0x14);
    /* 96022 */ /* cmp *(u16*)(rbx + 0x24FC), ax */
    /* 96029 */ if (((s16)*(u16*)(rbx + 0x24FC) > (s16)ax)) goto L_ext_96004; /* outside */
    /* 9602b */ goto L_ext_96044;
    /* 9602d */ fn_90ea0(a0, a1, a2, a3, a4, a5);
    /* 96032 */ rdi = (u64)(rbx + 0x1360);
    /* 96039 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 9603e */ *(u8*)(rax + 0x6E) = 0x0;
    /* 96042 */ goto L_ext_9601e;
    /* 96044 */ eax = (s16)*(u16*)(rbp + 0x6);
    /* 96048 */ /* cmp *(u32*)(rbx + 0x1E40), eax */
    /* 9604e */ if (((s32)*(u32*)(rbx + 0x1E40) <= (s32)eax)) goto L_ext_96066; /* outside */
    /* 96050 */ rdi = (u64)&str_e7eed; /* "Missing PopStyleColor()" */
    /* 96057 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 9605c */ push(0x1);
    /* 9605e */ pop(rdi);
    /* 9605f */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 96064 */ goto L_ext_96044;
    /* 96066 */ eax = (s16)*(u16*)(rbp + 0x10);
    /* 9606a */ /* cmp *(u32*)(rbx + 0x1E80), eax */
    /* 96070 */ if (((s32)*(u32*)(rbx + 0x1E80) <= (s32)eax)) goto L_ext_96085; /* outside */
    /* 96072 */ rdi = (u64)&str_e7f05; /* "Missing PopItemFlag()" */
    /* 96079 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 9607e */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 96083 */ goto L_ext_96066;
    /* 96085 */ eax = (s16)*(u16*)(rbp + 0x8);
    /* 96089 */ /* cmp *(u32*)(rbx + 0x1E50), eax */
    /* 9608f */ if (((s32)*(u32*)(rbx + 0x1E50) <= (s32)eax)) goto L_ext_960a7; /* outside */
    /* 96091 */ rdi = (u64)&str_e7f1b; /* "Missing PopStyleVar()" */
    /* 96098 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 9609d */ push(0x1);
    /* 9609f */ pop(rdi);
    /* 960a0 */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 960a5 */ goto L_ext_96085;
    /* 960a7 */ eax = (s16)*(u16*)(rbp + 0xA);
    /* 960ab */ /* cmp *(u32*)(rbx + 0x1E60), eax */
    /* 960b1 */ if (((s32)*(u32*)(rbx + 0x1E60) <= (s32)eax)) goto L_ext_960c6; /* outside */
    /* 960b3 */ rdi = (u64)&str_e7f31; /* "Missing PopFont()" */
    /* 960ba */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 960bf */ fn_8b180_calling_popfont_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 960c4 */ goto L_ext_960a7;
    /* 960c6 */ eax = (s16)*(u16*)(rbp + 0xC);
    /* 960ca */ /* cmp *(u32*)(rbx + 0x1E70), eax */
    /* 960d0 */ if (((s32)*(u32*)(rbx + 0x1E70) <= (s32)eax)) goto L_ext_960e5; /* outside */
    /* 960d2 */ rdi = (u64)&str_e7f43; /* "Missing PopFocusScope()" */
    /* 960d9 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 960de */ fn_8b2f0_calling_popfocusscope_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 960e3 */ goto L_ext_960c6;
    /* 960e5 */ pop(rbx);
    /* 960e6 */ pop(rbp);
    /* 960e7 */ pop(r12);
    /* 960e9 */ return rax;
}
