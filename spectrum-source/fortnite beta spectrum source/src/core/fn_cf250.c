// fn_cf250
// address 0xcf250  size 0x2c  instructions 14
// callers: fn_cf3e0_02x_02x_02x_02x
// calls:   fn_ce840
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf250(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf250 */ rsp -= 0x18;
    /* cf254 */ *(u32*)(rsp + 0xC) = edx;
    /* cf258 */ rdx = rsi;
    /* cf25b */ *(u32*)(rsp + 0x8) = ecx;
    /* cf25f */ rcx = (u64)(rsp + 0xC);
    /* cf264 */ push(rax);
    /* cf265 */ push(r9);
    /* cf267 */ r9 = r8;
    /* cf26a */ r8 = (u64)(rsp + 0x18);
    /* cf26f */ push(0x4);
    /* cf271 */ pop(rsi);
    /* cf272 */ fn_ce840(a0, a1, a2, a3, a4, a5);
    /* cf277 */ rsp += 0x28;
    /* cf27b */ return rax;
}
