// fn_6e894
// address 0x6e894  size 0x61  instructions 27
// callers: (none)
// global g_73fe8 (width 8)
// global g_74018 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e894(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e894 */ rsp -= 0x8;
    /* 6e898 */ rsi = xmm1;
    /* 6e89d */ xmm4 = 0;
    /* 6e8a0 */ rbx = *(u64*)(rbx + 0x1BDA8);
    /* 6e8a7 */ xmm6 = *(f64*)(g_74018);
    /* 6e8af */ rdi = xmm0;
    /* 6e8b4 */ rcx = (u64)(rax + 0x2830540);
    /* 6e8bb */ rax = *(u64*)(g_73fe8);
    /* 6e8c2 */ /* asm: rsi, rdi */
    /* 6e8c5 */ xmm0 = rsi;
    /* 6e8ca */ xmm1 = rdi;
    /* 6e8cf */ xmm7 = xmm6;
    /* 6e8d2 */ esi ^= esi;
    /* 6e8d4 */ push(rax);
    /* 6e8d5 */ rdi = rbx;
    /* 6e8d8 */ push(rax);
    /* 6e8d9 */ push(0x0);
    /* 6e8db */ rsp = (u64)(rsp - 0x8);
    /* 6e8e0 */ *(f64*)(rsp) = xmm5;
    /* 6e8e5 */ xmm5 = xmm4;
    /* 6e8e8 */ push(r10);
    /* 6e8ea */ push(0x2);
    /* 6e8ec */ pop(rdx);
    /* 6e8ed */ call rcx;
    /* 6e8ef */ rsp += 0x30;
    /* 6e8f3 */ pop(rbx);
    /* 6e8f4 */ return rax;
}
