// fn_94550
// address 0x94550  size 0x24  instructions 11
// callers: fn_c9390_3ff_3ff_3ff_3ff, fn_cf3e0_02x_02x_02x_02x
// calls:   fn_91540
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94550(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94550 */ rdx = *(u64*)(g_143850);
    /* 94557 */ push(rbx);
    /* 94558 */ ebx = esi;
    /* 9455a */ rsi = rdi;
    /* 9455d */ rdi = *(u64*)(rdx + 0x1390);
    /* 94564 */ edx ^= edx;
    /* 94566 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 9456b */ esi = ebx;
    /* 9456d */ pop(rbx);
    /* 9456e */ /* asm: edi, eax */
    /* 9456f */ return fn_94420(a0, a1, a2, a3, a4, a5); /* tail */
}
