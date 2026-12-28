// fn_144f0
// address 0x144f0  size 0x5c  instructions 27
// callers: fn_145e0
// calls:   fn_15cb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_144f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 144f0 */ push(rbp);
    /* 144f1 */ rbp = rsp;
    /* 144f4 */ rsp -= 0x20;
    /* 144f8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 144fc */ *(u64*)(rbp - 0x10) = rsi;
    /* 14500 */ *(u64*)(rbp - 0x18) = rdx;
    /* 14504 */ rax = *(u64*)(rbp - 0x18);
    /* 14508 */ rcx = *(u64*)(rbp - 0x10);
    /* 1450c */ rcx += 0x5;
    /* 14510 */ rax -= rcx;
    /* 14513 */ *(u32*)(rbp - 0x1C) = eax;
    /* 14516 */ ecx = *(u32*)(rbp - 0x1C);
    /* 14519 */ rax = *(u64*)(rbp - 0x8);
    /* 1451d */ *(u32*)(rax + 0x3F) = ecx;
    /* 14520 */ rdi = *(u64*)(rbp - 0x10);
    /* 14524 */ esi = 0x5;
    /* 14529 */ edx = 0x7;
    /* 1452e */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 14533 */ rax = *(u64*)(rbp - 0x10);
    /* 14537 */ rcx = *(u64*)(rbp - 0x8);
    /* 1453b */ edx = *(u32*)(rcx + 0x3E);
    /* 1453e */ *(u32*)(rax) = edx;
    /* 14540 */ cl = *(u8*)(rcx + 0x42);
    /* 14543 */ *(u8*)(rax + 0x4) = cl;
    /* 14546 */ rsp += 0x20;
    /* 1454a */ pop(rbp);
    /* 1454b */ return rax;
}
