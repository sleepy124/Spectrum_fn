// fn_b2fd0_columns
// address 0xb2fd0  size 0x4c  instructions 26
// callers: (none)
// calls:   fn_84fb0, fn_8b340_calling_popid_too_many_times, fn_91540, fn_92020
// str 0xef4d7 "columns"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2fd0_columns(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2fd0 */ push(r12);
    /* b2fd2 */ push(rbp);
    /* b2fd3 */ ebp = esi;
    /* b2fd5 */ push(rbx);
    /* b2fd6 */ rbx = rdi;
    /* b2fd9 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b2fde */ /* test rbx, rbx */
    /* b2fe1 */ edi = (u64)(rbp + 0x11223347);
    /* b2fe7 */ /* asm: r12, rax */
    /* b2fe9 */ eax = 0x11223347;
    /* b2fee */ if (/* ne */ flags) edi = eax;
    /* b2ff1 */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* b2ff6 */ /* test rbx, rbx */
    /* b2ff9 */ rax = (u64)&str_ef4d7; /* "columns" */
    /* b3000 */ rdi = r12;
    /* b3003 */ if (/* ne */ flags) rax = rbx;
    /* b3007 */ edx ^= edx;
    /* b3009 */ /* asm: rsi, rax */
    /* b300b */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* b3010 */ /* asm: ebx, eax */
    /* b3011 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* b3016 */ /* asm: ebx, eax */
    /* b3017 */ pop(rbx);
    /* b3018 */ pop(rbp);
    /* b3019 */ pop(r12);
    /* b301b */ return rax;
}
