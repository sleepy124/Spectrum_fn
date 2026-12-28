// fn_11d30
// address 0x11d30  size 0x75  instructions 33
// callers: fn_9420_file_fortnitegame_plugins_gamefeatures_s
// calls:   fn_15b30
// global g_4c268 (width 4)
// global g_4c270 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11d30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11d30 */ push(rbp);
    /* 11d31 */ rbp = rsp;
    /* 11d34 */ rsp -= 0x20;
    /* 11d38 */ *(u64*)(rbp - 0x10) = rdi;
    /* 11d3c */ *(u32*)(rbp - 0x14) = 0x0;

    L_11d43:
    /* 11d43 */ eax = *(u32*)(rbp - 0x14);
    /* 11d46 */ /* cmp eax, *(u32*)(g_4c268) */
    /* 11d4c */ if (((s32)eax >= (s32)*(u32*)(g_4c268))) goto L_11d9d;
    /* 11d4e */ rax = (s32)*(u32*)(rbp - 0x14);
    /* 11d52 */ rdi = (u64)&g_4c270;
    /* 11d59 */ /* asm: rax, rax, 0x140 */
    /* 11d60 */ rdi += rax;
    /* 11d63 */ rsi = *(u64*)(rbp - 0x10);
    /* 11d67 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 11d6c */ /* cmp eax, 0x0 */
    /* 11d6f */ if ((eax != 0x0)) goto L_11d90;
    /* 11d71 */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 11d75 */ rax = (u64)&g_4c270;
    /* 11d7c */ /* asm: rcx, rcx, 0x140 */
    /* 11d83 */ rax += rcx;
    /* 11d86 */ rax += 0x40;
    /* 11d8a */ *(u64*)(rbp - 0x8) = rax;
    /* 11d8e */ goto L_ext_11da5;

    L_11d90:
    /* 11d90 */ goto L_11d92;

    L_11d92:
    /* 11d92 */ eax = *(u32*)(rbp - 0x14);
    /* 11d95 */ eax += 0x1;
    /* 11d98 */ *(u32*)(rbp - 0x14) = eax;
    /* 11d9b */ goto L_11d43;

    L_11d9d:
    /* 11d9d */ *(u64*)(rbp - 0x8) = 0x0;
    /* 11da5 */ rax = *(u64*)(rbp - 0x8);
    /* 11da9 */ rsp += 0x20;
    /* 11dad */ pop(rbp);
    /* 11dae */ return rax;
}
