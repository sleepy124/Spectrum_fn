// fn_9f830
// address 0x9f830  size 0x84  instructions 51
// callers: fn_9fa00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f830(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f830 */ push(r12);
    /* 9f832 */ r11d = esi;
    /* 9f835 */ r10d = edx;
    /* 9f838 */ push(rbp);
    /* 9f839 */ ebp = (u64)(rsi rdx);
    /* 9f83c */ esi ^= esi;
    /* 9f83e */ edx ^= edx;
    /* 9f840 */ push(rbx);
    /* 9f841 */ rbx = rcx;
    /* 9f844 */ ecx ^= ecx;

    L_9f846:
    /* 9f846 */ r9d = *(u32*)(rdi);
    /* 9f849 */ /* cmp ebp, r9d */
    /* 9f84c */ if (((s32)ebp <= (s32)r9d)) goto L_9f8ac;
    /* 9f84e */ r8d = *(u32*)(rdi + 0x4);
    /* 9f852 */ rdi = *(u64*)(rdi + 0x8);
    /* 9f856 */ eax = *(u32*)(rdi);
    /* 9f858 */ /* cmp r8d, ecx */
    /* 9f85b */ if (((s32)r8d <= (s32)ecx)) goto L_9f87f;
    /* 9f85d */ r12d = r8d;
    /* 9f860 */ r12d -= ecx;
    /* 9f863 */ ecx = eax;
    /* 9f865 */ eax -= r9d;
    /* 9f868 */ r12d *= edx;
    /* 9f86c */ ecx -= r11d;
    /* 9f86f */ eax += edx;
    /* 9f871 */ edx = (u64)(rcx rdx);
    /* 9f874 */ esi += r12d;
    /* 9f877 */ /* cmp r11d, r9d */
    /* 9f87a */ if (((s32)r11d <= (s32)r9d)) edx = eax;
    /* 9f87d */ goto L_9f8a7;

    L_9f87f:
    /* 9f87f */ eax -= r9d;
    /* 9f882 */ r12d = r10d;
    /* 9f885 */ r9d = (u64)(rdx rax);
    /* 9f889 */ r12d -= edx;
    /* 9f88c */ edx = ecx;
    /* 9f88e */ /* cmp r10d, r9d */
    /* 9f891 */ if (((s32)r10d < (s32)r9d)) eax = r12d;
    /* 9f895 */ if (((s32)r10d < (s32)r9d)) r9d = r10d;
    /* 9f899 */ edx -= r8d;
    /* 9f89c */ r8d = ecx;
    /* 9f89f */ eax *= edx;
    /* 9f8a2 */ edx = r9d;
    /* 9f8a5 */ esi += eax;

    L_9f8a7:
    /* 9f8a7 */ ecx = r8d;
    /* 9f8aa */ goto L_9f846;

    L_9f8ac:
    /* 9f8ac */ *(u32*)(rbx) = esi;
    /* 9f8ae */ /* asm: ecx, eax */
    /* 9f8af */ pop(rbx);
    /* 9f8b0 */ pop(rbp);
    /* 9f8b1 */ pop(r12);
    /* 9f8b3 */ return rax;
}
