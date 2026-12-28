// fn_6ea5b_fortpickup
// address 0x6ea5b  size 0x3a  instructions 32
// callers: fn_63810, fn_69c0e, fn_6c071_heal
// calls:   fn_6f23e, fn_6f32d, fn_6f366
// str 0x74750 "FortPickup"
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ea5b_fortpickup(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ea5b */ push(rbp);
    /* 6ea5c */ push(rbx);
    /* 6ea5d */ ebx = edi;
    /* 6ea5f */ push(rcx);
    /* 6ea60 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6ea65 */ /* cmp edi, 0x2 */
    /* 6ea68 */ if (((s32)edi > (s32)0x2)) goto L_6ea80;
    /* 6ea6a */ edx = (u64)(rdi + 0xC4E);
    /* 6ea70 */ rbp = (u64)(rax rdx * 8);
    /* 6ea74 */ edx = edi;
    /* 6ea76 */ rdi = *(u64*)(rax rdx * 8 + 0x6270);
    /* 6ea7e */ goto L_ext_6ea95;

    L_6ea80:
    /* 6ea80 */ edx = (u64)(rdi + 0xC64);
    /* 6ea86 */ rbp = (u64)(rax rdx * 8);
    /* 6ea8a */ edx = (u64)(rdi - 0x3);
    /* 6ea8d */ rdi = *(u64*)(rax rdx * 8 + 0x6338);
    /* 6ea95 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ea9a */ /* test eax, eax */
    /* 6ea9c */ if (((eax & eax) != 0)) goto L_ext_6eac2; /* outside */
    /* 6ea9e */ esi = ebx;
    /* 6eaa0 */ rdi = (u64)&str_74750; /* "FortPickup" */
    /* 6eaa7 */ fn_6f32d(a0, a1, a2, a3, a4, a5);
    /* 6eaac */ /* asm: rdi, rax */
    /* 6eaae */ rcx = (u64)&g_3d810;
    /* 6eab5 */ rcx -= 0x2A930;
    /* 6eabc */ call rcx;
    /* 6eabe */ *(u64*)(rbp) = rax;
    /* 6eac2 */ rax = *(u64*)(rbp);
    /* 6eac6 */ pop(rdx);
    /* 6eac7 */ pop(rbx);
    /* 6eac8 */ pop(rbp);
    /* 6eac9 */ return rax;
}
