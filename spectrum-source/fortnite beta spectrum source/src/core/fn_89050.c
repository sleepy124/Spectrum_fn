// fn_89050
// address 0x89050  size 0x16  instructions 4
// callers: fn_e3438_waiting_stable_playable_character
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89050(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89050 */ rax = *(u64*)(g_143850);
    /* 89057 */ rax = *(u64*)(rax + 0x1ED8);
    /* 8905e */ rdi = *(u64*)(rax);
    /* 89061 */ return fn_88c20_foreground(a0, a1, a2, a3, a4, a5); /* tail */
}
