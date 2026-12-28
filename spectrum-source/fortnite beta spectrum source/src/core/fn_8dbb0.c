// fn_8dbb0
// address 0x8dbb0  size 0x25  instructions 11
// callers: fn_8e830_window
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8dbb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8dbb0 */ rdx = *(u64*)(g_143850);
    /* 8dbb7 */ eax ^= eax;

    L_8dbb9:
    /* 8dbb9 */ /* cmp eax, esi */
    /* 8dbbb */ if (((s32)eax >= (s32)esi)) goto L_8dbd4;
    /* 8dbbd */ r8 = *(u64*)(rdi + 0x8);
    /* 8dbc1 */ rcx = (s32)*(u32*)(rdi);
    /* 8dbc4 */ eax++;
    /* 8dbc6 */ rdi += 0x10;
    /* 8dbca */ *(u64*)(rdx rcx * 8 + 0x2610) = r8;
    /* 8dbd2 */ goto L_8dbb9;

    L_8dbd4:
    /* 8dbd4 */ return rax;
}
