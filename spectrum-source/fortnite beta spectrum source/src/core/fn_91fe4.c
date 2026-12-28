// fn_91fe4
// address 0x91fe4  size 0x35  instructions 12
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91fe4(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91fe4 */ rsp -= 0x10;
    /* 91fe8 */ rax = *(u64*)(g_143850);
    /* 91fef */ rbx = *(u64*)(rax + 0x1390);
    /* 91ff6 */ rdi = rbx;
    /* 91ff9 */ fn_915f0(a0, a1, a2, a3, a4, a5);
    /* 91ffe */ rsi = (u64)(rsp + 0xC);
    /* 92003 */ rdi = (u64)(rbx + 0x108);
    /* 9200a */ *(u32*)(rsp + 0xC) = eax;
    /* 9200e */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 92013 */ rsp += 0x10;
    /* 92017 */ pop(rbx);
    /* 92018 */ return rax;
}
