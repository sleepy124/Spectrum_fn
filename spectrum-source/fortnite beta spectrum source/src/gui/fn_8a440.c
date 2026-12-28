// fn_8a440
// address 0x8a440  size 0x63  instructions 34
// callers: fn_965b0_collapse, fn_99e40_navupdatewindowing
// calls:   fn_8a200
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a440(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a440 */ push(r13);
    /* 8a442 */ r13d = edx;
    /* 8a445 */ push(r12);
    /* 8a447 */ r12d = edi;
    /* 8a44a */ edi = ecx;
    /* 8a44c */ push(rbp);
    /* 8a44d */ push(rbx);
    /* 8a44e */ ebx = esi;
    /* 8a450 */ push(rax);
    /* 8a451 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a456 */ edi = r13d;
    /* 8a459 */ ebp = *(u32*)(rax + 0xC);
    /* 8a45c */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a461 */ edi = ebx;
    /* 8a463 */ xmm1 = ebp;
    /* 8a467 */ /* asm: xmm1, dword ptr [rax + 0xc] */
    /* 8a46c */ ebp = xmm1;
    /* 8a470 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a475 */ edi = r12d;
    /* 8a478 */ ebx = *(u32*)(rax + 0xC);
    /* 8a47b */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a480 */ edx = ebp;
    /* 8a482 */ xmm2 = ebx;
    /* 8a486 */ /* asm: xmm2, dword ptr [rax + 0xc] */
    /* 8a48b */ rdx <<= 0x20;
    /* 8a48f */ eax = xmm2;
    /* 8a493 */ rax |= rdx;
    /* 8a496 */ pop(rdx);
    /* 8a497 */ pop(rbx);
    /* 8a498 */ xmm0 = rax;
    /* 8a49d */ pop(rbp);
    /* 8a49e */ pop(r12);
    /* 8a4a0 */ pop(r13);
    /* 8a4a2 */ return rax;
}
