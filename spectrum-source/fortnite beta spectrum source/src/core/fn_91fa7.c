// fn_91fa7
// address 0x91fa7  size 0x35  instructions 12
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91fa7(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91fa7 */ rsp -= 0x10;
    /* 91fab */ rax = *(u64*)(g_143850);
    /* 91fb2 */ rbx = *(u64*)(rax + 0x1390);
    /* 91fb9 */ rdi = rbx;
    /* 91fbc */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 91fc1 */ rsi = (u64)(rsp + 0xC);
    /* 91fc6 */ rdi = (u64)(rbx + 0x108);
    /* 91fcd */ *(u32*)(rsp + 0xC) = eax;
    /* 91fd1 */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 91fd6 */ rsp += 0x10;
    /* 91fda */ pop(rbx);
    /* 91fdb */ return rax;
}
