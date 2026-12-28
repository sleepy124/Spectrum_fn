// fn_8d190
// address 0x8d190  size 0x8d  instructions 37
// callers: fn_99e40_navupdatewindowing
// calls:   fn_8d130
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d190(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d190 */ push(r13);
    /* 8d192 */ push(r12);
    /* 8d194 */ push(rbp);
    /* 8d195 */ push(rbx);
    /* 8d196 */ rbx = *(u64*)(g_143850);
    /* 8d19d */ rax = *(u64*)(rbx + 0x20C0);
    /* 8d1a4 */ ebp = *(u32*)(rax + 0x14);
    /* 8d1a7 */ ebp &= 0x8000000;
    /* 8d1ad */ if (/* ne */ flags) goto L_8d216;
    /* 8d1af */ r13d = (s16)*(u16*)(rax + 0xE2);
    /* 8d1b7 */ r12d = edi;
    /* 8d1ba */ esi = 0x80000001;
    /* 8d1bf */ edx = r12d;
    /* 8d1c2 */ edi = (u64)(rdi r13);
    /* 8d1c6 */ fn_8d130(a0, a1, a2, a3, a4, a5);
    /* 8d1cb */ /* test rax, rax */
    /* 8d1ce */ if (((rax & rax) != 0)) goto L_8d1f1;
    /* 8d1d0 */ /* cmp r12d, -0x1 */
    /* 8d1d4 */ if ((r12d != -0x1)) goto L_8d1df;
    /* 8d1d6 */ eax = *(u32*)(rbx + 0x1340);
    /* 8d1dc */ ebp = (u64)(rax - 0x1);

    L_8d1df:
    /* 8d1df */ edx = r12d;
    /* 8d1e2 */ esi = r13d;
    /* 8d1e5 */ edi = ebp;
    /* 8d1e7 */ fn_8d130(a0, a1, a2, a3, a4, a5);
    /* 8d1ec */ /* test rax, rax */
    /* 8d1ef */ if (((rax & rax) == 0)) goto L_8d20f;

    L_8d1f1:
    /* 8d1f1 */ *(u64*)(rbx + 0x20C8) = rax;
    /* 8d1f8 */ *(u64*)(rbx + 0x20C0) = rax;
    /* 8d1ff */ *(u64*)(rbx + 0x20F0) &= 0x0;
    /* 8d207 */ *(u64*)(rbx + 0x20E8) &= 0x0;

    L_8d20f:
    /* 8d20f */ *(u8*)(rbx + 0x20E0) = 0x0;

    L_8d216:
    /* 8d216 */ pop(rbx);
    /* 8d217 */ pop(rbp);
    /* 8d218 */ pop(r12);
    /* 8d21a */ pop(r13);
    /* 8d21c */ return rax;
}
