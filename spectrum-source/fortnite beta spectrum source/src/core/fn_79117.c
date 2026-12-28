// fn_79117
// address 0x79117  size 0x32  instructions 20
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_79117(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 79117 */ *(u8*)(rcx) += al;
    /* 79119 */ *(u8*)(rax) += al;
    /* 7911b */ *(u8*)(rax) += al;
    /* 7911d */ *(u8*)(rax) += al;
    /* 7911f */ *(u8*)(rax + 0x1000000) += bl;
    /* 79125 */ *(u32*)(rax) += eax;
    /* 79127 */ *(u8*)(rbx riz * 2) += bl;
    /* 7912b */ *(u8*)(rax) += al;
    /* 7912d */ *(u8*)(rax) += al;
    /* 7912f */ *(u8*)(rcx) += al;
    /* 79131 */ *(u8*)(rax) += al;
    /* 79133 */ *(u8*)(rax) += al;
    /* 79135 */ *(u8*)(rax) += al;
    /* 79137 */ *(u8*)(rcx + 0x1000000) += bl;
    /* 7913d */ *(u32*)(rax) += eax;
    /* 7913f */ *(u8*)(rax + 0x63) += ah;
    /* 79142 */ *(u8*)(rax) += al;
    /* 79144 */ /* asm: dword ptr [rax], eax */
    /* 79146 */ *(u8*)(rax) += al;
}
