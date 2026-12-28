// fn_6f260
// address 0x6f260  size 0x2  instructions 14
// callers: fn_13fd0, fn_63810, fn_68750_spread_hook_ranged_class_unavailable, fn_6a9d0, fn_6b45b_chams_unavailable_player_mesh_rejected, fn_6c778_signature_bindings_exit_guard_validated
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f260(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f260 */ eax ^= eax;
    /* 6f262 */ edx--;
    /* 6f264 */ /* test rsi, rsi */
    /* 6f267 */ if (((rsi & rsi) == 0)) goto L_ext_6f27c; /* outside */
    /* 6f269 */ cl = *(u8*)(rsi rax);
    /* 6f26c */ /* test cl, cl */
    /* 6f26e */ if (((cl & cl) == 0)) goto L_ext_6f27c; /* outside */
    /* 6f270 */ /* cmp edx, eax */
    /* 6f272 */ if (((s32)edx <= (s32)eax)) goto L_ext_6f27c; /* outside */
    /* 6f274 */ *(u8*)(rdi rax) = cl;
    /* 6f277 */ rax++;
    /* 6f27a */ goto L_ext_6f269;
    /* 6f27c */ *(u8*)(rdi rax) = 0x0;
    /* 6f280 */ return rax;
}
