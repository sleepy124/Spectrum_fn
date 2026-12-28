// fn_1000
// address 0x1000  size 0x49  instructions 25
// callers: (none)
// global g_41d80 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_1000(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 01000 */ push(rbp);
    /* 01001 */ rbp = rsp;
    /* 01004 */ *(u32*)(rbp - 0x8) = edi;
    /* 01007 */ *(u32*)(rbp - 0xC) = 0x0;

    L_100e:
    /* 0100e */ /* cmp *(u32*)(rbp - 0xC), 0x8 */
    /* 01012 */ if (((s32)*(u32*)(rbp - 0xC) >= (s32)0x8)) goto L_1042;
    /* 01014 */ rcx = (s32)*(u32*)(rbp - 0xC);
    /* 01018 */ rax = (u64)&g_41d80;
    /* 0101f */ /* asm: rcx, rcx, 0x18 */
    /* 01023 */ rax += rcx;
    /* 01026 */ eax = *(u32*)(rax);
    /* 01028 */ /* cmp eax, *(u32*)(rbp - 0x8) */
    /* 0102b */ if ((eax != *(u32*)(rbp - 0x8))) goto L_1035;
    /* 0102d */ eax = *(u32*)(rbp - 0xC);
    /* 01030 */ *(u32*)(rbp - 0x4) = eax;
    /* 01033 */ goto L_ext_1049;

    L_1035:
    /* 01035 */ goto L_1037;

    L_1037:
    /* 01037 */ eax = *(u32*)(rbp - 0xC);
    /* 0103a */ eax += 0x1;
    /* 0103d */ *(u32*)(rbp - 0xC) = eax;
    /* 01040 */ goto L_100e;

    L_1042:
    /* 01042 */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 01049 */ eax = *(u32*)(rbp - 0x4);
    /* 0104c */ pop(rbp);
    /* 0104d */ return rax;
}
