// fn_8b600
// address 0x8b600  size 0x1c  instructions 8
// callers: fn_cffe0, fn_d1c30_previewing_picker
// calls:   fn_84fb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b600 */ push(rbx);
    /* 8b601 */ rbx = rdi;
    /* 8b604 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* 8b609 */ rdx = *(u64*)(rbx);
    /* 8b60c */ *(u8*)(rax + 0x159) = 0x1;
    /* 8b613 */ *(u64*)(rax + 0x118) = rdx;
    /* 8b61a */ pop(rbx);
    /* 8b61b */ return rax;
}
