// fn_ccd0_script_fortnitegame
// address 0xccd0  size 0x32  instructions 14
// callers: fn_c140_reg_s_found_among_d, fn_ea60_skin_scanned_d_character_parts
// calls:   fn_d070
// str 0x338f7 "/Script/FortniteGame"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ccd0_script_fortnitegame(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ccd0 */ push(rbp);
    /* 0ccd1 */ rbp = rsp;
    /* 0ccd4 */ rsp -= 0x20;
    /* 0ccd8 */ *(u64*)(rbp - 0x18) = rdi;
    /* 0ccdc */ rsi = *(u64*)(rbp - 0x18);
    /* 0cce0 */ rdi = (u64)&str_338f7; /* "/Script/FortniteGame" */
    /* 0cce7 */ fn_d070(a0, a1, a2, a3, a4, a5);
    /* 0ccec */ *(u64*)(rbp - 0x10) = rax;
    /* 0ccf0 */ *(u64*)(rbp - 0x8) = rdx;
    /* 0ccf4 */ rax = *(u64*)(rbp - 0x10);
    /* 0ccf8 */ rdx = *(u64*)(rbp - 0x8);
    /* 0ccfc */ rsp += 0x20;
    /* 0cd00 */ pop(rbp);
    /* 0cd01 */ return rax;
}
