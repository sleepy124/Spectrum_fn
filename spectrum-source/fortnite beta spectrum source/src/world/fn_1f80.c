// fn_1f80
// address 0x1f80  size 0xed  instructions 51
// callers: (none)
// calls:   fn_15b40, fn_20a0, fn_20e0_fn_loadlevel_name_path_x
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_1f80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 01f80 */ push(rbp);
    /* 01f81 */ rbp = rsp;
    /* 01f84 */ rsp -= 0x200;
    /* 01f8b */ /* test al, al */
    /* 01f8d */ if (((al & al) == 0)) goto L_1fc7;
    /* 01f8f */ *(v4f32*)(rbp - 0x1C0) = xmm0;
    /* 01f96 */ *(v4f32*)(rbp - 0x1B0) = xmm1;
    /* 01f9d */ *(v4f32*)(rbp - 0x1A0) = xmm2;
    /* 01fa4 */ *(v4f32*)(rbp - 0x190) = xmm3;
    /* 01fab */ *(v4f32*)(rbp - 0x180) = xmm4;
    /* 01fb2 */ *(v4f32*)(rbp - 0x170) = xmm5;
    /* 01fb9 */ *(v4f32*)(rbp - 0x160) = xmm6;
    /* 01fc0 */ *(v4f32*)(rbp - 0x150) = xmm7;

    L_1fc7:
    /* 01fc7 */ *(u64*)(rbp - 0x1C8) = r9;
    /* 01fce */ *(u64*)(rbp - 0x1D0) = r8;
    /* 01fd5 */ *(u64*)(rbp - 0x1D8) = rcx;
    /* 01fdc */ *(u64*)(rbp - 0x1E0) = rdx;
    /* 01fe3 */ *(u64*)(rbp - 0x1E8) = rsi;
    /* 01fea */ *(u64*)(rbp - 0x8) = rdi;
    /* 01fee */ rax = (u64)(rbp - 0x130);
    /* 01ff5 */ rcx = (u64)(rbp - 0x1F0);
    /* 01ffc */ *(u64*)(rax + 0x10) = rcx;
    /* 02000 */ rcx = (u64)(rbp + 0x10);
    /* 02004 */ *(u64*)(rax + 0x8) = rcx;
    /* 02008 */ *(u32*)(rax + 0x4) = 0x30;
    /* 0200f */ *(u32*)(rax) = 0x8;
    /* 02015 */ rdi = (u64)(rbp - 0x110);
    /* 0201c */ rdx = *(u64*)(rbp - 0x8);
    /* 02020 */ rcx = (u64)(rbp - 0x130);
    /* 02027 */ esi = 0x100;
    /* 0202c */ fn_15b40(a0, a1, a2, a3, a4, a5);
    /* 02031 */ rax = (u64)(rbp - 0x130);
    /* 02038 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 0203d */ *(u64*)(rbp - 0x138) = rax;
    /* 02044 */ /* cmp *(u64*)(rbp - 0x138), 0x0 */
    /* 0204c */ if ((*(u64*)(rbp - 0x138) == 0x0)) goto L_2062;
    /* 0204e */ rax = *(u64*)(rbp - 0x138);
    /* 02055 */ rax = *(u64*)(rax + 0x40);
    /* 02059 */ *(u64*)(rbp - 0x1F8) = rax;
    /* 02060 */ goto L_ext_206d;

    L_2062:
    /* 02062 */ eax ^= eax;
    /* 02064 */ *(u64*)(rbp - 0x1F8) = rax;
    /* 0206b */ goto L_ext_206d;
    /* 0206d */ rax = *(u64*)(rbp - 0x1F8);
    /* 02074 */ *(u64*)(rbp - 0x140) = rax;
    /* 0207b */ rdi = *(u64*)(rbp - 0x140);
    /* 02082 */ rsi = (u64)(rbp - 0x110);
    /* 02089 */ fn_20e0_fn_loadlevel_name_path_x(a0, a1, a2, a3, a4, a5);
    /* 0208e */ rsp += 0x200;
    /* 02095 */ pop(rbp);
    /* 02096 */ return rax;
}
