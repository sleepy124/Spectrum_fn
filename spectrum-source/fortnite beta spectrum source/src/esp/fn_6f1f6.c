// fn_6f1f6
// address 0x6f1f6  size 0x25  instructions 14
// callers: fn_6b45b_chams_unavailable_player_mesh_rejected, fn_6d63e
// calls:   fn_6efe6
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f1f6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f1f6 */ push(r8);
    /* 6f1f8 */ rcx = rdx;
    /* 6f1fb */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6f200 */ /* test eax, eax */
    /* 6f202 */ if (((eax & eax) != 0)) goto L_6f219;
    /* 6f204 */ rax = *(u64*)(rdi);
    /* 6f207 */ rax = *(u64*)(rax + 0x6F0);
    /* 6f20e */ /* test rax, rax */
    /* 6f211 */ if (((rax & rax) == 0)) goto L_6f219;
    /* 6f213 */ rdx = rcx;
    /* 6f216 */ pop(rcx);
    /* 6f217 */ /* jmp rax */

    L_6f219:
    /* 6f219 */ pop(rax);
    /* 6f21a */ return rax;
}
