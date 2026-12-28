// fn_fd10
// address 0xfd10  size 0x30  instructions 18
// callers: fn_fa34_trophy_gettrophyunlockstate_0x_08x_u
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_fd10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0fd10 */ push(rbp);
    /* 0fd11 */ rbp = rsp;
    /* 0fd14 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0fd18 */ *(u32*)(rbp - 0xC) = esi;
    /* 0fd1b */ rax = *(u64*)(rbp - 0x8);
    /* 0fd1f */ ecx = *(u32*)(rbp - 0xC);
    /* 0fd22 */ ecx >>= 0x5;
    /* 0fd25 */ rcx = (s32)ecx;
    /* 0fd28 */ eax = *(u32*)(rax rcx * 4);
    /* 0fd2b */ ecx = *(u32*)(rbp - 0xC);
    /* 0fd2e */ ecx &= 0x1F;
    /* 0fd31 */ eax >>= cl;
    /* 0fd33 */ eax &= 0x1;
    /* 0fd36 */ /* cmp eax, 0x0 */
    /* 0fd39 */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 0fd3c */ al &= 0x1;
    /* 0fd3e */ pop(rbp);
    /* 0fd3f */ return rax;
}
