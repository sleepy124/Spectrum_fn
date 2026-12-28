// fn_8a1d0
// address 0x8a1d0  size 0x2b  instructions 13
// callers: fn_b96f0_333
// calls:   fn_85030
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a1d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a1d0 */ push(rbx);
    /* 8a1d1 */ rbx = rdi;
    /* 8a1d4 */ edi = esi;
    /* 8a1d6 */ esi &= 0xF000;
    /* 8a1dc */ if (/* e */ flags) goto L_8a1e4;
    /* 8a1de */ fn_85030(a0, a1, a2, a3, a4, a5);
    /* 8a1e3 */ /* asm: edi, eax */

    L_8a1e4:
    /* 8a1e4 */ edi -= 0x200;
    /* 8a1ea */ rdi = (s32)edi;
    /* 8a1ed */ rdi <<= 0x4;
    /* 8a1f1 */ rax = (u64)(rbx rdi + 0x10C);
    /* 8a1f9 */ pop(rbx);
    /* 8a1fa */ return rax;
}
