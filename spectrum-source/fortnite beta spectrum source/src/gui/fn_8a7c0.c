// fn_8a7c0
// address 0x8a7c0  size 0x50  instructions 27
// callers: fn_965b0_collapse
// calls:   fn_84ff0, fn_85070
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a7c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a7c0 */ push(rbp);
    /* 8a7c1 */ push(rbx);
    /* 8a7c2 */ ebx = edi;
    /* 8a7c4 */ push(rcx);
    /* 8a7c5 */ fn_84ff0(a0, a1, a2, a3, a4, a5);
    /* 8a7ca */ /* test al, al */
    /* 8a7cc */ eax = 0xFFFFFFFF;
    /* 8a7d1 */ if (/* e */ flags) goto L_8a80c;
    /* 8a7d3 */ rbp = *(u64*)(g_143850);
    /* 8a7da */ esi = ebx;
    /* 8a7dc */ rdi = rbp;
    /* 8a7df */ fn_85070(a0, a1, a2, a3, a4, a5);
    /* 8a7e4 */ eax = *(u32*)(rax);
    /* 8a7e6 */ /* cmp *(u8*)(rbp + 0x1D24), 0x0 */
    /* 8a7ed */ if ((*(u8*)(rbp + 0x1D24) == 0x0)) goto L_8a80c;
    /* 8a7ef */ /* cmp *(u32*)(rbp + 0x1404), eax */
    /* 8a7f5 */ if ((*(u32*)(rbp + 0x1404) == eax)) goto L_8a80c;
    /* 8a7f7 */ /* test eax, eax */
    /* 8a7f9 */ if (((eax & eax) == 0)) goto L_8a80c;
    /* 8a7fb */ ebx -= 0x200;
    /* 8a801 */ edx = 0xFFFFFFFF;
    /* 8a806 */ /* cmp ebx, 0x77 */
    /* 8a809 */ if (((u32)ebx <= (u32)0x77)) eax = edx;

    L_8a80c:
    /* 8a80c */ pop(rdx);
    /* 8a80d */ pop(rbx);
    /* 8a80e */ pop(rbp);
    /* 8a80f */ return rax;
}
