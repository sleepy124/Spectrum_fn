// fn_12dc0_bus_spawning_new_model_failed
// address 0x12dc0  size 0x39  instructions 63
// callers: (none)
// str 0x3221b "bus: spawning the new model failed"
// global g_3c467 (width 8)
// global g_3c789 (width 8)
// global g_41f80 (width 8)
// global g_4aad8 (width 8)
// global g_51bd0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12dc0_bus_spawning_new_model_failed(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12dc0 */ push(rbp);
    /* 12dc1 */ rbp = rsp;
    /* 12dc4 */ rsp -= 0x150;
    /* 12dcb */ *(u64*)(rbp - 0x8) = rdi;
    /* 12dcf */ rax = *(u64*)(rbp - 0x8);
    /* 12dd3 */ rdi = *(u64*)(rax + 0x1B0);
    /* 12dda */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 12ddf */ /* test al, 0x1 */
    /* 12de1 */ if (((al & 0x1) != 0)) goto L_12de5;
    /* 12de3 */ goto L_ext_12df9;

    L_12de5:
    /* 12de5 */ rax = *(u64*)(rbp - 0x8);
    /* 12de9 */ rax = *(u64*)(rax + 0x1B0);
    /* 12df0 */ *(u64*)(rbp - 0x128) = rax;
    /* 12df7 */ goto L_ext_12e04;
    /* 12df9 */ eax ^= eax;
    /* 12dfb */ *(u64*)(rbp - 0x128) = rax;
    /* 12e02 */ goto L_ext_12e04;
    /* 12e04 */ rax = *(u64*)(rbp - 0x128);
    /* 12e0b */ *(u64*)(rbp - 0x10) = rax;
    /* 12e0f */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 12e14 */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_ext_12e1b; /* outside */
    /* 12e16 */ goto L_ext_13041;
    /* 12e1b */ rax = *(u64*)(rbp - 0x10);
    /* 12e1f */ rcx = *(u64*)(rax + 0x138);
    /* 12e26 */ *(u64*)(rbp - 0x28) = rcx;
    /* 12e2a */ rcx = *(u64*)(rax + 0x140);
    /* 12e31 */ *(u64*)(rbp - 0x20) = rcx;
    /* 12e35 */ rax = *(u64*)(rax + 0x148);
    /* 12e3c */ *(u64*)(rbp - 0x18) = rax;
    /* 12e40 */ rdi = *(u64*)(rbp - 0x8);
    /* 12e44 */ rsi = *(u64*)(g_41f80);
    /* 12e4b */ rax = (u64)(rbp - 0x28);
    /* 12e4f */ xmm0 = 0;
    /* 12e52 */ rcx = *(u64*)(rax);
    /* 12e55 */ *(u64*)(rsp) = rcx;
    /* 12e59 */ rcx = *(u64*)(rax + 0x8);
    /* 12e5d */ *(u64*)(rsp + 0x8) = rcx;
    /* 12e62 */ rax = *(u64*)(rax + 0x10);
    /* 12e66 */ *(u64*)(rsp + 0x10) = rax;
    /* 12e6b */ fn_f2f0_begindeferredactorspawnfromclass(a0, a1, a2, a3, a4, a5);
    /* 12e70 */ *(u64*)(rbp - 0x30) = rax;
    /* 12e74 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 12e79 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_ext_12e9f; /* outside */
    /* 12e7b */ /* cmp *(u64*)(g_4aad8), 0x0 */
    /* 12e83 */ if ((*(u64*)(g_4aad8) == 0x0)) goto L_ext_12e9a; /* outside */
    /* 12e85 */ rdi = *(u64*)(g_4aad8);
    /* 12e8c */ rsi = (u64)&str_3221b; /* "bus: spawning the new model failed" */
    /* 12e93 */ al = 0x0;
    /* 12e95 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 12e9a */ goto L_ext_13041;
    /* 12e9f */ /* cmp *(u64*)(g_51bd0), 0x0 */
    /* 12ea7 */ if ((*(u64*)(g_51bd0) != 0x0)) goto L_ext_12ec3; /* outside */
    /* 12ea9 */ rdi = (u64)&g_3c789;
    /* 12eb0 */ rsi = (u64)&g_3c467;
    /* 12eb7 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 12ebc */ *(u64*)(g_51bd0) = rax;
    /* 12ec3 */ /* cmp *(u64*)(g_51bd0), 0x0 */
    /* 12ecb */ if ((*(u64*)(g_51bd0) == 0x0)) goto L_ext_12f09; /* outside */
    /* 12ecd */ rdi = (u64)(rbp - 0x50);
    /* 12ed1 */ esi ^= esi;
    /* 12ed3 */ edx = 0x18;
    /* 12ed8 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 12edd */ rax = *(u64*)(rbp - 0x8);
}
