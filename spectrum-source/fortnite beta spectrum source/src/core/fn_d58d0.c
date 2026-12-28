// fn_d58d0
// address 0xd58d0  size 0xa0  instructions 39
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
// global g_148f40 (width 8)
// global g_148f50 (width 8)
// global g_148f60 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d58d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d58d0 */ eax ^= eax;
    /* d58d2 */ /* cmp rdi, 0xBFFFE0 */
    /* d58d9 */ if (((u64)rdi > (u64)0xBFFFE0)) goto L_d596f;
    /* d58df */ rdi += 0xF;
    /* d58e3 */ push(0x10);
    /* d58e5 */ pop(rax);
    /* d58e6 */ rdi &= -0x10;
    /* d58ea */ if (/* e */ flags) rdi = rax;
    /* d58ee */ rax = *(u64*)(g_148f40);
    /* d58f5 */ /* test rax, rax */
    /* d58f8 */ if (((rax & rax) != 0)) goto L_d591e;
    /* d58fa */ rax = (u64)&g_148f50;
    /* d5901 */ *(u64*)(g_148f50) = 0xBFFFE0;
    /* d590c */ *(u64*)(g_148f40) = rax;
    /* d5913 */ *(u64*)(g_148f60) = 0x1;

    L_d591e:
    /* d591e */ /* cmp *(u64*)(rax + 0x10), 0x0 */
    /* d5923 */ if ((*(u64*)(rax + 0x10) == 0x0)) goto L_d5966;
    /* d5925 */ rdx = *(u64*)(rax);
    /* d5928 */ /* cmp rdx, rdi */
    /* d592b */ if (((u64)rdx < (u64)rdi)) goto L_d5966;
    /* d592d */ rcx = (u64)(rdi + 0x40);
    /* d5931 */ /* cmp rdx, rcx */
    /* d5934 */ if (((u64)rdx < (u64)rcx)) goto L_d595c;
    /* d5936 */ rdx -= rdi;
    /* d5939 */ rcx = (u64)(rax rdi + 0x20);
    /* d593e */ rdx -= 0x20;
    /* d5942 */ *(u64*)(rcx) = rdx;
    /* d5945 */ rdx = *(u64*)(rax + 0x8);
    /* d5949 */ *(u64*)(rcx + 0x10) = 0x1;
    /* d5951 */ *(u64*)(rcx + 0x8) = rdx;
    /* d5955 */ *(u64*)(rax + 0x8) = rcx;
    /* d5959 */ *(u64*)(rax) = rdi;

    L_d595c:
    /* d595c */ *(u64*)(rax + 0x10) &= 0x0;
    /* d5961 */ rax += 0x20;
    /* d5965 */ return rax;

    L_d5966:
    /* d5966 */ rax = *(u64*)(rax + 0x8);
    /* d596a */ /* test rax, rax */
    /* d596d */ if (((rax & rax) != 0)) goto L_d591e;

    L_d596f:
    /* d596f */ return rax;
}
