// fn_cefd0
// address 0xcefd0  size 0x2d  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cefd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cefd0 */ rsp -= 0x18;
    /* cefd4 */ *(u32*)(rsp + 0xC) = edx;
    /* cefd8 */ rdx = rsi;
    /* cefdb */ *(u32*)(rsp + 0x8) = ecx;
    /* cefdf */ push(r9);
    /* cefe1 */ push(r8);
    /* cefe3 */ r9 = (u64)(rsp + 0x18);
    /* cefe8 */ r8 = (u64)(rsp + 0x1C);
    /* cefed */ push(0x3);
    /* cefef */ pop(rcx);
    /* ceff0 */ push(0x4);
    /* ceff2 */ pop(rsi);
    /* ceff3 */ fn_cede0(a0, a1, a2, a3, a4, a5);
    /* ceff8 */ rsp += 0x28;
    /* ceffc */ return rax;
}
