// fn_12910
// address 0x12910  size 0x59  instructions 23
// callers: (none)
// global g_41d48 (width 4)
// global g_4eb28 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12910(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12910 */ push(rbp);
    /* 12911 */ rbp = rsp;
    /* 12914 */ rsp -= 0x10;
    /* 12918 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1291c */ *(u64*)(rbp - 0x10) = rsi;
    /* 12920 */ /* cmp *(u64*)(g_4eb28), 0x0 */
    /* 12928 */ if ((*(u64*)(g_4eb28) == 0x0)) goto L_1293b;
    /* 1292a */ rax = *(u64*)(g_4eb28);
    /* 12931 */ rdi = *(u64*)(rbp - 0x8);
    /* 12935 */ rsi = *(u64*)(rbp - 0x10);
    /* 12939 */ call rax;

    L_1293b:
    /* 1293b */ eax = *(u32*)(g_41d48);
    /* 12941 */ eax += 0x1;
    /* 12944 */ *(u32*)(g_41d48) = eax;
    /* 1294a */ goto L_ext_3616c;
    /* 12951 */ if (/* e */ flags) goto L_12963;
    /* 12953 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 12958 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_12963;
    /* 1295a */ rdi = *(u64*)(rbp - 0x10);
    /* 1295e */ fn_1c0(a0, a1, a2, a3, a4, a5);

    L_12963:
    /* 12963 */ rsp += 0x10;
    /* 12967 */ pop(rbp);
    /* 12968 */ return rax;
}
