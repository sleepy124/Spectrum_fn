// fn_14108
// address 0x14108  size 0x116  instructions 12
// callers: (none)
// calls:   fn_15ab0
// global g_31cf4 (width 8)
// global g_409f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14108(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14108 */ al |= 0x1;
    /* 1410a */ *(u8*)(rax) += al;
    /* 1410c */ rdi = *(u64*)(rbp - 0x10);
    /* 14110 */ rsi = (s32)*(u32*)(rbp - 0x14);
    /* 14114 */ ecx = *(u32*)(g_409f0);
    /* 1411a */ rdx = (u64)&g_31cf4;
    /* 14121 */ al = 0x0;
    /* 14123 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 14128 */ goto L_14218;

    L_14218:
    /* 14218 */ rsp += 0x20;
    /* 1421c */ pop(rbp);
    /* 1421d */ return rax;
}
