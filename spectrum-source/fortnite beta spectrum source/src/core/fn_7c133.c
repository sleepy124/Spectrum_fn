// fn_7c133
// address 0x7c133  size 0x2d  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c133(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c133 */ rsp -= -0x87FFF68;
    /* 7c13a */ /* asm: 1, eax */
    /* 7c13c */ r10b &= *(u8*)(rax + 0x6);
    /* 7c140 */ *(u8*)(rax) += al;
    /* 7c142 */ *(u8*)(rax) += dl;
    /* 7c145 */ *(u8*)(rax) += al;
    /* 7c147 */ ah += dl;
    /* 7c149 */ *(u8*)(rax) += al;
    /* 7c14b */ *(u8*)(rax) += al;
    /* 7c14d */ imp_-3f8203c(a0, a1, a2, a3, a4, a5);
    /* 7c152 */ /* asm: 1, eax */
    /* 7c154 */ /* asm: byte ptr [rsi], byte ptr [rdi] */
    /* 7c155 */ ah &= *(u8*)(rcx + 0x28);
    /* 7c158 */ *(u8*)(rax) += al;
    /* 7c15a */ *(u8*)(rcx) += dl;
    /* 7c15c */ *(u8*)(rax) += al;
    /* 7c15e */ *(u8*)(rax) += al;
}
