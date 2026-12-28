// fn_87310
// address 0x87310  size 0x28  instructions 17
// callers: fn_89140, fn_8f270_s_s, fn_8f400, fn_8f570, fn_8f5f0, fn_9d410_missing_text, fn_afb40_call_should_only_done_while, fn_bbc70, fn_bc750, fn_be730_h_3f_s_3f_v, fn_c6b20, fn_c6e60, fn_ca7e0_333, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d3b40, fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87310(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87310 */ push(-0x1);
    /* 87312 */ /* test rsi, rsi */
    /* 87315 */ pop(rax);
    /* 87316 */ if (((rsi & rsi) == 0)) rsi = rax;
    /* 8731a */ /* asm: rdi, rax */

    L_8731c:
    /* 8731c */ /* cmp rax, rsi */
    /* 8731f */ if (((u64)rax >= (u64)rsi)) goto L_87337;
    /* 87321 */ dl = *(u8*)(rax);
    /* 87323 */ /* test dl, dl */
    /* 87325 */ if (((dl & dl) == 0)) goto L_87337;
    /* 87327 */ /* cmp dl, 0x23 */
    /* 8732a */ if ((dl == 0x23)) goto L_87331;

    L_8732c:
    /* 8732c */ rax++;
    /* 8732f */ goto L_8731c;

    L_87331:
    /* 87331 */ /* cmp *(u8*)(rax + 0x1), 0x23 */
    /* 87335 */ if ((*(u8*)(rax + 0x1) != 0x23)) goto L_8732c;

    L_87337:
    /* 87337 */ return rax;
}
