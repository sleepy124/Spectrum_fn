// fn_a3b90
// address 0xa3b90  size 0x54  instructions 31
// callers: fn_aa690
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3b90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3b90 */ edx *= *(u32*)(rdi + 0x38);
    /* a3b94 */ push(rbp);
    /* a3b95 */ rsi = (s32)esi;
    /* a3b98 */ push(rbx);
    /* a3b99 */ rbx = (s32)ecx;
    /* a3b9c */ r11b = *(u8*)(rsp + 0x18);
    /* a3ba1 */ ecx ^= ecx;
    /* a3ba3 */ r10 = rbx;
    /* a3ba6 */ rdx = (s32)edx;
    /* a3ba9 */ rdx += rsi;
    /* a3bac */ esi ^= esi;
    /* a3bae */ rdx += *(u64*)(rdi + 0x28);

    L_a3bb2:
    /* a3bb2 */ /* cmp ecx, r8d */
    /* a3bb5 */ if (((s32)ecx >= (s32)r8d)) goto L_a3be1;
    /* a3bb7 */ eax ^= eax;

    L_a3bb9:
    /* a3bb9 */ /* cmp r10d, eax */
    /* a3bbc */ if (((s32)r10d <= (s32)eax)) goto L_a3bd3;
    /* a3bbe */ bpl = *(u8*)(rsp + 0x20);
    /* a3bc3 */ /* cmp *(u8*)(r9 rax), r11b */
    /* a3bc7 */ if ((*(u8*)(r9 rax) != r11b)) ebp = esi;
    /* a3bca */ *(u8*)(rdx rax) = bpl;
    /* a3bce */ rax++;
    /* a3bd1 */ goto L_a3bb9;

    L_a3bd3:
    /* a3bd3 */ rax = (s32)*(u32*)(rdi + 0x38);
    /* a3bd7 */ ecx++;
    /* a3bd9 */ r9 += rbx;
    /* a3bdc */ rdx += rax;
    /* a3bdf */ goto L_a3bb2;

    L_a3be1:
    /* a3be1 */ pop(rbx);
    /* a3be2 */ pop(rbp);
    /* a3be3 */ return rax;
}
