// fn_1340
// address 0x1340  size 0x32b  instructions 19
// callers: (none)
// global g_17f50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_1340(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 01340 */ push(rbp);
    /* 01341 */ rbp = rsp;
    /* 01344 */ rsp -= 0x10;
    /* 01348 */ *(u32*)(rbp - 0x4) = edi;
    /* 0134b */ *(u32*)(rbp - 0x8) = esi;
    /* 0134e */ eax = *(u32*)(rbp - 0x4);
    /* 01351 */ eax += -0x2;
    /* 01354 */ ecx = eax;
    /* 01356 */ *(u64*)(rbp - 0x10) = rcx;
    /* 0135a */ eax -= 0x40;
    /* 0135d */ if (/* a */ flags) goto L_1665;
    /* 01363 */ rcx = *(u64*)(rbp - 0x10);
    /* 01367 */ rax = (u64)&g_17f50;
    /* 0136e */ rcx = (s32)*(u32*)(rax rcx * 4);
    /* 01372 */ rax += rcx;
    /* 01375 */ /* jmp rax */

    L_1665:
    /* 01665 */ rsp += 0x10;
    /* 01669 */ pop(rbp);
    /* 0166a */ return rax;
}
