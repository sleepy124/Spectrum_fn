// fn_b280_type_u_d_marker_s
// address 0xb280  size 0x183  instructions 99
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a90, fn_6200, imp_-14e0, imp_-1590
// str 0x324b5 "type %u: %d marker(s), newest at %.0f %.0f %.0f"
// str 0x328b2 "marker component %p, %d marker entries"
// str 0x32b1f "marker component not found"
// str 0x32f0e "no markers of any type (place one on the map and try again)"
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b280_type_u_d_marker_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0b280 */ push(rbp);
    /* 0b281 */ rbp = rsp;
    /* 0b284 */ rsp -= 0x60;
    /* 0b288 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0b28c */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0b291 */ *(u64*)(rbp - 0x10) = rax;
    /* 0b295 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 0b29a */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_b2a1;
    /* 0b29c */ goto L_ext_b403;

    L_b2a1:
    /* 0b2a1 */ rax = *(u64*)(rbp - 0x10);
    /* 0b2a5 */ rax = *(u64*)(rax);
    /* 0b2a8 */ rax = *(u64*)(rax + 0x2408);
    /* 0b2af */ rdi = *(u64*)(rbp - 0x10);
    /* 0b2b3 */ call rax;
    /* 0b2b5 */ *(u64*)(rbp - 0x18) = rax;
    /* 0b2b9 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0b2be */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_b2cd;
    /* 0b2c0 */ rdi = *(u64*)(rbp - 0x18);
    /* 0b2c4 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0b2c9 */ /* test al, 0x1 */
    /* 0b2cb */ if (((al & 0x1) != 0)) goto L_b2e4;

    L_b2cd:
    /* 0b2cd */ rdi = *(u64*)(rbp - 0x8);
    /* 0b2d1 */ rsi = (u64)&str_32b1f; /* "marker component not found" */
    /* 0b2d8 */ al = 0x0;
    /* 0b2da */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b2df */ goto L_ext_b403;

    L_b2e4:
    /* 0b2e4 */ rax = *(u64*)(rbp - 0x18);
    /* 0b2e8 */ rax = *(u64*)(rax + 0x2C8);
    /* 0b2ef */ *(u64*)(rbp - 0x20) = rax;
    /* 0b2f3 */ rax = *(u64*)(rbp - 0x18);
    /* 0b2f7 */ eax = *(u32*)(rax + 0x2D0);
    /* 0b2fd */ *(u32*)(rbp - 0x24) = eax;
    /* 0b300 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b304 */ rdx = *(u64*)(rbp - 0x18);
    /* 0b308 */ ecx = *(u32*)(rbp - 0x24);
    /* 0b30b */ rsi = (u64)&str_328b2; /* "marker component %p, %d marker entries" */
    /* 0b312 */ al = 0x0;
    /* 0b314 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b319 */ *(u32*)(rbp - 0x28) = 0x0;
    /* 0b320 */ *(u32*)(rbp - 0x2C) = 0x0;

    L_b327:
    /* 0b327 */ /* cmp *(u32*)(rbp - 0x2C), 0x40 */
    /* 0b32b */ if (((u32)*(u32*)(rbp - 0x2C) >= (u32)0x40)) goto L_b3eb;
    /* 0b331 */ rdi = (u64)(rbp - 0x40);
    /* 0b335 */ esi ^= esi;
    /* 0b337 */ edx = 0x10;
    /* 0b33c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0b341 */ rax = *(u64*)(g_41820);
    /* 0b348 */ rax += 0x705DB30;
    /* 0b34e */ rsi = *(u64*)(rbp - 0x18);
    /* 0b352 */ edx = *(u32*)(rbp - 0x2C);
    /* 0b355 */ rdi = (u64)(rbp - 0x40);
    /* 0b359 */ call rax;
    /* 0b35b */ /* cmp *(u64*)(rbp - 0x40), 0x0 */
    /* 0b360 */ if ((*(u64*)(rbp - 0x40) == 0x0)) goto L_b368;
    /* 0b362 */ /* cmp *(u32*)(rbp - 0x38), 0x1 */
    /* 0b366 */ if (((s32)*(u32*)(rbp - 0x38) >= (s32)0x1)) goto L_b36a;

    L_b368:
    /* 0b368 */ goto L_b3dd;

    L_b36a:
    /* 0b36a */ rax = *(u64*)(rbp - 0x40);
    /* 0b36e */ ecx = *(u32*)(rbp - 0x38);
    /* 0b371 */ ecx -= 0x1;
    /* 0b374 */ rcx = (s32)ecx;
    /* 0b377 */ rax = *(u64*)(rax rcx * 8);
    /* 0b37b */ *(u64*)(rbp - 0x48) = rax;
    /* 0b37f */ rdi = (u64)(rbp - 0x60);
    /* 0b383 */ esi ^= esi;
    /* 0b385 */ edx = 0x18;
    /* 0b38a */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0b38f */ rax = *(u64*)(g_41820);
    /* 0b396 */ rax += 0x705D9E0;
    /* 0b39c */ rsi = *(u64*)(rbp - 0x20);
    /* 0b3a0 */ edx = *(u32*)(rbp - 0x24);
    /* 0b3a3 */ rcx = *(u64*)(rbp - 0x48);
    /* 0b3a7 */ rdi = (u64)(rbp - 0x60);
    /* 0b3ab */ call rax;
    /* 0b3ad */ rdi = *(u64*)(rbp - 0x8);
    /* 0b3b1 */ edx = *(u32*)(rbp - 0x2C);
    /* 0b3b4 */ ecx = *(u32*)(rbp - 0x38);
    /* 0b3b7 */ xmm0 = *(f64*)(rbp - 0x60);
    /* 0b3bc */ xmm1 = *(f64*)(rbp - 0x58);
    /* 0b3c1 */ xmm2 = *(f64*)(rbp - 0x50);
    /* 0b3c6 */ rsi = (u64)&str_324b5; /* "type %u: %d marker(s), newest at %.0f %." */
    /* 0b3cd */ al = 0x3;
    /* 0b3cf */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b3d4 */ eax = *(u32*)(rbp - 0x28);
    /* 0b3d7 */ eax += 0x1;
    /* 0b3da */ *(u32*)(rbp - 0x28) = eax;

    L_b3dd:
    /* 0b3dd */ eax = *(u32*)(rbp - 0x2C);
    /* 0b3e0 */ eax += 0x1;
    /* 0b3e3 */ *(u32*)(rbp - 0x2C) = eax;
    /* 0b3e6 */ goto L_b327;

    L_b3eb:
    /* 0b3eb */ /* cmp *(u32*)(rbp - 0x28), 0x0 */
    /* 0b3ef */ if ((*(u32*)(rbp - 0x28) != 0x0)) goto L_ext_b403; /* outside */
    /* 0b3f1 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b3f5 */ rsi = (u64)&str_32f0e; /* "no markers of any type (place one on the" */
    /* 0b3fc */ al = 0x0;
    /* 0b3fe */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b403 */ rsp += 0x60;
    /* 0b407 */ pop(rbp);
    /* 0b408 */ return rax;
}
