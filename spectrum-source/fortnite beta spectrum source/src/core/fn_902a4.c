// fn_902a4
// address 0x902a4  size 0x4c  instructions 16
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_902a4(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 902a4 */ rsp -= 0x20;
    /* 902a8 */ rax = *(u64*)(g_143850);
    /* 902af */ edx = (u16)*(u16*)(rdx rcx * 4 + 0x2);
    /* 902b4 */ rsi = (u64)(rsp + 0x14);
    /* 902b9 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 902bf */ rbx = (u64)(rax rdx + 0xC10);
    /* 902c7 */ rdx = *(u64*)(rbx);
    /* 902ca */ *(u32*)(rsp + 0x14) = edi;
    /* 902ce */ rdi = (u64)(rax + 0x1E50);
    /* 902d5 */ *(u64*)(rsp + 0x18) = rdx;
    /* 902da */ fn_90100(a0, a1, a2, a3, a4, a5);
    /* 902df */ xmm0 = *(f32*)(rsp + 0xC);
    /* 902e5 */ *(f32*)(rbx + 0x4) = xmm0;
    /* 902ea */ rsp += 0x20;
    /* 902ee */ pop(rbx);
    /* 902ef */ return rax;
}
