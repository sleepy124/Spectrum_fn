// fn_9f920
// address 0x9f920  size 0x9d  instructions 81
// callers: fn_9fec0
// calls:   fn_9e910, fn_9e930, fn_9e980, fn_9ea00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f920(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f920 */ push(r12);
    /* 9f922 */ eax ^= eax;
    /* 9f924 */ r12d = esi;
    /* 9f927 */ r11d = edx;
    /* 9f92a */ push(rbp);
    /* 9f92b */ push(rbx);
    /* 9f92c */ rbx = rcx;
    /* 9f92f */ rsp -= 0x10;
    /* 9f933 */ r10d = *(u32*)(rdi + 0xC);
    /* 9f937 */ /* test r10d, r10d */
    /* 9f93a */ if (((r10d & r10d) /* le */)) eax = r10d;
    /* 9f93e */ *(u32*)(rdi + 0x8) = eax;

    L_9f941:
    /* 9f941 */ ebp = *(u32*)(rdi + 0x8);
    /* 9f944 */ /* cmp r10d, ebp */
    /* 9f947 */ if (((s32)r10d <= (s32)ebp)) goto L_9f9b9;

    L_9f949:
    /* 9f949 */ esi = *(u32*)(rdi + 0x8);
    /* 9f94c */ /* cmp r10d, esi */
    /* 9f94f */ if (((s32)r10d <= (s32)esi)) goto L_9f992;
    /* 9f951 */ rdx = *(u64*)(rdi);
    /* 9f954 */ rax = (s32)esi;
    /* 9f957 */ al = *(u8*)(rdx rax);
    /* 9f95a */ /* cmp al, 0x1B */
    /* 9f95c */ if (((u8)al <= (u8)0x1B)) goto L_9f992;
    /* 9f95e */ /* cmp al, 0x1E */
    /* 9f960 */ if ((al != 0x1E)) goto L_9f98b;
    /* 9f962 */ push(0x1);
    /* 9f964 */ pop(rsi);
    /* 9f965 */ fn_9e930(a0, a1, a2, a3, a4, a5);

    L_9f96a:
    /* 9f96a */ /* cmp r10d, *(u32*)(rdi + 0x8) */
    /* 9f96e */ if (((s32)r10d <= (s32)*(u32*)(rdi + 0x8))) goto L_9f949;
    /* 9f970 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9f975 */ edx = eax;
    /* 9f977 */ edx = ~edx;
    /* 9f979 */ dl &= 0xF;
    /* 9f97c */ if (/* e */ flags) goto L_9f949;
    /* 9f97e */ eax = (u8)al;
    /* 9f981 */ eax >>= 0x4;
    /* 9f984 */ /* cmp eax, 0xF */
    /* 9f987 */ if ((eax != 0xF)) goto L_9f96a;
    /* 9f989 */ goto L_9f949;

    L_9f98b:
    /* 9f98b */ fn_9ea00(a0, a1, a2, a3, a4, a5);
    /* 9f990 */ goto L_9f949;

    L_9f992:
    /* 9f992 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9f997 */ edx = eax;
    /* 9f999 */ eax = (u8)al;
    /* 9f99c */ /* cmp dl, 0xC */
    /* 9f99f */ if ((dl != 0xC)) goto L_9f9ac;
    /* 9f9a1 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9f9a6 */ eax = (u8)al;
    /* 9f9a9 */ ah |= 0x1;

    L_9f9ac:
    /* 9f9ac */ /* cmp r12d, eax */
    /* 9f9af */ if ((r12d != eax)) goto L_9f941;
    /* 9f9b1 */ esi -= ebp;
    /* 9f9b3 */ edx = esi;
    /* 9f9b5 */ esi = ebp;
    /* 9f9b7 */ goto L_ext_9f9bd;

    L_9f9b9:
    /* 9f9b9 */ edx ^= edx;
    /* 9f9bb */ esi ^= esi;
    /* 9f9bd */ fn_9e980(a0, a1, a2, a3, a4, a5);
    /* 9f9c2 */ ebp ^= ebp;
    /* 9f9c4 */ *(u64*)(rsp) = rax;
    /* 9f9c8 */ eax = edx;
    /* 9f9ca */ rdx >>= 0x20;
    /* 9f9ce */ r10d = edx;
    /* 9f9d1 */ /* cmp eax, r10d */
    /* 9f9d4 */ if (((s32)eax >= (s32)r10d)) goto L_ext_9f9f7; /* outside */
    /* 9f9d6 */ rdi = rsp;
    /* 9f9d9 */ *(u32*)(rsp + 0x8) = eax;
    /* 9f9dd */ *(u32*)(rsp + 0xC) = r10d;
    /* 9f9e2 */ fn_9ea00(a0, a1, a2, a3, a4, a5);
    /* 9f9e7 */ /* asm: edx, eax */
    /* 9f9e8 */ eax = *(u32*)(rsp + 0x8);
    /* 9f9ec */ *(u32*)(rbx rbp * 4) = edx;
    /* 9f9ef */ rbp++;
    /* 9f9f2 */ /* cmp r11, rbp */
    /* 9f9f5 */ if ((r11 != rbp)) goto L_ext_9f9d1; /* outside */
    /* 9f9f7 */ rsp += 0x10;
    /* 9f9fb */ pop(rbx);
    /* 9f9fc */ pop(rbp);
    /* 9f9fd */ pop(r12);
    /* 9f9ff */ return rax;
}
