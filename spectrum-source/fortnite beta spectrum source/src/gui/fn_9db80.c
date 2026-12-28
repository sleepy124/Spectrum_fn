// fn_9db80
// address 0x9db80  size 0x42  instructions 18
// callers: fn_c9390_3ff_3ff_3ff_3ff, fn_cf3e0_02x_02x_02x_02x, fn_d1c30_previewing_picker
// calls:   fn_91540
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9db80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9db80 */ rax = *(u64*)(g_143850);
    /* 9db87 */ ecx = *(u32*)(rax + 0x1EB0);
    /* 9db8d */ /* cmp *(u32*)(rax + 0x1EA0), ecx */
    /* 9db93 */ if (((s32)*(u32*)(rax + 0x1EA0) <= (s32)ecx)) goto L_9dbb8;
    /* 9db95 */ push(rbx);
    /* 9db96 */ ebx = esi;
    /* 9db98 */ rsi = rdi;
    /* 9db9b */ rdi = *(u64*)(rax + 0x1390);
    /* 9dba2 */ edx ^= edx;
    /* 9dba4 */ ebx |= 0x141;
    /* 9dbaa */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 9dbaf */ esi = ebx;
    /* 9dbb1 */ pop(rbx);
    /* 9dbb2 */ /* asm: edi, eax */
    /* 9dbb3 */ return fn_9db10_popup_08x(a0, a1, a2, a3, a4, a5); /* tail */

    L_9dbb8:
    /* 9dbb8 */ *(u32*)(rax + 0x1DC0) &= 0x0;
    /* 9dbbf */ eax ^= eax;
    /* 9dbc1 */ return rax;
}
