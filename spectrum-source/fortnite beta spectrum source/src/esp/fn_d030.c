// fn_d030
// address 0xd030  size 0x3d  instructions 20
// callers: fn_c140_reg_s_found_among_d, fn_de00_name_helpers_p_getassetregistry_p, fn_ea60_skin_scanned_d_character_parts, fn_fd40_seq_level_sequence_matching_s
// calls:   fn_15bd0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d030(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d030 */ push(rbp);
    /* 0d031 */ rbp = rsp;
    /* 0d034 */ rsp -= 0x10;
    /* 0d038 */ *(u64*)(rbp - 0x8) = rdi;

    L_d03c:
    /* 0d03c */ rax = *(u64*)(rbp - 0x8);
    /* 0d040 */ /* cmp *(u8*)(rax), 0x0 */
    /* 0d043 */ if ((*(u8*)(rax) == 0x0)) goto L_d067;
    /* 0d045 */ rax = *(u64*)(rbp - 0x8);
    /* 0d049 */ edi = (u8)*(u8*)(rax);
    /* 0d04c */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 0d051 */ cl = al;
    /* 0d053 */ rax = *(u64*)(rbp - 0x8);
    /* 0d057 */ *(u8*)(rax) = cl;
    /* 0d059 */ rax = *(u64*)(rbp - 0x8);
    /* 0d05d */ rax += 0x1;
    /* 0d061 */ *(u64*)(rbp - 0x8) = rax;
    /* 0d065 */ goto L_d03c;

    L_d067:
    /* 0d067 */ rsp += 0x10;
    /* 0d06b */ pop(rbp);
    /* 0d06c */ return rax;
}
