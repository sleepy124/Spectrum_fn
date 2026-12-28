// fn_7ccc3
// address 0x7ccc3  size 0x1e  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7ccc3(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7ccc3 */ push(rbp);
    /* 7ccc4 */ rbp = rsp;
    /* 7ccc7 */ push(r14);
    /* 7ccc9 */ push(rbx);
    /* 7ccca */ rsp -= 0x20;
    /* 7ccce */ eax = *(u32*)(rdi + 0x200);
    /* 7ccd4 */ r14d = esi;
    /* 7ccd7 */ rbx = rdi;
    /* 7ccda */ rcx = (u64)(rdi + 0x1F8);
}
