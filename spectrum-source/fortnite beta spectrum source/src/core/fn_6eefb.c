// fn_6eefb
// address 0x6eefb  size 0x3c  instructions 21
// callers: fn_63810, fn_6c778_signature_bindings_exit_guard_validated
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6eefb(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6eefb */ ecx ^= ecx;

    L_6eefd:
    /* 6eefd */ eax = (s8)*(u8*)(rdi rcx);
    /* 6ef01 */ edx = (s8)*(u8*)(rsi rcx);
    /* 6ef05 */ r9d = (u64)(rax - 0x41);
    /* 6ef09 */ r8d = (u64)(rax + 0x20);
    /* 6ef0d */ /* cmp r9d, 0x1A */
    /* 6ef11 */ r9d = (u64)(rdx - 0x41);
    /* 6ef15 */ if (/* b */ flags) eax = r8d;
    /* 6ef19 */ r8d = (u64)(rdx + 0x20);
    /* 6ef1d */ /* cmp r9d, 0x1A */
    /* 6ef21 */ if (((u32)r9d < (u32)0x1A)) edx = r8d;
    /* 6ef25 */ /* cmp eax, edx */
    /* 6ef27 */ if ((eax != edx)) goto L_6ef34;
    /* 6ef29 */ rcx++;
    /* 6ef2c */ /* test eax, eax */
    /* 6ef2e */ if (((eax & eax) != 0)) goto L_6eefd;
    /* 6ef30 */ push(0x1);
    /* 6ef32 */ pop(rax);
    /* 6ef33 */ return rax;

    L_6ef34:
    /* 6ef34 */ eax ^= eax;
    /* 6ef36 */ return rax;
}
