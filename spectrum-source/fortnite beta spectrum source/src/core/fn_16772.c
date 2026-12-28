// fn_16772
// address 0x16772  size 0x20  instructions 16
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_16772(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 16772 */ eax += *(u32*)(rax);
    /* 16774 */ *(u8*)(rax) += al;
    /* 16776 */ *(u8*)(rax) += al;
    /* 16778 */ bl += 0x3;
    /* 1677b */ *(u8*)(rax) += al;
    /* 1677d */ *(u8*)(rax) += al;
    /* 1677f */ *(u8*)(rax) += cl;
    /* 16781 */ *(u8*)(rax) += al;
    /* 16783 */ *(u8*)(rax) += al;
    /* 16785 */ *(u8*)(rax) += al;
    /* 16787 */ *(u8*)(rbx + 0x59) += ch;
    /* 1678a */ eax += *(u32*)(rax);
    /* 1678c */ *(u8*)(rax) += al;
    /* 1678e */ *(u8*)(rax) += al;
    /* 16790 */ eax = (s64)ax;
    /* 16791 */ return rax;
}
