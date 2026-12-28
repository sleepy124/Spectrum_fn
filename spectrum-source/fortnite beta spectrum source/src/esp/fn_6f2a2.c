// fn_6f2a2
// address 0x6f2a2  size 0x21  instructions 13
// callers: fn_6b45b_chams_unavailable_player_mesh_rejected, fn_6d63e
// calls:   fn_6efe6
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f2a2(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f2a2 */ push(r8);
    /* 6f2a4 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6f2a9 */ /* test eax, eax */
    /* 6f2ab */ if (((eax & eax) != 0)) goto L_6f2bf;
    /* 6f2ad */ rax = *(u64*)(rdi);
    /* 6f2b0 */ rax = *(u64*)(rax + 0x6C8);
    /* 6f2b7 */ /* test rax, rax */
    /* 6f2ba */ if (((rax & rax) == 0)) goto L_6f2bf;
    /* 6f2bc */ pop(rcx);
    /* 6f2bd */ /* jmp rax */

    L_6f2bf:
    /* 6f2bf */ eax ^= eax;
    /* 6f2c1 */ pop(rdx);
    /* 6f2c2 */ return rax;
}
