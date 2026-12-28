// fn_8a810
// address 0x8a810  size 0x65  instructions 40
// callers: fn_99e40_navupdatewindowing, fn_b96f0_333, fn_ce840, fn_d3eb0
// calls:   fn_84ff0, fn_85070
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a810 */ push(r12);
    /* 8a812 */ r12d = edi;
    /* 8a815 */ push(rbp);
    /* 8a816 */ ebp = esi;
    /* 8a818 */ push(rbx);
    /* 8a819 */ bl = 0x1;
    /* 8a81b */ fn_84ff0(a0, a1, a2, a3, a4, a5);
    /* 8a820 */ /* test al, al */
    /* 8a822 */ if (((al & al) == 0)) goto L_ext_8a875; /* outside */
    /* 8a824 */ rdi = *(u64*)(g_143850);
    /* 8a82b */ ebx = eax;
    /* 8a82d */ /* cmp *(u8*)(rdi + 0x1D24), 0x0 */
    /* 8a834 */ if ((*(u8*)(rdi + 0x1D24) == 0x0)) goto L_8a84f;
    /* 8a836 */ /* cmp *(u32*)(rdi + 0x1404), ebp */
    /* 8a83c */ if ((*(u32*)(rdi + 0x1404) == ebp)) goto L_8a84f;
    /* 8a83e */ /* test ebp, ebp */
    /* 8a840 */ if (((ebp & ebp) == 0)) goto L_8a84f;
    /* 8a842 */ eax = (u64)(r12 - 0x200);
    /* 8a84a */ /* cmp eax, 0x77 */
    /* 8a84d */ if (((u32)eax <= (u32)0x77)) goto L_8a873;

    L_8a84f:
    /* 8a84f */ esi = r12d;
    /* 8a852 */ fn_85070(a0, a1, a2, a3, a4, a5);
    /* 8a857 */ /* test ebp, ebp */
    /* 8a859 */ if (((ebp & ebp) != 0)) goto L_8a860;
    /* 8a85b */ bl = *(u8*)(rax + 0x8);
    /* 8a85e */ goto L_8a86e;

    L_8a860:
    /* 8a860 */ edx = *(u32*)(rax);
    /* 8a862 */ /* cmp ebp, edx */
    /* 8a864 */ if ((ebp == edx)) goto L_ext_8a875; /* outside */
    /* 8a866 */ edx++;
    /* 8a868 */ bl = (/* ne */ flags ? 1 : 0); /* setne */
    /* 8a86b */ ebx |= *(u32*)(rax + 0x8);

    L_8a86e:
    /* 8a86e */ ebx ^= 0x1;
    /* 8a871 */ goto L_ext_8a875;

    L_8a873:
    /* 8a873 */ ebx ^= ebx;
    /* 8a875 */ eax = ebx;
    /* 8a877 */ pop(rbx);
    /* 8a878 */ pop(rbp);
    /* 8a879 */ pop(r12);
    /* 8a87b */ return rax;
}
