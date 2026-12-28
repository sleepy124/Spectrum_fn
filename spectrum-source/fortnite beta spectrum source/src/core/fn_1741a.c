// fn_1741a
// address 0x1741a  size 0x2  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_1741a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 1741a */ eax += *(u32*)(rax);
    /* 1741c */ *(u8*)(rax) += al;
    /* 1741e */ *(u8*)(rax) += al;
    /* 17420 */ eax = (s64)ax;
    /* 17421 */ al += 0x0;
    /* 17424 */ *(u8*)(rax) += al;
    /* 17426 */ *(u8*)(rax) += al;
    /* 17428 */ *(u8*)(rax) |= al;
    /* 1742a */ *(u8*)(rax) += al;
    /* 1742c */ *(u8*)(rax) += al;
    /* 1742e */ *(u8*)(rax) += al;
}
