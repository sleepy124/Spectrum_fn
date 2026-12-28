// fn_16ca9
// address 0x16ca9  size 0x27  instructions 18
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_16ca9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 16ca9 */ *(u8*)(rax) += al;
    /* 16cab */ *(u8*)(rax) += al;
    /* 16cad */ *(u8*)(rax) += al;
    /* 16caf */ *(u8*)(rdx + 0x4F) += dl;
    /* 16cb2 */ eax += *(u32*)(rax);
    /* 16cb4 */ *(u8*)(rax) += al;
    /* 16cb6 */ *(u8*)(rax) += al;
    /* 16cb8 */ /* asm: dword ptr [rcx + 4] */
    /* 16cbb */ *(u8*)(rax) += al;
    /* 16cbd */ *(u8*)(rax) += al;
    /* 16cbf */ *(u8*)(rax) += cl;
    /* 16cc1 */ *(u8*)(rax) += al;
    /* 16cc3 */ *(u8*)(rax) += al;
    /* 16cc5 */ *(u8*)(rax) += al;
    /* 16cc7 */ dh += ah;
    /* 16cc9 */ r8d += *(u32*)(rax);
    /* 16ccc */ *(u8*)(rax) += al;
    /* 16cce */ *(u8*)(rax) += al;
}
