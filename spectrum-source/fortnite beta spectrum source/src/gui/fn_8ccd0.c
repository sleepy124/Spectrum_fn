// fn_8ccd0
// address 0x8ccd0  size 0x32  instructions 9
// callers: fn_8cf10, fn_948e0, fn_94d60, fn_9d410_missing_text, fn_ca7e0_333
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ccd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ccd0 */ rax = *(u64*)(g_143850);
    /* 8ccd7 */ rdi = (s32)edi;
    /* 8ccda */ rdi <<= 0x2;
    /* 8ccde */ rdx = *(u64*)(rax + 0x1EE8);
    /* 8cce5 */ rax = (s32)*(u32*)(rax + 0x1EF4);
    /* 8ccec */ rax = (u64)(rdi rax * 8 + 0x408);
    /* 8ccf4 */ rax += *(u64*)(rdx + 0x3C8);
    /* 8ccfb */ *(u32*)(rax) = 0x7F7FFFFF;
    /* 8cd01 */ return rax;
}
