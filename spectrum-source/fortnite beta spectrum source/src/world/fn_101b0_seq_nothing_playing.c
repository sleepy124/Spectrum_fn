// fn_101b0_seq_nothing_playing
// address 0x101b0  size 0x71  instructions 29
// callers: fn_10230_seq_couldn_t_load_s, fn_8010_fn_seq_stop_pause_rate
// calls:   fn_10690, fn_6200, fn_f6d0
// str 0x3395d "[seq] nothing playing"
// global g_3d340 (width 8)
// global g_403ae (width 8)
// global g_4b8a8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_101b0_seq_nothing_playing(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 101b0 */ push(rbp);
    /* 101b1 */ rbp = rsp;
    /* 101b4 */ rsp -= 0x10;
    /* 101b8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 101bc */ /* cmp *(u64*)(g_4b8a8), 0x0 */
    /* 101c4 */ if ((*(u64*)(g_4b8a8) != 0x0)) goto L_101e1;
    /* 101c6 */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 101cb */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_101df;
    /* 101cd */ rdi = *(u64*)(rbp - 0x8);
    /* 101d1 */ rsi = (u64)&str_3395d; /* "[seq] nothing playing" */
    /* 101d8 */ al = 0x0;
    /* 101da */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_101df:
    /* 101df */ goto L_ext_10221;

    L_101e1:
    /* 101e1 */ rdi = (u64)&g_3d340;
    /* 101e8 */ eax ^= eax;
    /* 101ea */ esi = eax;
    /* 101ec */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 101f1 */ rdi = *(u64*)(g_4b8a8);
    /* 101f8 */ fn_f6d0(a0, a1, a2, a3, a4, a5);
    /* 101fd */ *(u64*)(g_4b8a8) = 0x0;
    /* 10208 */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 1020d */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_ext_10221; /* outside */
    /* 1020f */ rdi = *(u64*)(rbp - 0x8);
    /* 10213 */ rsi = (u64)&g_403ae;
    /* 1021a */ al = 0x0;
    /* 1021c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10221 */ rsp += 0x10;
    /* 10225 */ pop(rbp);
    /* 10226 */ return rax;
}
