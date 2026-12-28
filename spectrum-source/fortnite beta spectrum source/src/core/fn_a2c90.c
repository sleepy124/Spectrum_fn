// fn_a2c90
// address 0xa2c90  size 0xa3  instructions 48
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2c90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2c90 */ r10 = rcx;
    /* a2c93 */ ecx = *(u32*)(rdi + 0x34);
    /* a2c96 */ r11 = rdx;
    /* a2c99 */ rdx = *(u64*)(rdi + 0x48);
    /* a2c9d */ push(rbx);
    /* a2c9e */ rbx = rsi;
    /* a2ca1 */ esi = *(u32*)(rsp + 0x28);
    /* a2ca5 */ eax = (u64)(rcx + 0x1);
    /* a2ca8 */ rbx = *(u64*)(rbx);
    /* a2cab */ *(u16*)(rdx) = cx;
    /* a2cae */ rdx += 0xC;
    /* a2cb2 */ *(u16*)(rdx - 0xA) = ax;
    /* a2cb6 */ eax = (u64)(rcx + 0x2);
    /* a2cb9 */ *(u16*)(rdx - 0x8) = ax;
    /* a2cbd */ *(u16*)(rdx - 0x4) = ax;
    /* a2cc1 */ eax = (u64)(rcx + 0x3);
    /* a2cc4 */ *(u16*)(rdx - 0x2) = ax;
    /* a2cc8 */ rax = *(u64*)(rdi + 0x40);
    /* a2ccc */ *(u16*)(rdx - 0x6) = cx;
    /* a2cd0 */ ecx += 0x4;
    /* a2cd3 */ *(u64*)(rax) = rbx;
    /* a2cd6 */ r9 = *(u64*)(r9);
    /* a2cd9 */ rax += 0x50;
    /* a2cdd */ *(u32*)(rax - 0x40) = esi;
    /* a2ce0 */ *(u64*)(rax - 0x48) = r9;
    /* a2ce4 */ r9 = *(u64*)(r11);
    /* a2ce7 */ *(u64*)(rax - 0x3C) = r9;
    /* a2ceb */ r9 = *(u64*)(rsp + 0x10);
    /* a2cf0 */ r9 = *(u64*)(r9);
    /* a2cf3 */ *(u32*)(rax - 0x2C) = esi;
    /* a2cf6 */ *(u64*)(rax - 0x34) = r9;
    /* a2cfa */ r9 = *(u64*)(r10);
    /* a2cfd */ *(u64*)(rax - 0x28) = r9;
    /* a2d01 */ r9 = *(u64*)(rsp + 0x18);
    /* a2d06 */ r9 = *(u64*)(r9);
    /* a2d09 */ *(u32*)(rax - 0x18) = esi;
    /* a2d0c */ *(u64*)(rax - 0x20) = r9;
    /* a2d10 */ r8 = *(u64*)(r8);
    /* a2d13 */ *(u64*)(rax - 0x14) = r8;
    /* a2d17 */ r8 = *(u64*)(rsp + 0x20);
    /* a2d1c */ r8 = *(u64*)(r8);
    /* a2d1f */ *(u32*)(rax - 0x4) = esi;
    /* a2d22 */ *(u64*)(rax - 0xC) = r8;
    /* a2d26 */ pop(rbx);
    /* a2d27 */ *(u64*)(rdi + 0x40) = rax;
    /* a2d2b */ *(u32*)(rdi + 0x34) = ecx;
    /* a2d2e */ *(u64*)(rdi + 0x48) = rdx;
    /* a2d32 */ return rax;
}
