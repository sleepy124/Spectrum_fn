// fn_d8620
// address 0xd8620  size 0x67  instructions 16
// callers: fn_706e0_config_02d
// global g_dfd090 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8620(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8620 */ rdi = (u64)&g_dfd090;
    /* d8627 */ ecx = 0x8414;
    /* d862c */ eax ^= eax;
    /* d862e */ rdx = 0xF000000096;
    /* d8638 */ /* asm: dword ptr [rdi], eax */
    /* d863a */ rsi = 0x100000001;
    /* d8644 */ rcx = 0x100000019;
    /* d864e */ *(u64*)(rdi - 0x21040) = rdx;
    /* d8655 */ rdx = 0x32000002EE;
    /* d865f */ *(u64*)(rdi - 0x21038) = rsi;
    /* d8666 */ *(u32*)(rdi - 0x2102C) = 0x55;
    /* d8670 */ *(u32*)(rdi - 0x24) = 0x96;
    /* d8677 */ *(u32*)(rdi - 0x14) = 0x7D0;
    /* d867e */ *(u64*)(rdi - 0x10) = rdx;
    /* d8682 */ *(u64*)(rdi - 0x8) = rcx;
    /* d8686 */ return rax;
}
