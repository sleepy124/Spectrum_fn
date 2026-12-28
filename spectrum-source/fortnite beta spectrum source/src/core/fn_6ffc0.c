// fn_6ffc0
// address 0x6ffc0  size 0x19  instructions 8
// callers: fn_70120_loaded_config_02d
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ffc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ffc0 */ push(0x1);
    /* 6ffc2 */ pop(rax);
    /* 6ffc3 */ rdx = (u64)&g_6fc10;
    /* 6ffca */ /* asm: dword ptr [rdx - 0x13ffc], eax */
    /* 6ffd0 */ /* test eax, eax */
    /* 6ffd2 */ al = (((eax & eax) == 0) ? 1 : 0); /* sete */
    /* 6ffd5 */ eax = (u8)al;
    /* 6ffd8 */ return rax;
}
