// fn_12890
// address 0x12890  size 0x44  instructions 21
// callers: fn_12620_vtp_s, fn_b410_vtp_flying_marker_0f_m
// calls:   fn_15a90, fn_8f90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12890 */ push(rbp);
    /* 12891 */ rbp = rsp;
    /* 12894 */ rsp -= 0x20;
    /* 12898 */ al = sil;
    /* 1289b */ *(u64*)(rbp - 0x8) = rdi;
    /* 1289f */ al &= 0x1;
    /* 128a1 */ *(u8*)(rbp - 0x9) = al;
    /* 128a4 */ rdi = (u64)(rbp - 0x20);
    /* 128a8 */ esi ^= esi;
    /* 128aa */ edx = 0x10;
    /* 128af */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 128b4 */ al = *(u8*)(rbp - 0x9);
    /* 128b7 */ al &= 0x1;
    /* 128b9 */ *(u8*)(rbp - 0x20) = al;
    /* 128bc */ rdi = *(u64*)(rbp - 0x8);
    /* 128c0 */ rdx = (u64)(rbp - 0x20);
    /* 128c4 */ esi = 0x1C67040;
    /* 128c9 */ fn_8f90(a0, a1, a2, a3, a4, a5);
    /* 128ce */ rsp += 0x20;
    /* 128d2 */ pop(rbp);
    /* 128d3 */ return rax;
}
