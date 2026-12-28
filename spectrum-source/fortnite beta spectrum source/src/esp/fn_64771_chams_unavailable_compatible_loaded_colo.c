// fn_64771_chams_unavailable_compatible_loaded_colo
// address 0x64771  size 0x1  instructions 46
// callers: (none)
// str 0x73d9c "Chams unavailable: no compatible loaded color material. Unsafe native glow is bypassed."
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_64771_chams_unavailable_compatible_loaded_colo(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 64772 */ esi = *(u32*)(r15 rbp * 4 + 0x1F8);
    /* 6477a */ rdi = *(u64*)(r15 rbp * 8 + 0x1E8);
    /* 64782 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 64787 */ /* test eax, eax */
    /* 64789 */ if (((eax & eax) == 0)) goto L_ext_64797; /* outside */
    /* 6478b */ /* cmp *(u32*)(r15 + 0xADA0), 0x0 */
    /* 64793 */ if ((*(u32*)(r15 + 0xADA0) != 0x0)) goto L_ext_647db; /* outside */
    /* 64795 */ goto L_ext_64813;
    /* 64797 */ rax = (u64)&g_3d810;
    /* 6479e */ rax = *(u64*)(rax + 0xAF10);
    /* 647a5 */ edx ^= edx;
    /* 647a7 */ rdi = rbx;
    /* 647aa */ rsi = r12;
    /* 647ad */ rax += 0x2394480;
    /* 647b3 */ call rax;
    /* 647b5 */ *(u64*)(r15 rbp * 8 + 0x1E8) = rax;
    /* 647bd */ /* asm: rdi, rax */
    /* 647bf */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 647c4 */ /* test eax, eax */
    /* 647c6 */ if (((eax & eax) == 0)) goto L_ext_64820; /* outside */
    /* 647c8 */ rax = *(u64*)(r15 rbp * 8 + 0x1E8);
    /* 647d0 */ eax = *(u32*)(rax + 0xC);
    /* 647d3 */ *(u32*)(r15 rbp * 4 + 0x1F8) = eax;
    /* 647db */ esi = *(u32*)(r15 + 0x1B8);
    /* 647e2 */ edi = ebp;
    /* 647e4 */ rax = (u64)&g_3d810;
    /* 647eb */ r8 = *(u64*)(rax + 0xAF10);
    /* 647f2 */ edi ^= 0x1;
    /* 647f5 */ fn_6e1e4(a0, a1, a2, a3, a4, a5);
    /* 647fa */ esi = *(u32*)(r15 + 0x204);
    /* 64801 */ rdi = *(u64*)(r15 rbp * 8 + 0x1E8);
    /* 64809 */ r8 += 0x2393C88;
    /* 64810 */ call r8;
    /* 64813 */ rbp--;
    /* 64816 */ if (/* e */ flags) goto L_ext_64875; /* outside */
    /* 64818 */ push(0x1);
    /* 6481a */ pop(rbp);
    /* 6481b */ goto L_ext_64772;
    /* 64820 */ *(u32*)(r15 + 0xF8AC) = 0x1;
    /* 6482b */ edx = 0x80;
    /* 64830 */ rsi = (u64)&str_73d9c; /* "Chams unavailable: no compatible loaded " */
    /* 64837 */ rdi = (u64)&g_3d810;
    /* 6483e */ *(u64*)(r15 + 0x1F0) &= 0x0;
    /* 64846 */ rdi += 0xBB80;
    /* 6484d */ *(u64*)(r15 + 0x1E8) &= 0x0;
    /* 64855 */ *(u32*)(r15 + 0x1B0) &= 0x0;
}
