// fn_d88e0
// address 0xd88e0  size 0x56  instructions 29
// callers: fn_da600, fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_dd210
// calls:   fn_6efe6
// global g_1090f0 (width 8)
// global g_109518 (width 8)
// global g_141990 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d88e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d88e0 */ rax = *(u64*)(g_141990);
    /* d88e7 */ push(rbx);
    /* d88e8 */ rbx = *(u64*)(rax);
    /* d88eb */ /* test rbx, rbx */
    /* d88ee */ if (((rbx & rbx) != 0)) goto L_d88f4;

    L_d88f0:
    /* d88f0 */ eax ^= eax;
    /* d88f2 */ goto L_ext_d8936;

    L_d88f4:
    /* d88f4 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d88f9 */ /* test eax, eax */
    /* d88fb */ if (((eax & eax) != 0)) goto L_d88f0;
    /* d88fd */ rax = (u64)&g_1090f0;

    L_d8904:
    /* d8904 */ ecx = *(u32*)(rax);
    /* d8906 */ esi = *(u32*)(rax + 0x4);
    /* d8909 */ edx ^= edx;
    /* d890b */ rcx += rbx;

    L_d890e:
    /* d890e */ /* cmp edx, esi */
    /* d8910 */ if (((u32)edx >= (u32)esi)) goto L_d8922;
    /* d8912 */ dil = *(u8*)(rcx rdx);
    /* d8916 */ rdx++;
    /* d8919 */ /* cmp dil, *(u8*)(rax rdx + 0x7) */
    /* d891e */ if ((dil == *(u8*)(rax rdx + 0x7))) goto L_d890e;
    /* d8920 */ goto L_d88f0;

    L_d8922:
    /* d8922 */ rax += 0x98;
    /* d8928 */ rdx = (u64)&g_109518;
    /* d892f */ /* cmp rax, rdx */
    /* d8932 */ if ((rax != rdx)) goto L_d8904;
    /* d8934 */ al = 0x1;
    /* d8936 */ pop(rbx);
    /* d8937 */ return rax;
}
