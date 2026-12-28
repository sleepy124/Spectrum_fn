// fn_91690
// address 0x91690  size 0x54  instructions 22
// callers: fn_916f0_invalid_flags_isitemhovered
// calls:   fn_863e0, fn_91530
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91690(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91690 */ push(rbp);
    /* 91691 */ rbp = rsi;
    /* 91694 */ push(rbx);
    /* 91695 */ rbx = rdi;
    /* 91698 */ rdi = (u64)(rdi + 0x108);
    /* 9169f */ rsp -= 0x18;
    /* 916a3 */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 916a8 */ xmm0 = *(f32*)(rbp + 0x4);
    /* 916ad */ xmm1 = *(f32*)(rbp);
    /* 916b2 */ rdi = (u64)(rsp + 0x8);
    /* 916b7 */ /* asm: xmm0, dword ptr [rbx + 0x12c] */
    /* 916bf */ /* asm: xmm1, dword ptr [rbx + 0x128] */
    /* 916c7 */ edx = *(u32*)(rax);
    /* 916c9 */ *(f32*)(rsp + 0x8) = xmm1;
    /* 916cf */ *(f32*)(rsp + 0xC) = xmm0;
    /* 916d5 */ push(0x8);
    /* 916d7 */ pop(rsi);
    /* 916d8 */ fn_863e0(a0, a1, a2, a3, a4, a5);
    /* 916dd */ rsp += 0x18;
    /* 916e1 */ pop(rbx);
    /* 916e2 */ pop(rbp);
    /* 916e3 */ return rax;
}
