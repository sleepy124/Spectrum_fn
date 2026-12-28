// fn_a5010
// address 0xa5010  size 0x36  instructions 18
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90, fn_a4ff0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5010(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5010 */ push(rbx);
    /* a5011 */ rbx = rdi;
    /* a5014 */ fn_a4ff0(a0, a1, a2, a3, a4, a5);
    /* a5019 */ rdi = *(u64*)(rbx + 0x78);
    /* a501d */ /* test rdi, rdi */
    /* a5020 */ if (((rdi & rdi) == 0)) goto L_a5027;
    /* a5022 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a5027:
    /* a5027 */ rdi = *(u64*)(rbx + 0x68);
    /* a502b */ /* test rdi, rdi */
    /* a502e */ if (((rdi & rdi) == 0)) goto L_a5035;
    /* a5030 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a5035:
    /* a5035 */ rdi = *(u64*)(rbx + 0x58);
    /* a5039 */ /* test rdi, rdi */
    /* a503c */ if (((rdi & rdi) == 0)) goto L_a5044;
    /* a503e */ pop(rbx);
    /* a503f */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_a5044:
    /* a5044 */ pop(rbx);
    /* a5045 */ return rax;
}
