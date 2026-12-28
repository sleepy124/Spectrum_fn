// fn_135a0_k2_setactorlocation
// address 0x135a0  size 0xb3  instructions 39
// callers: (none)
// calls:   fn_15a90, fn_cc00
// str 0x3294a "K2_SetActorLocation"
// global g_3c789 (width 8)
// global g_41830 (width 8)
// global g_42484 (width 4)
// global g_51c68 (width 8)
// global g_51c70 (width 8)
// global g_51c78 (width 8)
// global g_51c80 (width 8)
// global g_51c88 (width 1)
// global g_51d88 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_135a0_k2_setactorlocation(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 135a0 */ push(rbp);
    /* 135a1 */ rbp = rsp;
    /* 135a4 */ rsp -= 0x10;
    /* 135a8 */ rax = (u64)(rbp + 0x10);
    /* 135ac */ *(u64*)(rbp - 0x10) = rax;
    /* 135b0 */ *(u64*)(rbp - 0x8) = rdi;
    /* 135b4 */ /* cmp *(u64*)(g_51c68), 0x0 */
    /* 135bc */ if ((*(u64*)(g_51c68) != 0x0)) goto L_135d8;
    /* 135be */ rdi = (u64)&g_3c789;
    /* 135c5 */ rsi = (u64)&str_3294a; /* "K2_SetActorLocation" */
    /* 135cc */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 135d1 */ *(u64*)(g_51c68) = rax;

    L_135d8:
    /* 135d8 */ /* cmp *(u64*)(g_51c68), 0x0 */
    /* 135e0 */ if ((*(u64*)(g_51c68) != 0x0)) goto L_135e4;
    /* 135e2 */ goto L_ext_13653;

    L_135e4:
    /* 135e4 */ rdi = (u64)&g_51c70;
    /* 135eb */ esi ^= esi;
    /* 135ed */ edx = 0x130;
    /* 135f2 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 135f7 */ rax = *(u64*)(rbp - 0x10);
    /* 135fb */ rcx = *(u64*)(rax);
    /* 135fe */ *(u64*)(g_51c70) = rcx;
    /* 13605 */ rcx = *(u64*)(rax + 0x8);
    /* 13609 */ *(u64*)(g_51c78) = rcx;
    /* 13610 */ rax = *(u64*)(rax + 0x10);
    /* 13614 */ *(u64*)(g_51c80) = rax;
    /* 1361b */ *(u8*)(g_51c88) = 0x0;
    /* 13622 */ *(u8*)(g_51d88) = 0x1;
    /* 13629 */ rax = *(u64*)(g_41830);
    /* 13630 */ rdi = *(u64*)(rbp - 0x8);
    /* 13634 */ rsi = *(u64*)(g_51c68);
    /* 1363b */ rdx = (u64)&g_51c70;
    /* 13642 */ call rax;
    /* 13644 */ eax = *(u32*)(g_42484);
    /* 1364a */ eax += 0x1;
    /* 1364d */ *(u32*)(g_42484) = eax;
    /* 13653 */ rsp += 0x10;
    /* 13657 */ pop(rbp);
    /* 13658 */ return rax;
}
