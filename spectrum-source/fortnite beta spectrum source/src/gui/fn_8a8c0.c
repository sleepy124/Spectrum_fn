// fn_8a8c0
// address 0x8a8c0  size 0x4d  instructions 26
// callers: fn_93120, fn_94fe0
// calls:   fn_8a8b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a8c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a8c0 */ push(rbp);
    /* 8a8c1 */ edi = 0x1000;
    /* 8a8c6 */ push(rbx);
    /* 8a8c7 */ push(rax);
    /* 8a8c8 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 8a8cd */ edi = 0x2000;
    /* 8a8d2 */ ebx = (u8)al;
    /* 8a8d5 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 8a8da */ edi = 0x4000;
    /* 8a8df */ ebx <<= 0xC;
    /* 8a8e2 */ ebp = (u8)al;
    /* 8a8e5 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 8a8ea */ ebp <<= 0xD;
    /* 8a8ed */ edi = 0x8000;
    /* 8a8f2 */ ebp |= ebx;
    /* 8a8f4 */ ebx = (u8)al;
    /* 8a8f7 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 8a8fc */ ebx <<= 0xE;
    /* 8a8ff */ pop(rdx);
    /* 8a900 */ eax = (u8)al;
    /* 8a903 */ ebx |= ebp;
    /* 8a905 */ eax <<= 0xF;
    /* 8a908 */ eax |= ebx;
    /* 8a90a */ pop(rbx);
    /* 8a90b */ pop(rbp);
    /* 8a90c */ return rax;
}
