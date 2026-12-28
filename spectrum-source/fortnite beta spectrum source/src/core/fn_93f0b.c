// fn_93f0b
// address 0x93f0b  size 0x3  instructions 57
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93f0b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93f0c */ rbx = *(u64*)(g_143850);
    /* 93f13 */ *(u32*)(rbx + 0x1EF0) = edi;
    /* 93f19 */ r12 = (u64)(rbx + 0x1F08);
    /* 93f20 */ /* cmp *(u32*)(rbx + 0x1F0C), 0x0 */
    /* 93f27 */ if ((*(u32*)(rbx + 0x1F0C) /* ns */ 0x0)) goto L_ext_93f33; /* outside */
    /* 93f29 */ esi ^= esi;
    /* 93f2b */ rdi = r12;
    /* 93f2e */ fn_93e20(a0, a1, a2, a3, a4, a5);
    /* 93f33 */ *(u32*)(rbx + 0x1F08) &= 0x0;
    /* 93f3a */ /* test ebp, ebp */
    /* 93f3c */ if (((ebp & ebp) == 0)) goto L_ext_93fed; /* outside */
    /* 93f42 */ /* cmp *(u32*)(rbx + 0x1D2C), ebp */
    /* 93f48 */ if ((*(u32*)(rbx + 0x1D2C) != ebp)) goto L_ext_93f8c; /* outside */
    /* 93f4a */ rax = (s32)*(u32*)(rbx + 0x1E70);
    /* 93f51 */ r13d = (u64)(rax - 0x1);
    /* 93f55 */ rbp = (u64)(rax * 8 - 0x8);
    /* 93f5d */ /* test r13d, r13d */
    /* 93f60 */ if (((r13d & r13d) /* s */)) goto L_ext_93fb3; /* outside */
    /* 93f62 */ rsi = *(u64*)(rbx + 0x1E78);
    /* 93f69 */ rax = *(u64*)(rbx + 0x1390);
    /* 93f70 */ rsi += rbp;
    /* 93f73 */ eax = *(u32*)(rax + 0x10);
    /* 93f76 */ /* cmp *(u32*)(rsi + 0x4), eax */
    /* 93f79 */ if ((*(u32*)(rsi + 0x4) != eax)) goto L_ext_93fb3; /* outside */
    /* 93f7b */ rdi = r12;
    /* 93f7e */ rbp -= 0x8;
    /* 93f82 */ r13d--;
    /* 93f85 */ fn_93e70(a0, a1, a2, a3, a4, a5);
    /* 93f8a */ goto L_ext_93f5d;
    /* 93f8c */ rax = *(u64*)(rbx + 0x1EE8);
    /* 93f93 */ /* cmp *(u32*)(rax + 0x418), ebp */
    /* 93f99 */ if ((*(u32*)(rax + 0x418) != ebp)) goto L_ext_93fed; /* outside */
    /* 93f9b */ eax = *(u32*)(rax + 0x10);
    /* 93f9e */ rsi = (u64)(rsp + 0x8);
    /* 93fa3 */ rdi = r12;
    /* 93fa6 */ *(u32*)(rsp + 0x8) = ebp;
    /* 93faa */ *(u32*)(rsp + 0xC) = eax;
    /* 93fae */ fn_93e70(a0, a1, a2, a3, a4, a5);
    /* 93fb3 */ rax = *(u64*)(rbx + 0x1EE8);
    /* 93fba */ rbx = *(u64*)(rax + 0x3D0);
    /* 93fc1 */ /* test rbx, rbx */
    /* 93fc4 */ if (((rbx & rbx) == 0)) goto L_ext_93fed; /* outside */
    /* 93fc6 */ eax = *(u32*)(rbx + 0x418);
    /* 93fcc */ rsi = (u64)(rsp + 0x8);
    /* 93fd1 */ rdi = r12;
    /* 93fd4 */ *(u32*)(rsp + 0x8) = eax;
    /* 93fd8 */ eax = *(u32*)(rbx + 0x10);
    /* 93fdb */ *(u32*)(rsp + 0xC) = eax;
    /* 93fdf */ fn_93e70(a0, a1, a2, a3, a4, a5);
    /* 93fe4 */ rbx = *(u64*)(rbx + 0x3D0);
    /* 93feb */ goto L_ext_93fc1;
    /* 93fed */ rsp += 0x18;
    /* 93ff1 */ pop(rbx);
    /* 93ff2 */ pop(rbp);
    /* 93ff3 */ pop(r12);
    /* 93ff5 */ pop(r13);
    /* 93ff7 */ return rax;
}
