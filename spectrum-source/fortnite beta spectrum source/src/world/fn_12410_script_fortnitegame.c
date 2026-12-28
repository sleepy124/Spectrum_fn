// fn_12410_script_fortnitegame
// address 0x12410  size 0x39  instructions 33
// callers: fn_af50_mm_matchmaking_context_found_go
// calls:   fn_10a70, fn_11860_object, fn_12350, imp_-14e0
// str 0x338f7 "/Script/FortniteGame"
// global g_407d9 (width 8)
// global g_40e00 (width 4)
// global g_41820 (width 8)
// global g_4e650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12410_script_fortnitegame(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12410 */ push(rbp);
    /* 12411 */ rbp = rsp;
    /* 12414 */ rsp -= 0x40;
    /* 12418 */ edi = 0xF69CED0;
    /* 1241d */ fn_12350(a0, a1, a2, a3, a4, a5);
    /* 12422 */ *(u64*)(rbp - 0x10) = rax;
    /* 12426 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 1242b */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_ext_12449; /* outside */
    /* 1242d */ rdi = *(u64*)(rbp - 0x10);
    /* 12431 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 12436 */ /* test al, 0x1 */
    /* 12438 */ if (((al & 0x1) != 0)) goto L_1243c;
    /* 1243a */ goto L_ext_12449;

    L_1243c:
    /* 1243c */ rax = *(u64*)(rbp - 0x10);
    /* 12440 */ *(u64*)(rbp - 0x8) = rax;
    /* 12444 */ goto L_ext_12559;
    /* 12449 */ fn_11860_object(a0, a1, a2, a3, a4, a5);
    /* 1244e */ /* cmp *(u64*)(g_4e650), 0x0 */
    /* 12456 */ if ((*(u64*)(g_4e650) != 0x0)) goto L_ext_12472; /* outside */
    /* 12458 */ rdi = (u64)&g_407d9;
    /* 1245f */ rsi = (u64)&str_338f7; /* "/Script/FortniteGame" */
    /* 12466 */ fn_10a70(a0, a1, a2, a3, a4, a5);
    /* 1246b */ *(u64*)(g_4e650) = rax;
    /* 12472 */ /* cmp *(u64*)(g_4e650), 0x0 */
    /* 1247a */ if ((*(u64*)(g_4e650) == 0x0)) goto L_ext_12485; /* outside */
    /* 1247c */ /* cmp *(u32*)(g_40e00), 0x0 */
    /* 12483 */ if (((s32)*(u32*)(g_40e00) >= (s32)0x0)) goto L_ext_12492; /* outside */
    /* 12485 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 1248d */ goto L_ext_12559;
    /* 12492 */ rax = *(u64*)(g_41820);
    /* 12499 */ eax = *(u32*)(rax + 0x14E61748);
    /* 1249f */ *(u32*)(rbp - 0x14) = eax;
    /* 124a2 */ *(u32*)(rbp - 0x18) = 0x0;
}
