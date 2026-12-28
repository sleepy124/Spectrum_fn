// fn_92340
// address 0x92340  size 0x33  instructions 14
// callers: (none)
// calls:   fn_922f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92340(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92340 */ /* cmp esi, edx */
    /* 92342 */ if (((s32)esi >= (s32)edx)) goto L_92372;
    /* 92344 */ rsp -= 0x18;
    /* 92348 */ rdi = *(u64*)(rdi + 0x28);
    /* 9234c */ *(u32*)(rsp + 0x4) = esi;
    /* 92350 */ rsi = (u64)(rsp + 0x4);
    /* 92355 */ rdi += 0x18;
    /* 92359 */ *(u32*)(rsp + 0x8) = edx;
    /* 9235d */ *(u8*)(rsp + 0xE) = 0x0;
    /* 92362 */ *(u16*)(rsp + 0xC) &= 0x0;
    /* 92368 */ fn_922f0(a0, a1, a2, a3, a4, a5);
    /* 9236d */ rsp += 0x18;
    /* 92371 */ return rax;

    L_92372:
    /* 92372 */ return rax;
}
