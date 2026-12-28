// fn_8e10_marker_position_unavailable
// address 0x8e10  size 0x168  instructions 97
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_b410_vtp_flying_marker_0f_m, fn_b720_vehicle_desync_car_client_side
// calls:   fn_15a90, fn_6200
// str 0x32896 "marker position unavailable"
// str 0x32b1f "marker component not found"
// str 0x32b3a "no map marker placed"
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e10_marker_position_unavailable(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 08e10 */ push(rbp);
    /* 08e11 */ rbp = rsp;
    /* 08e14 */ rsp -= 0x70;
    /* 08e18 */ *(u64*)(rbp - 0x10) = rdi;
    /* 08e1c */ *(u64*)(rbp - 0x18) = rsi;
    /* 08e20 */ *(u64*)(rbp - 0x20) = rdx;
    /* 08e24 */ rax = *(u64*)(rbp - 0x18);
    /* 08e28 */ rax = *(u64*)(rax);
    /* 08e2b */ rax = *(u64*)(rax + 0x2408);
    /* 08e32 */ rdi = *(u64*)(rbp - 0x18);
    /* 08e36 */ call rax;
    /* 08e38 */ *(u64*)(rbp - 0x28) = rax;
    /* 08e3c */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 08e41 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_8e5e;
    /* 08e43 */ rdi = *(u64*)(rbp - 0x10);
    /* 08e47 */ rsi = (u64)&str_32b1f; /* "marker component not found" */
    /* 08e4e */ al = 0x0;
    /* 08e50 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08e55 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 08e59 */ goto L_ext_8f78;

    L_8e5e:
    /* 08e5e */ rdi = (u64)(rbp - 0x38);
    /* 08e62 */ esi ^= esi;
    /* 08e64 */ edx = 0x10;
    /* 08e69 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08e6e */ rax = *(u64*)(g_41820);
    /* 08e75 */ rax += 0x705DB30;
    /* 08e7b */ rsi = *(u64*)(rbp - 0x28);
    /* 08e7f */ rdi = (u64)(rbp - 0x38);
    /* 08e83 */ edx = 0x1;
    /* 08e88 */ call rax;
    /* 08e8a */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 08e8f */ if ((*(u64*)(rbp - 0x38) == 0x0)) goto L_8e97;
    /* 08e91 */ /* cmp *(u32*)(rbp - 0x30), 0x1 */
    /* 08e95 */ if (((s32)*(u32*)(rbp - 0x30) >= (s32)0x1)) goto L_8eb2;

    L_8e97:
    /* 08e97 */ rdi = *(u64*)(rbp - 0x10);
    /* 08e9b */ rsi = (u64)&str_32b3a; /* "no map marker placed" */
    /* 08ea2 */ al = 0x0;
    /* 08ea4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08ea9 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 08ead */ goto L_ext_8f78;

    L_8eb2:
    /* 08eb2 */ rax = *(u64*)(rbp - 0x38);
    /* 08eb6 */ ecx = *(u32*)(rbp - 0x30);
    /* 08eb9 */ ecx -= 0x1;
    /* 08ebc */ rcx = (s32)ecx;
    /* 08ebf */ rax = *(u64*)(rax rcx * 8);
    /* 08ec3 */ *(u64*)(rbp - 0x40) = rax;
    /* 08ec7 */ rdi = (u64)(rbp - 0x58);
    /* 08ecb */ esi ^= esi;
    /* 08ecd */ edx = 0x18;
    /* 08ed2 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08ed7 */ rax = *(u64*)(rbp - 0x28);
    /* 08edb */ rax = *(u64*)(rax + 0x2C8);
    /* 08ee2 */ *(u64*)(rbp - 0x60) = rax;
    /* 08ee6 */ rax = *(u64*)(rbp - 0x28);
    /* 08eea */ eax = *(u32*)(rax + 0x2D0);
    /* 08ef0 */ *(u32*)(rbp - 0x64) = eax;
    /* 08ef3 */ rax = *(u64*)(g_41820);
    /* 08efa */ rax += 0x705D9E0;
    /* 08f00 */ rsi = *(u64*)(rbp - 0x60);
    /* 08f04 */ edx = *(u32*)(rbp - 0x64);
    /* 08f07 */ rcx = *(u64*)(rbp - 0x40);
    /* 08f0b */ rdi = (u64)(rbp - 0x58);
    /* 08f0f */ call rax;
    /* 08f11 */ xmm0 = *(f64*)(rbp - 0x58);
    /* 08f16 */ xmm1 = 0;
    /* 08f19 */ /* asm: xmm0, xmm1 */
    /* 08f1d */ if (/* ne */ flags) goto L_8f59;
    /* 08f1f */ if (/* p */ flags) goto L_8f59;
    /* 08f21 */ xmm0 = *(f64*)(rbp - 0x50);
    /* 08f26 */ xmm1 = 0;
    /* 08f29 */ /* asm: xmm0, xmm1 */
    /* 08f2d */ if (/* ne */ flags) goto L_8f59;
    /* 08f2f */ if (/* p */ flags) goto L_8f59;
    /* 08f31 */ xmm0 = *(f64*)(rbp - 0x48);
    /* 08f36 */ xmm1 = 0;
    /* 08f39 */ /* asm: xmm0, xmm1 */
    /* 08f3d */ if (/* ne */ flags) goto L_8f59;
    /* 08f3f */ if (/* p */ flags) goto L_8f59;
    /* 08f41 */ rdi = *(u64*)(rbp - 0x10);
    /* 08f45 */ rsi = (u64)&str_32896; /* "marker position unavailable" */
    /* 08f4c */ al = 0x0;
    /* 08f4e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08f53 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 08f57 */ goto L_ext_8f78;

    L_8f59:
    /* 08f59 */ rax = *(u64*)(rbp - 0x20);
    /* 08f5d */ rcx = *(u64*)(rbp - 0x58);
    /* 08f61 */ *(u64*)(rax) = rcx;
    /* 08f64 */ rcx = *(u64*)(rbp - 0x50);
    /* 08f68 */ *(u64*)(rax + 0x8) = rcx;
    /* 08f6c */ rcx = *(u64*)(rbp - 0x48);
    /* 08f70 */ *(u64*)(rax + 0x10) = rcx;
    /* 08f74 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 08f78 */ al = *(u8*)(rbp - 0x1);
    /* 08f7b */ al &= 0x1;
    /* 08f7d */ rsp += 0x70;
    /* 08f81 */ pop(rbp);
    /* 08f82 */ return rax;
}
