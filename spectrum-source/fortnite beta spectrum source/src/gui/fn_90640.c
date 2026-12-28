// fn_90640
// address 0x90640  size 0x24885  instructions 19
// callers: fn_99e40_navupdatewindowing
// calls:   fn_87b90, fn_8e7e0, fn_90600, fn_b3e40, fn_b4850, fn_d59e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90640(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90640 */ push(rbx);
    /* 90641 */ rbx = *(u64*)(g_143850);
    /* 90648 */ rdi = *(u64*)(rbx + 0x1E88);
    /* 9064f */ /* test rdi, rdi */
    /* 90652 */ if (((rdi & rdi) == 0)) goto L_90669;
    /* 90654 */ *(u64*)(rbx + 0x1E80) &= 0x0;
    /* 9065c */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90661 */ *(u64*)(rbx + 0x1E88) &= 0x0;

    L_90669:
    /* 90669 */ rdi = *(u64*)(rbx + 0x1E98);
    /* 90670 */ /* test rdi, rdi */
    /* 90673 */ if (((rdi & rdi) == 0)) goto L_9068a;
    /* 90675 */ *(u64*)(rbx + 0x1E90) &= 0x0;
    /* 9067d */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90682 */ *(u64*)(rbx + 0x1E98) &= 0x0;

    L_9068a:
    /* 9068a */ *(u32*)(rbx + 0x22F0) &= 0x0;
    /* 90691 */ rdi = (u64)(rbx + 0x22F8);
    /* 90698 */ fn_90600(a0, a1, a2, a3, a4, a5);
    /* 9069d */ pop(rbx);
    /* 9069e */ goto L_b4d80;
}
