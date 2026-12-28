// fn_890f0
// address 0x890f0  size 0x47  instructions 16
// callers: fn_960f0_calling_end_too_many_times, fn_b31c0, fn_c0ab0, fn_d4d80_close
// calls:   fn_84fb0, fn_a6610
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_890f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 890f0 */ push(rbx);
    /* 890f1 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* 890f6 */ /* asm: rbx, rax */
    /* 890f8 */ rdi = *(u64*)(rbx + 0x2C0);
    /* 890ff */ fn_a6610(a0, a1, a2, a3, a4, a5);
    /* 89104 */ rdx = *(u64*)(rbx + 0x2C0);
    /* 8910b */ rax = (s32)*(u32*)(rdx + 0x98);
    /* 89112 */ rax--;
    /* 89115 */ rax <<= 0x4;
    /* 89119 */ rax += *(u64*)(rdx + 0xA0);
    /* 89120 */ rdx = *(u64*)(rax);
    /* 89123 */ rax = *(u64*)(rax + 0x8);
    /* 89127 */ *(u64*)(rbx + 0x258) = rdx;
    /* 8912e */ *(u64*)(rbx + 0x260) = rax;
    /* 89135 */ pop(rbx);
    /* 89136 */ return rax;
}
