// fn_8ac80
// address 0x8ac80  size 0x33  instructions 20
// callers: fn_8acc0, fn_b96f0_333, fn_c3dc0, fn_ce840, fn_d32f0, fn_d36c0, fn_d3eb0
// calls:   fn_85070
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ac80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ac80 */ push(rbp);
    /* 8ac81 */ ebp = esi;
    /* 8ac83 */ esi = edi;
    /* 8ac85 */ push(rbx);
    /* 8ac86 */ ebx = edx;
    /* 8ac88 */ push(rax);
    /* 8ac89 */ rdi = *(u64*)(g_143850);
    /* 8ac90 */ fn_85070(a0, a1, a2, a3, a4, a5);
    /* 8ac95 */ edx = ebx;
    /* 8ac97 */ edx >>= 0x15;
    /* 8ac9a */ *(u32*)(rax + 0x4) = ebp;
    /* 8ac9d */ edx &= 0x1;
    /* 8aca0 */ ebx &= 0x300000;
    /* 8aca6 */ *(u32*)(rax) = ebp;
    /* 8aca8 */ *(u8*)(rax + 0x9) = dl;
    /* 8acab */ *(u8*)(rax + 0x8) = (/* ne */ flags ? 1 : 0); /* setne */
    /* 8acaf */ pop(rdx);
    /* 8acb0 */ pop(rbx);
    /* 8acb1 */ pop(rbp);
    /* 8acb2 */ return rax;
}
