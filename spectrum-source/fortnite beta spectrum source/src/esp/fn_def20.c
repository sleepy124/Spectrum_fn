// fn_def20
// address 0xdef20  size 0x5e  instructions 35
// callers: fn_d6da0, fn_d71a0, fn_d8080
// calls:   fn_6efac, fn_6f23e
// global g_141990 (width 8)
// global g_d702f0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_def20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* def20 */ push(r14);
    /* def22 */ rax = *(u64*)(g_141990);
    /* def29 */ r14 = rsi;
    /* def2c */ push(r13);
    /* def2e */ r13d = ecx;
    /* def31 */ push(r12);
    /* def33 */ r12 = rdx;
    /* def36 */ push(rbp);
    /* def37 */ rbp = rdi;
    /* def3a */ push(rbx);
    /* def3b */ rbx = *(u64*)(rax);
    /* def3e */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* def43 */ /* test eax, eax */
    /* def45 */ if (((eax & eax) == 0)) goto L_def75;
    /* def47 */ rdi = (u64)(rbx r14);
    /* def4b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* def50 */ /* test eax, eax */
    /* def52 */ if (((eax & eax) == 0)) goto L_def75;
    /* def54 */ eax = (u16)*(u16*)(rbx r14 + 0xB6);
    /* def5d */ /* cmp eax, r13d */
    /* def60 */ if ((eax != r13d)) goto L_def75;
    /* def62 */ rdx = r12;
    /* def65 */ rsi = (u64)(rbx r14);
    /* def69 */ rdi = rbp;
    /* def6c */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* def71 */ al = 0x1;
    /* def73 */ goto L_ext_def7e;

    L_def75:
    /* def75 */ *(u8*)(g_d702f0) = 0x1;
    /* def7c */ eax ^= eax;
    /* def7e */ pop(rbx);
    /* def7f */ pop(rbp);
    /* def80 */ pop(r12);
    /* def82 */ pop(r13);
    /* def84 */ pop(r14);
    /* def86 */ return rax;
}
