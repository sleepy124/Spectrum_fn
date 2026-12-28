// fn_18a0
// address 0x18a0  size 0x392  instructions 18
// callers: (none)
// global g_18150 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_18a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 018a0 */ push(rbp);
    /* 018a1 */ rbp = rsp;
    /* 018a4 */ rsp -= 0x10;
    /* 018a8 */ *(u32*)(rbp - 0x4) = edi;
    /* 018ab */ eax = *(u32*)(rbp - 0x4);
    /* 018ae */ eax--;
    /* 018b0 */ ecx = eax;
    /* 018b2 */ *(u64*)(rbp - 0x10) = rcx;
    /* 018b6 */ eax -= 0x42;
    /* 018b9 */ if (/* a */ flags) goto L_1c2c;
    /* 018bf */ rcx = *(u64*)(rbp - 0x10);
    /* 018c3 */ rax = (u64)&g_18150;
    /* 018ca */ rcx = (s32)*(u32*)(rax rcx * 4);
    /* 018ce */ rax += rcx;
    /* 018d1 */ /* jmp rax */

    L_1c2c:
    /* 01c2c */ rsp += 0x10;
    /* 01c30 */ pop(rbp);
    /* 01c31 */ return rax;
}
