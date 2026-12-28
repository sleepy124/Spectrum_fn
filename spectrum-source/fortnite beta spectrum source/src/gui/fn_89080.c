// fn_89080
// address 0x89080  size 0x65  instructions 30
// callers: fn_965b0_collapse, fn_c0920_menubar, fn_d4d80_close
// calls:   fn_84fb0, fn_ad2f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89080(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89080 */ push(r13);
    /* 89082 */ r13 = rsi;
    /* 89085 */ push(r12);
    /* 89087 */ r12 = rdi;
    /* 8908a */ push(rbp);
    /* 8908b */ ebp = edx;
    /* 8908d */ push(rbx);
    /* 8908e */ push(rax);
    /* 8908f */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* 89094 */ rdx = r13;
    /* 89097 */ ecx = (u8)bpl;
    /* 8909b */ rsi = r12;
    /* 8909e */ /* asm: rbx, rax */
    /* 890a0 */ rdi = *(u64*)(rbx + 0x2C0);
    /* 890a7 */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* 890ac */ rdx = *(u64*)(rbx + 0x2C0);
    /* 890b3 */ rax = (s32)*(u32*)(rdx + 0x98);
    /* 890ba */ rax--;
    /* 890bd */ rax <<= 0x4;
    /* 890c1 */ rax += *(u64*)(rdx + 0xA0);
    /* 890c8 */ rdx = *(u64*)(rax);
    /* 890cb */ rax = *(u64*)(rax + 0x8);
    /* 890cf */ *(u64*)(rbx + 0x258) = rdx;
    /* 890d6 */ *(u64*)(rbx + 0x260) = rax;
    /* 890dd */ pop(rdx);
    /* 890de */ pop(rbx);
    /* 890df */ pop(rbp);
    /* 890e0 */ pop(r12);
    /* 890e2 */ pop(r13);
    /* 890e4 */ return rax;
}
