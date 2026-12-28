// fn_87eb0
// address 0x87eb0  size 0x93d  instructions 79
// callers: fn_8eb30
// calls:   fn_845a0, fn_84ae0, fn_850a0, fn_85630_imgui_log_txt, fn_85890, fn_87a80, fn_87e50, fn_a27a0, fn_a36e0, fn_a3e40, fn_be250, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87eb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87eb0 */ push(rbp);
    /* 87eb1 */ rbp = rsi;
    /* 87eb4 */ push(rbx);
    /* 87eb5 */ rbx = rdi;
    /* 87eb8 */ rdi = (u64)(rdi + 0x8);
    /* 87ebc */ push(rdx);
    /* 87ebd */ fn_85630_imgui_log_txt(a0, a1, a2, a3, a4, a5);
    /* 87ec2 */ rdi = (u64)(rbx + 0xBC8);
    /* 87ec9 */ fn_85890(a0, a1, a2, a3, a4, a5);
    /* 87ece */ rdi = (u64)(rbx + 0xC10);
    /* 87ed5 */ fn_850a0(a0, a1, a2, a3, a4, a5);
    /* 87eda */ rdi = (u64)(rbx + 0x10B8);
    /* 87ee1 */ fn_a27a0(a0, a1, a2, a3, a4, a5);
    /* 87ee6 */ *(u64*)(rbx + 0x1308) &= 0x0;
    /* 87eee */ esi ^= esi;
    /* 87ef0 */ rdi = (u64)(rbx + 0x1470);
    /* 87ef7 */ *(u64*)(rbx + 0x1310) &= 0x0;
    /* 87eff */ *(u64*)(rbx + 0x1318) &= 0x0;
    /* 87f07 */ *(u64*)(rbx + 0x1320) &= 0x0;
    /* 87f0f */ *(u64*)(rbx + 0x1330) &= 0x0;
    /* 87f17 */ *(u64*)(rbx + 0x1338) &= 0x0;
    /* 87f1f */ *(u64*)(rbx + 0x1340) &= 0x0;
    /* 87f27 */ *(u64*)(rbx + 0x1348) &= 0x0;
    /* 87f2f */ *(u64*)(rbx + 0x1350) &= 0x0;
    /* 87f37 */ *(u64*)(rbx + 0x1358) &= 0x0;
    /* 87f3f */ *(u64*)(rbx + 0x1360) &= 0x0;
    /* 87f47 */ *(u64*)(rbx + 0x1368) &= 0x0;
    /* 87f4f */ *(u64*)(rbx + 0x1370) &= 0x0;
    /* 87f57 */ *(u64*)(rbx + 0x1378) &= 0x0;
    /* 87f5f */ *(u64*)(rbx + 0x13C0) &= 0x0;
    /* 87f67 */ *(u64*)(rbx + 0x13D4) &= 0x0;
    /* 87f6f */ *(u64*)(rbx + 0x13DC) &= 0x0;
    /* 87f77 */ *(u64*)(rbx + 0x141C) &= 0x0;
    /* 87f7f */ push(0x14);
    /* 87f81 */ pop(rdx);
    /* 87f82 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 87f87 */ rdi = (u64)(rbx + 0x1484);
    /* 87f8e */ rax = (u64)(rbx + 0x1BC8);

    L_87f95:
    /* 87f95 */ *(u8*)(rdi + 0x9) = 0x0;
    /* 87f99 */ rdi += 0xC;
    /* 87f9d */ *(u32*)(rdi - 0x8) |= 0xFFFFFFFF;
    /* 87fa1 */ *(u32*)(rdi - 0xC) |= 0xFFFFFFFF;
    /* 87fa5 */ *(u8*)(rdi - 0x4) = 0x0;
    /* 87fa9 */ /* cmp rdi, rax */
    /* 87fac */ if ((rdi != rax)) goto L_87f95;
    /* 87fae */ *(u64*)(rbx + 0x1D00) &= 0x0;
    /* 87fb6 */ *(u64*)(rbx + 0x1D08) &= 0x0;
    /* 87fbe */ *(u64*)(rbx + 0x1D10) &= 0x0;
    /* 87fc6 */ *(u64*)(rbx + 0x1D18) &= 0x0;
    /* 87fce */ fn_87e50(a0, a1, a2, a3, a4, a5);
    /* 87fd3 */ push(0x38);
    /* 87fd5 */ esi ^= esi;
    /* 87fd7 */ pop(rdx);
    /* 87fd8 */ rdi = (u64)(rbx + 0x1D38);
    /* 87fdf */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 87fe4 */ *(u64*)(rbx + 0x1D48) |= -0x1;
    /* 87fec */ esi ^= esi;
    /* 87fee */ rdi = (u64)(rbx + 0x1D70);
    /* 87ff5 */ *(u64*)(rbx + 0x1D7C) &= 0x0;
    /* 87ffd */ *(u64*)(rbx + 0x1D84) &= 0x0;
    /* 88005 */ *(u64*)(rbx + 0x1D8C) &= 0x0;
    /* 8800d */ *(u64*)(rbx + 0x1D94) &= 0x0;
    /* 88015 */ *(u64*)(rbx + 0x1D9C) &= 0x0;
    /* 8801d */ *(u64*)(rbx + 0x1DA4) &= 0x0;
    /* 88025 */ *(u64*)(rbx + 0x1DAC) &= 0x0;
    /* 8802d */ *(u64*)(rbx + 0x1DB4) &= 0x0;
    /* 88035 */ push(0x50);
    /* 88037 */ pop(rdx);
    /* 88038 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8803d */ *(u64*)(rbx + 0x1DD0) &= 0x0;
    /* 88045 */ esi ^= esi;
    /* 88047 */ rdi = (u64)(rbx + 0x1DC0);
    /* 8804e */ *(u64*)(rbx + 0x1DD8) &= 0x0;
    /* 88056 */ *(u64*)(rbx + 0x1DE0) &= 0x0;
    /* 8805e */ *(u64*)(rbx + 0x1DE8) &= 0x0;
    /* 88066 */ *(u64*)(rbx + 0x1DF0) &= 0x0;
    /* 8806e */ *(u64*)(rbx + 0x1E04) &= 0x0;
    /* 88076 */ *(u64*)(rbx + 0x1E0C) &= 0x0;
    /* 8807e */ *(u64*)(rbx + 0x1E2C) &= 0x0;
}
