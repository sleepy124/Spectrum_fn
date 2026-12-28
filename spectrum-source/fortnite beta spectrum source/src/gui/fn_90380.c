// fn_90380
// address 0x90380  size 0xa1  instructions 32
// callers: fn_99e40_navupdatewindowing
// calls:   fn_87b90, fn_90360, fn_a4d10
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90380(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90380 */ push(rbx);
    /* 90381 */ rax = *(u64*)(rdi + 0x2C0);
    /* 90388 */ rbx = rdi;
    /* 9038b */ *(u8*)(rdi + 0x424) = 0x1;
    /* 90392 */ edx = *(u32*)(rax + 0x14);
    /* 90395 */ eax = *(u32*)(rax + 0x24);
    /* 90398 */ *(u32*)(rdi + 0x41C) = edx;
    /* 9039e */ *(u32*)(rdi + 0x420) = eax;
    /* 903a4 */ rdi = *(u64*)(rdi + 0x110);
    /* 903ab */ /* test rdi, rdi */
    /* 903ae */ if (((rdi & rdi) == 0)) goto L_903c5;
    /* 903b0 */ *(u64*)(rbx + 0x108) &= 0x0;
    /* 903b8 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 903bd */ *(u64*)(rbx + 0x110) &= 0x0;

    L_903c5:
    /* 903c5 */ rdi = *(u64*)(rbx + 0x2C0);
    /* 903cc */ fn_a4d10(a0, a1, a2, a3, a4, a5);
    /* 903d1 */ rdi = (u64)(rbx + 0x1A8);
    /* 903d8 */ fn_90360(a0, a1, a2, a3, a4, a5);
    /* 903dd */ rdi = *(u64*)(rbx + 0x1F0);
    /* 903e4 */ /* test rdi, rdi */
    /* 903e7 */ if (((rdi & rdi) == 0)) goto L_903fe;
    /* 903e9 */ *(u64*)(rbx + 0x1E8) &= 0x0;
    /* 903f1 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 903f6 */ *(u64*)(rbx + 0x1F0) &= 0x0;

    L_903fe:
    /* 903fe */ rdi = *(u64*)(rbx + 0x200);
    /* 90405 */ /* test rdi, rdi */
    /* 90408 */ if (((rdi & rdi) == 0)) goto L_9041f;
    /* 9040a */ *(u64*)(rbx + 0x1F8) &= 0x0;
    /* 90412 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90417 */ *(u64*)(rbx + 0x200) &= 0x0;

    L_9041f:
    /* 9041f */ pop(rbx);
    /* 90420 */ return rax;
}
