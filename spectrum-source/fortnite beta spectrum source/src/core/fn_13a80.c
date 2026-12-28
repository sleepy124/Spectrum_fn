// fn_13a80
// address 0x13a80  size 0x90  instructions 42
// callers: (none)
// global g_51dac (width 4)
// global g_51db0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13a80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13a80 */ push(rbp);
    /* 13a81 */ rbp = rsp;
    /* 13a84 */ *(u64*)(rbp - 0x10) = rdi;
    /* 13a88 */ *(u32*)(rbp - 0x14) = esi;
    /* 13a8b */ rax = *(u64*)(rbp - 0x10);
    /* 13a8f */ rax = *(u64*)(rax);
    /* 13a92 */ *(u64*)(rbp - 0x20) = rax;
    /* 13a96 */ *(u32*)(rbp - 0x24) = 0x0;

    L_13a9d:
    /* 13a9d */ eax = *(u32*)(rbp - 0x24);
    /* 13aa0 */ ecx = *(u32*)(g_51dac);
    /* 13aa6 */ /* cmp eax, ecx */
    /* 13aa8 */ if (((s32)eax >= (s32)ecx)) goto L_13b08;
    /* 13aaa */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 13aae */ rax = (u64)&g_51db0;
    /* 13ab5 */ /* asm: rcx, rcx, 0x18 */
    /* 13ab9 */ rax += rcx;
    /* 13abc */ rax = *(u64*)(rax);
    /* 13abf */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 13ac3 */ if ((rax != *(u64*)(rbp - 0x20))) goto L_13afb;
    /* 13ac5 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 13ac9 */ rax = (u64)&g_51db0;
    /* 13ad0 */ /* asm: rcx, rcx, 0x18 */
    /* 13ad4 */ rax += rcx;
    /* 13ad7 */ eax = *(u32*)(rax + 0x8);
    /* 13ada */ /* cmp eax, *(u32*)(rbp - 0x14) */
    /* 13add */ if ((eax != *(u32*)(rbp - 0x14))) goto L_13afb;
    /* 13adf */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 13ae3 */ rax = (u64)&g_51db0;
    /* 13aea */ /* asm: rcx, rcx, 0x18 */
    /* 13aee */ rax += rcx;
    /* 13af1 */ rax = *(u64*)(rax + 0x10);
    /* 13af5 */ *(u64*)(rbp - 0x8) = rax;
    /* 13af9 */ goto L_ext_13b10;

    L_13afb:
    /* 13afb */ goto L_13afd;

    L_13afd:
    /* 13afd */ eax = *(u32*)(rbp - 0x24);
    /* 13b00 */ eax += 0x1;
    /* 13b03 */ *(u32*)(rbp - 0x24) = eax;
    /* 13b06 */ goto L_13a9d;

    L_13b08:
    /* 13b08 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 13b10 */ rax = *(u64*)(rbp - 0x8);
    /* 13b14 */ pop(rbp);
    /* 13b15 */ return rax;
}
