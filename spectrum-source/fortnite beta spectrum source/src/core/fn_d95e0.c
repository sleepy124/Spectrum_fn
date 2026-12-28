// fn_d95e0
// address 0xd95e0  size 0x28  instructions 9
// callers: fn_e3438_waiting_stable_playable_character
// global g_d6fb40 (width 4)
// global g_d6fb60 (width 4)
// global g_d6fb70 (width 8)
// global g_d6fb90 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d95e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d95e0 */ rdi = (u64)&g_d6fb90;
    /* d95e7 */ eax ^= eax;
    /* d95e9 */ *(u32*)(g_d6fb40) = 0x0;
    /* d95f3 */ push(0x16);
    /* d95f5 */ pop(rcx);
    /* d95f6 */ *(u64*)(g_d6fb70) &= 0x0;
    /* d95fe */ /* asm: dword ptr [rdi], eax */
    /* d9600 */ *(u32*)(g_d6fb60) &= 0x0;
    /* d9607 */ return rax;
}
