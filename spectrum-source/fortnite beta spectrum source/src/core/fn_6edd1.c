// fn_6edd1
// address 0x6edd1  size 0x4d  instructions 20
// callers: (none)
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6edd1(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6edd1 */ rsp -= 0x28;
    /* 6edd5 */ *(u64*)(rsp + 0x18) = rdx;
    /* 6edda */ *(u64*)(rsp + 0x10) = rsi;
    /* 6eddf */ *(u64*)(rsp + 0x8) = rdi;
    /* 6ede4 */ fn_6f860_receivetick(a0, a1, a2, a3, a4, a5);
    /* 6ede9 */ rdi = *(u64*)(rsp + 0x8);
    /* 6edee */ rsi = *(u64*)(rsp + 0x10);
    /* 6edf3 */ /* test eax, eax */
    /* 6edf5 */ rdx = *(u64*)(rsp + 0x18);
    /* 6edfa */ if (/* e */ flags) goto L_6ee15;
    /* 6edfc */ rax = (u64)&g_3d810;
    /* 6ee03 */ rax = *(u64*)(rax + 0xAF20);
    /* 6ee0a */ /* test rax, rax */
    /* 6ee0d */ if (((rax & rax) == 0)) goto L_ext_6ee1e; /* outside */
    /* 6ee0f */ rsp += 0x28;
    /* 6ee13 */ /* jmp rax */

    L_6ee15:
    /* 6ee15 */ rsp += 0x28;
    /* 6ee19 */ goto L_ext_3d86b;
    /* 6ee1e */ rsp += 0x28;
    /* 6ee22 */ return rax;
}
