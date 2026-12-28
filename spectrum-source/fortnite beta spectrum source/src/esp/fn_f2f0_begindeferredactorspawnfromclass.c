// fn_f2f0_begindeferredactorspawnfromclass
// address 0xf2f0  size 0x267  instructions 116
// callers: fn_10230_seq_couldn_t_load_s, fn_88e0_spawned_s_s_0f_0f, fn_efd0_todm_old_one_destroyed
// calls:   fn_15a90, fn_15ad0, fn_15ae0, fn_15bb0, fn_bfe0, fn_cc00
// str 0x2d230 "BeginDeferredActorSpawnFromClass"
// str 0x3155d "GameplayStatics"
// str 0x3237d "FinishSpawningActor"
// global g_17d20 (width 8)
// global g_17d78 (width 8)
// global g_17df0 (width 8)
// global g_40348 (width 8)
// global g_41830 (width 8)
// global g_4b658 (width 8)
// global g_4b660 (width 8)
// global g_4b668 (width 8)
// global g_4b670 (width 8)
// global g_4b678 (width 8)
// global g_4b6e0 (width 1)
// global g_4b6f0 (width 1)
// global g_4b6f8 (width 8)
// global g_4b710 (width 8)
// global g_4b780 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f2f0_begindeferredactorspawnfromclass(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0f2f0 */ push(rbp);
    /* 0f2f1 */ rbp = rsp;
    /* 0f2f4 */ rsp -= 0xA0;
    /* 0f2fb */ rax = (u64)(rbp + 0x10);
    /* 0f2ff */ *(u64*)(rbp - 0xA0) = rax;
    /* 0f306 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0f30a */ *(u64*)(rbp - 0x18) = rsi;
    /* 0f30e */ *(f64*)(rbp - 0x20) = xmm0;
    /* 0f313 */ /* cmp *(u64*)(g_4b658), 0x0 */
    /* 0f31b */ if ((*(u64*)(g_4b658) != 0x0)) goto L_f330;
    /* 0f31d */ rdi = (u64)&g_40348;
    /* 0f324 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0f329 */ *(u64*)(g_4b658) = rax;

    L_f330:
    /* 0f330 */ /* cmp *(u64*)(g_4b660), 0x0 */
    /* 0f338 */ if ((*(u64*)(g_4b660) != 0x0)) goto L_f354;
    /* 0f33a */ rdi = (u64)&str_3155d; /* "GameplayStatics" */
    /* 0f341 */ rsi = (u64)&str_2d230; /* "BeginDeferredActorSpawnFromClass" */
    /* 0f348 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0f34d */ *(u64*)(g_4b660) = rax;

    L_f354:
    /* 0f354 */ /* cmp *(u64*)(g_4b668), 0x0 */
    /* 0f35c */ if ((*(u64*)(g_4b668) != 0x0)) goto L_f378;
    /* 0f35e */ rdi = (u64)&str_3155d; /* "GameplayStatics" */
    /* 0f365 */ rsi = (u64)&str_3237d; /* "FinishSpawningActor" */
    /* 0f36c */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0f371 */ *(u64*)(g_4b668) = rax;

    L_f378:
    /* 0f378 */ /* cmp *(u64*)(g_4b658), 0x0 */
    /* 0f380 */ if ((*(u64*)(g_4b658) == 0x0)) goto L_f39d;
    /* 0f382 */ /* cmp *(u64*)(g_4b660), 0x0 */
    /* 0f38a */ if ((*(u64*)(g_4b660) == 0x0)) goto L_f39d;
    /* 0f38c */ /* cmp *(u64*)(g_4b668), 0x0 */
    /* 0f394 */ if ((*(u64*)(g_4b668) == 0x0)) goto L_f39d;
    /* 0f396 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0f39b */ if ((*(u64*)(rbp - 0x18) != 0x0)) goto L_f3aa;

    L_f39d:
    /* 0f39d */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0f3a5 */ goto L_ext_f557;

    L_f3aa:
    /* 0f3aa */ xmm0 = *(f64*)(g_17df0);
    /* 0f3b2 */ /* asm: xmm0, qword ptr [rbp - 0x20] */
    /* 0f3b7 */ xmm1 = *(f64*)(g_17d78);
    /* 0f3bf */ /* asm: xmm0, xmm1 */
    /* 0f3c3 */ *(f64*)(rbp - 0x28) = xmm0;
    /* 0f3c8 */ xmm0 = 0;
    /* 0f3cb */ *(f64*)(rbp - 0x90) = xmm0;
    /* 0f3d3 */ xmm0 = 0;
    /* 0f3d6 */ *(f64*)(rbp - 0x88) = xmm0;
    /* 0f3de */ xmm0 = *(f64*)(rbp - 0x28);
    /* 0f3e3 */ fn_15ae0(a0, a1, a2, a3, a4, a5);
    /* 0f3e8 */ *(f64*)(rbp - 0x80) = xmm0;
    /* 0f3ed */ xmm0 = *(f64*)(rbp - 0x28);
    /* 0f3f2 */ fn_15ad0(a0, a1, a2, a3, a4, a5);
    /* 0f3f7 */ rax = *(u64*)(rbp - 0xA0);
    /* 0f3fe */ *(f64*)(rbp - 0x78) = xmm0;
    /* 0f403 */ xmm0 = *(f64*)(rax);
    /* 0f407 */ *(f64*)(rbp - 0x70) = xmm0;
    /* 0f40c */ xmm0 = *(f64*)(rax + 0x8);
    /* 0f411 */ *(f64*)(rbp - 0x68) = xmm0;
    /* 0f416 */ xmm0 = *(f64*)(rax + 0x10);
    /* 0f41b */ *(f64*)(rbp - 0x60) = xmm0;
    /* 0f420 */ xmm0 = 0;
    /* 0f423 */ *(f64*)(rbp - 0x58) = xmm0;
    /* 0f428 */ xmm0 = *(f64*)(g_17d20);
    /* 0f430 */ *(f64*)(rbp - 0x50) = xmm0;
    /* 0f435 */ xmm0 = *(f64*)(g_17d20);
    /* 0f43d */ *(f64*)(rbp - 0x48) = xmm0;
    /* 0f442 */ xmm0 = *(f64*)(g_17d20);
    /* 0f44a */ *(f64*)(rbp - 0x40) = xmm0;
    /* 0f44f */ xmm0 = 0;
    /* 0f452 */ *(f64*)(rbp - 0x38) = xmm0;
    /* 0f457 */ rdi = (u64)&g_4b670;
    /* 0f45e */ esi ^= esi;
    /* 0f460 */ edx = 0xA0;
    /* 0f465 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0f46a */ rax = *(u64*)(rbp - 0x10);
    /* 0f46e */ *(u64*)(g_4b670) = rax;
    /* 0f475 */ rax = *(u64*)(rbp - 0x18);
    /* 0f479 */ *(u64*)(g_4b678) = rax;
    /* 0f480 */ rsi = (u64)(rbp - 0x90);
    /* 0f487 */ rdi = (u64)&g_4b670;
    /* 0f48e */ rdi += 0x10;
    /* 0f492 */ edx = 0x60;
    /* 0f497 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0f49c */ *(u8*)(g_4b6e0) = 0x1;
    /* 0f4a3 */ *(u8*)(g_4b6f0) = 0x1;
    /* 0f4aa */ rax = *(u64*)(g_41830);
    /* 0f4b1 */ rdi = *(u64*)(g_4b658);
    /* 0f4b8 */ rsi = *(u64*)(g_4b660);
    /* 0f4bf */ rdx = (u64)&g_4b670;
    /* 0f4c6 */ call rax;
    /* 0f4c8 */ rax = *(u64*)(g_4b6f8);
    /* 0f4cf */ *(u64*)(rbp - 0x98) = rax;
    /* 0f4d6 */ /* cmp *(u64*)(rbp - 0x98), 0x0 */
    /* 0f4de */ if ((*(u64*)(rbp - 0x98) != 0x0)) goto L_f4ea;
    /* 0f4e0 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0f4e8 */ goto L_ext_f557;

    L_f4ea:
    /* 0f4ea */ rdi = (u64)&g_4b710;
    /* 0f4f1 */ esi ^= esi;
    /* 0f4f3 */ edx = 0x90;
    /* 0f4f8 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0f4fd */ rax = *(u64*)(rbp - 0x98);
    /* 0f504 */ *(u64*)(g_4b710) = rax;
    /* 0f50b */ rsi = (u64)(rbp - 0x90);
    /* 0f512 */ rdi = (u64)&g_4b710;
    /* 0f519 */ rdi += 0x10;
    /* 0f51d */ edx = 0x60;
    /* 0f522 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0f527 */ *(u8*)(g_4b780) = 0x1;
    /* 0f52e */ rax = *(u64*)(g_41830);
    /* 0f535 */ rdi = *(u64*)(g_4b658);
    /* 0f53c */ rsi = *(u64*)(g_4b668);
    /* 0f543 */ rdx = (u64)&g_4b710;
    /* 0f54a */ call rax;
    /* 0f54c */ rax = *(u64*)(rbp - 0x98);
    /* 0f553 */ *(u64*)(rbp - 0x8) = rax;
    /* 0f557 */ rax = *(u64*)(rbp - 0x8);
    /* 0f55b */ rsp += 0xA0;
    /* 0f562 */ pop(rbp);
    /* 0f563 */ return rax;
}
