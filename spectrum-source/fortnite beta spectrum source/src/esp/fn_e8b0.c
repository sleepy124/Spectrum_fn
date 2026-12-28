// fn_e8b0
// address 0xe8b0  size 0x36  instructions 35
// callers: fn_10230_seq_couldn_t_load_s, fn_6ba0, fn_7640_todm_level_loaded, fn_8430_255s_31s_15s, fn_d470_skin_character_part_functions_found, fn_ea60_skin_scanned_d_character_parts, fn_edc0_couldn_t_load_s, fn_f570_normal
// calls:   fn_15a90, fn_15b80, fn_c080
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_e8b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0e8b0 */ push(rbp);
    /* 0e8b1 */ rbp = rsp;
    /* 0e8b4 */ rsp -= 0x90;
    /* 0e8bb */ *(u64*)(rbp - 0x8) = rdi;
    /* 0e8bf */ *(u64*)(rbp - 0x10) = rsi;
    /* 0e8c3 */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 0e8c8 */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_e8db;
    /* 0e8ca */ rax = *(u64*)(rbp - 0x8);
    /* 0e8ce */ rax = *(u64*)(rax + 0x10);
    /* 0e8d2 */ *(u64*)(rbp - 0x88) = rax;
    /* 0e8d9 */ goto L_ext_e8e6;

    L_e8db:
    /* 0e8db */ eax ^= eax;
    /* 0e8dd */ *(u64*)(rbp - 0x88) = rax;
    /* 0e8e4 */ goto L_ext_e8e6;
    /* 0e8e6 */ rax = *(u64*)(rbp - 0x88);
    /* 0e8ed */ *(u64*)(rbp - 0x18) = rax;
    /* 0e8f1 */ rdi = (u64)(rbp - 0x80);
    /* 0e8f5 */ esi ^= esi;
    /* 0e8f7 */ edx = 0x60;
    /* 0e8fc */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e901 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0e906 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_e91a; /* outside */
    /* 0e908 */ rdi = *(u64*)(rbp - 0x18);
    /* 0e90c */ rsi = (u64)(rbp - 0x80);
    /* 0e910 */ edx = 0x60;
    /* 0e915 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 0e91a */ rdi = (u64)(rbp - 0x80);
    /* 0e91e */ rsi = *(u64*)(rbp - 0x10);
    /* 0e922 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0e927 */ /* cmp rax, 0x0 */
    /* 0e92b */ al = ((rax != 0x0) ? 1 : 0); /* setne */
    /* 0e92e */ al &= 0x1;
    /* 0e930 */ rsp += 0x90;
    /* 0e937 */ pop(rbp);
    /* 0e938 */ return rax;
}
