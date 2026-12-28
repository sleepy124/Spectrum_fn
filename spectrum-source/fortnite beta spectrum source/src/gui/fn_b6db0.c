// fn_b6db0
// address 0xb6db0  size 0x68  instructions 30
// callers: fn_b85b0, fn_b86e0, fn_b8830, fn_c30d0, fn_c3dc0
// calls:   fn_b6c70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6db0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6db0 */ push(rbp);
    /* b6db1 */ rbp = rdi;
    /* b6db4 */ rdi = rsi;
    /* b6db7 */ push(rbx);
    /* b6db8 */ rbx = (s32)edx;
    /* b6dbb */ rsp -= 0x18;
    /* b6dbf */ rax = *(u64*)(rsi + 0x20);
    /* b6dc3 */ rdx = (s32)*(u32*)(rsi + 0x18);
    /* b6dc7 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* b6dcd */ rcx = (u64)(rsp + 0x8);
    /* b6dd2 */ push(0x1);
    /* b6dd4 */ rbx += rax;
    /* b6dd7 */ rdi = *(u64*)(rdi);
    /* b6dda */ rdx += rax;
    /* b6ddd */ pop(r8);
    /* b6ddf */ rsi = rbx;
    /* b6de2 */ fn_b6c70(a0, a1, a2, a3, a4, a5);
    /* b6de7 */ *(u32*)(rbp) = 0x0;
    /* b6dee */ rax = xmm0;
    /* b6df3 */ *(u32*)(rbp + 0xC) = 0x0;
    /* b6dfa */ rax >>= 0x20;
    /* b6dfe */ *(f64*)(rbp + 0x4) = xmm0;
    /* b6e03 */ *(u32*)(rbp + 0x10) = eax;
    /* b6e06 */ rax = *(u64*)(rsp + 0x8);
    /* b6e0b */ rax -= rbx;
    /* b6e0e */ *(u32*)(rbp + 0x14) = eax;
    /* b6e11 */ rsp += 0x18;
    /* b6e15 */ pop(rbx);
    /* b6e16 */ pop(rbp);
    /* b6e17 */ return rax;
}
