// fn_94ec0
// address 0x94ec0  size 0x75  instructions 26
// callers: fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94ec0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94ec0 */ rax = *(u64*)(g_143850);
    /* 94ec7 */ esi = edi;
    /* 94ec9 */ /* test edi, edi */
    /* 94ecb */ if (((edi & edi) != 0)) goto L_94efa;
    /* 94ecd */ rdx = *(u64*)(rax + 0x1EE8);
    /* 94ed4 */ rcx = *(u64*)(rdx + 0x3D8);
    /* 94edb */ /* test rcx, rcx */
    /* 94ede */ if (((rcx & rcx) == 0)) goto L_94eeb;
    /* 94ee0 */ /* cmp *(u8*)(rcx + 0xCD), 0x0 */
    /* 94ee7 */ if ((*(u8*)(rcx + 0xCD) != 0x0)) rdx = rcx;

    L_94eeb:
    /* 94eeb */ *(u64*)(rax + 0x1EE8) = rdx;
    /* 94ef2 */ *(u64*)(rax + 0x1F30) |= -0x1;

    L_94efa:
    /* 94efa */ rdi = *(u64*)(rax + 0x1EE8);
    /* 94f01 */ rdx = (s32)esi;
    /* 94f04 */ r8d = *(u32*)(rdi rdx * 4 + 0x3E0);
    /* 94f0c */ /* test r8d, r8d */
    /* 94f0f */ if (((r8d & r8d) == 0)) goto L_94f27;
    /* 94f11 */ rdx <<= 0x4;
    /* 94f15 */ rcx = (u64)(rdi rdx + 0x3E8);
    /* 94f1d */ edx ^= edx;
    /* 94f1f */ edi = r8d;
    /* 94f22 */ return fn_948e0(a0, a1, a2, a3, a4, a5); /* tail */

    L_94f27:
    /* 94f27 */ *(u32*)(rax + 0x1EF4) = esi;
    /* 94f2d */ push(0x1);
    /* 94f2f */ pop(rsi);
    /* 94f30 */ return fn_94e30(a0, a1, a2, a3, a4, a5); /* tail */
}
