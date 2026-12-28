// fn_9eef0
// address 0x9eef0  size 0xad  instructions 55
// callers: fn_a0ae0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9eef0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9eef0 */ rax = (s32)esi;
    /* 9eef3 */ push(r13);
    /* 9eef5 */ r13d = ecx;
    /* 9eef8 */ r11d = (u64)(rsi + 0x1);
    /* 9eefc */ push(r12);
    /* 9eefe */ r12d = edx;
    /* 9ef01 */ /* asm: rdx, rax, 0xe */
    /* 9ef05 */ push(rbp);
    /* 9ef06 */ push(rbx);
    /* 9ef07 */ r10d = *(u32*)(rsp + 0x28);
    /* 9ef0c */ ecx = *(u32*)(rsp + 0x30);
    /* 9ef10 */ ebp = *(u32*)(rsp + 0x38);
    /* 9ef14 */ rax = (u64)(rdi rdx);
    /* 9ef18 */ ebx = *(u32*)(rsp + 0x40);
    /* 9ef1c */ /* test r13d, r13d */
    /* 9ef1f */ if (((r13d & r13d) == 0)) goto L_9ef70;
    /* 9ef21 */ /* test r12d, r12d */
    /* 9ef24 */ if (((r12d & r12d) == 0)) goto L_9ef48;
    /* 9ef26 */ edx = (u64)(rbp r10);
    /* 9ef2b */ *(u8*)(rax + 0xC) = 0x3;
    /* 9ef2f */ esi = r11d;
    /* 9ef32 */ edx >>= 0x1;
    /* 9ef34 */ *(u16*)(rax + 0x4) = bp;
    /* 9ef38 */ *(u16*)(rax) = dx;
    /* 9ef3b */ edx = (u64)(rbx rcx);
    /* 9ef3e */ edx >>= 0x1;
    /* 9ef40 */ *(u16*)(rax + 0x6) = bx;
    /* 9ef44 */ *(u16*)(rax + 0x2) = dx;

    L_9ef48:
    /* 9ef48 */ rax = (s32)esi;
    /* 9ef4b */ r11d = (u64)(rsi + 0x1);
    /* 9ef4f */ /* asm: rax, rax, 0xe */
    /* 9ef53 */ *(u8*)(rdi rax + 0xC) = 0x3;
    /* 9ef58 */ *(u16*)(rdi rax) = r8w;
    /* 9ef5d */ *(u16*)(rdi rax + 0x2) = r9w;
    /* 9ef63 */ *(u16*)(rdi rax + 0x4) = r10w;
    /* 9ef69 */ *(u16*)(rdi rax + 0x6) = cx;
    /* 9ef6e */ goto L_ext_9ef9d;

    L_9ef70:
    /* 9ef70 */ /* test r12d, r12d */
    /* 9ef73 */ if (((r12d & r12d) == 0)) goto L_9ef8c;
    /* 9ef75 */ *(u8*)(rax + 0xC) = 0x3;
    /* 9ef79 */ *(u16*)(rax) = r8w;
    /* 9ef7d */ *(u16*)(rax + 0x2) = r9w;
    /* 9ef82 */ *(u16*)(rax + 0x4) = bp;
    /* 9ef86 */ *(u16*)(rax + 0x6) = bx;
    /* 9ef8a */ goto L_ext_9ef9d;

    L_9ef8c:
    /* 9ef8c */ *(u8*)(rax + 0xC) = 0x2;
    /* 9ef90 */ *(u16*)(rax) = r8w;
    /* 9ef94 */ *(u16*)(rax + 0x2) = r9w;
    /* 9ef99 */ *(u32*)(rax + 0x4) &= 0x0;
    /* 9ef9d */ pop(rbx);
    /* 9ef9e */ /* asm: r11d, eax */
    /* 9efa0 */ pop(rbp);
    /* 9efa1 */ pop(r12);
    /* 9efa3 */ pop(r13);
    /* 9efa5 */ return rax;
}
