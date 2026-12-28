// fn_6eb37_foot_r
// address 0x6eb37  size 0x69  instructions 34
// callers: fn_63810
// calls:   fn_6f366
// str 0x7399c "foot_r"
// str 0x77710 "pelvis"
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6eb37_foot_r(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6eb37 */ push(r13);
    /* 6eb39 */ push(r12);
    /* 6eb3b */ push(rbp);
    /* 6eb3c */ push(rbx);
    /* 6eb3d */ push(rdx);
    /* 6eb3e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6eb43 */ /* cmp *(u64*)(rax + 0x38), 0x0 */
    /* 6eb48 */ if ((*(u64*)(rax + 0x38) != 0x0)) goto L_6eb98;
    /* 6eb4a */ rbx = (u64)&g_3d810;
    /* 6eb51 */ r12 = (u64)&str_77710; /* "pelvis" */
    /* 6eb58 */ ebp ^= ebp;
    /* 6eb5a */ rbx -= 0x36080;

    L_6eb61:
    /* 6eb61 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6eb66 */ rdi = r12;
    /* 6eb69 */ r12 += 0x10;
    /* 6eb6d */ /* asm: r13, rax */
    /* 6eb6f */ call rbx;
    /* 6eb71 */ /* asm: rdx, rax */
    /* 6eb73 */ eax = ebp;
    /* 6eb75 */ ebp++;
    /* 6eb77 */ *(u64*)(r13 rax * 8 + 0x38) = rdx;
    /* 6eb7c */ /* cmp ebp, 0x11 */
    /* 6eb7f */ if ((ebp != 0x11)) goto L_6eb61;
    /* 6eb81 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6eb86 */ rdi = (u64)&str_7399c; /* "foot_r" */
    /* 6eb8d */ /* asm: rbp, rax */
    /* 6eb8f */ call rbx;
    /* 6eb91 */ *(u64*)(rbp + 0xC0) = rax;

    L_6eb98:
    /* 6eb98 */ pop(rax);
    /* 6eb99 */ pop(rbx);
    /* 6eb9a */ pop(rbp);
    /* 6eb9b */ pop(r12);
    /* 6eb9d */ pop(r13);
    /* 6eb9f */ return rax;
}
