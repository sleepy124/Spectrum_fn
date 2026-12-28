// fn_5a20_input_fwd_2f_right_2f
// address 0x5a20  size 0x7d8  instructions 451
// callers: fn_6f23e
// calls:   fn_15b60, fn_b410_vtp_flying_marker_0f_m
// str 0x2d18f "server"
// str 0x2d7e0 "vstatus"
// str 0x3153c "aimoffset"
// str 0x316c6 "       [6]=%.2f [7]=%.2f [8]=%.2f [9]=%.2f [10]=%.2f [11]=%.2f"
// str 0x31a5e "asked the server to teleport you to your map marker (ServerTeleportToMapMarker)"
// str 0x31aae "aim offset = %.1f"
// str 0x32101 "physics"
// str 0x32109 "input: fwd=%.2f right=%.2f pitch=%.2f [3]=%.2f [4]=%.2f steer=%.2f"
// str 0x32676 "DIRECT (physics stopped responding)"
// str 0x3269a "noheat"
// str 0x326a1 "norecoil"
// str 0x32a21 "infinite ammo %s"
// str 0x32d95 "ammo"
// str 0x3328b "fire rate + reload x%.2f (guns + pickaxe)%s"
// global g_bac0 (width 8)
// global g_17cf8 (width 8)
// global g_17d20 (width 8)
// global g_17d48 (width 8)
// global g_17d98 (width 8)
// global g_17e28 (width 8)
// global g_2d15f (width 8)
// global g_3b594 (width 8)
// global g_3b598 (width 8)
// global g_3ba3c (width 8)
// global g_3ba46 (width 8)
// global g_3c285 (width 8)
// global g_3d105 (width 8)
// global g_3d12d (width 8)
// global g_3d134 (width 8)
// global g_3d569 (width 8)
// global g_3d918 (width 8)
// global g_3d91f (width 8)
// global g_3d92e (width 8)
// global g_3dd87 (width 8)
// global g_3e717 (width 8)
// global g_4000b (width 8)
// global g_406c0 (width 8)
// global g_406ca (width 8)
// global g_40960 (width 8)
// global g_409d0 (width 8)
// global g_409d8 (width 8)
// global g_409e0 (width 8)
// global g_41820 (width 8)
// global g_418bc (width 4)
// global g_418c0 (width 8)
// global g_41d09 (width 1)
// global g_41d18 (width 1)
// global g_41d19 (width 1)
// global g_41d1a (width 1)
// global g_41d1b (width 1)
// global g_42480 (width 1)
// global g_42484 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_5a20_input_fwd_2f_right_2f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 05a20 */ esi = eax;
    /* 05a22 */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 05a27 */ *(f64*)(rbp - 0x1100) = xmm0;
    /* 05a2f */ goto L_5a43;
    /* 05a31 */ xmm0 = *(f64*)(g_17cf8);
    /* 05a39 */ *(f64*)(rbp - 0x1100) = xmm0;
    /* 05a41 */ goto L_5a43;

    L_5a43:
    /* 05a43 */ rdi = *(u64*)(rbp - 0x10F8);
    /* 05a4a */ xmm0 = *(f64*)(rbp - 0x1100);
    /* 05a52 */ esi ^= esi;
    /* 05a54 */ fn_b410_vtp_flying_marker_0f_m(a0, a1, a2, a3, a4, a5);
    /* 05a59 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 05a5d */ goto L_61ea;
    /* 05a62 */ rax = *(u64*)(rbp - 0x28);
    /* 05a66 */ rax += 0x2;
    /* 05a6a */ *(u64*)(rbp - 0x28) = rax;

    L_5a6e:
    /* 05a6e */ rax = *(u64*)(rbp - 0x28);
    /* 05a72 */ eax = (s8)*(u8*)(rax);
    /* 05a75 */ /* cmp eax, 0x20 */
    /* 05a78 */ if ((eax != 0x20)) goto L_5a88;
    /* 05a7a */ rax = *(u64*)(rbp - 0x28);
    /* 05a7e */ rax += 0x1;
    /* 05a82 */ *(u64*)(rbp - 0x28) = rax;
    /* 05a86 */ goto L_5a6e;

    L_5a88:
    /* 05a88 */ rax = *(u64*)(rbp - 0x28);
    /* 05a8c */ /* cmp *(u8*)(rax), 0x0 */
    /* 05a8f */ if ((*(u8*)(rax) != 0x0)) goto L_5a99;
    /* 05a91 */ *(u64*)(rbp - 0x28) = 0x0;

    L_5a99:
    /* 05a99 */ xmm0 = *(f64*)(g_17d98);
    /* 05aa1 */ *(f64*)(rbp - 0xF60) = xmm0;
    /* 05aa9 */ *(u8*)(rbp - 0xF61) = 0x0;
    /* 05ab0 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05ab5 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_5b27;
    /* 05ab7 */ rdi = *(u64*)(rbp - 0x28);
    /* 05abb */ rsi = (u64)&str_2d18f; /* "server" */
    /* 05ac2 */ edx = 0x6;
    /* 05ac7 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 05acc */ /* cmp eax, 0x0 */
    /* 05acf */ if ((eax != 0x0)) goto L_5b27;
    /* 05ad1 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 05ad6 */ *(u64*)(rbp - 0xF70) = rax;
    /* 05add */ rdi = *(u64*)(rbp - 0xF70);
    /* 05ae4 */ esi = 0x8B8F690;
    /* 05ae9 */ eax ^= eax;
    /* 05aeb */ edx = eax;
    /* 05aed */ fn_8f90(a0, a1, a2, a3, a4, a5);
    /* 05af2 */ /* test al, 0x1 */
    /* 05af4 */ if (((al & 0x1) != 0)) goto L_5af8;
    /* 05af6 */ goto L_5b0c;

    L_5af8:
    /* 05af8 */ rdi = *(u64*)(rbp - 0x10);
    /* 05afc */ rsi = (u64)&str_31a5e; /* "asked the server to teleport you to your" */
    /* 05b03 */ al = 0x0;
    /* 05b05 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05b0a */ goto L_5b1e;

    L_5b0c:
    /* 05b0c */ rdi = *(u64*)(rbp - 0x10);
    /* 05b10 */ rsi = (u64)&g_3d105;
    /* 05b17 */ al = 0x0;
    /* 05b19 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_5b1e:
    /* 05b1e */ *(u8*)(rbp - 0x1) = 0x1;
    /* 05b22 */ goto L_61ea;

    L_5b27:
    /* 05b27 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05b2c */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_5b87;
    /* 05b2e */ rdi = *(u64*)(rbp - 0x28);
    /* 05b32 */ rsi = (u64)&g_3b594;
    /* 05b39 */ edx = 0x3;
    /* 05b3e */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 05b43 */ /* cmp eax, 0x0 */
    /* 05b46 */ if ((eax != 0x0)) goto L_5b51;
    /* 05b48 */ *(u8*)(rbp - 0xF61) = 0x1;
    /* 05b4f */ goto L_5b85;

    L_5b51:
    /* 05b51 */ rdi = *(u64*)(rbp - 0x28);
    /* 05b55 */ eax ^= eax;
    /* 05b57 */ esi = eax;
    /* 05b59 */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 05b5e */ *(f64*)(rbp - 0xF60) = xmm0;
    /* 05b66 */ rdi = *(u64*)(rbp - 0x28);
    /* 05b6a */ rsi = (u64)&g_3b594;
    /* 05b71 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 05b76 */ /* cmp rax, 0x0 */
    /* 05b7a */ if ((rax == 0x0)) goto L_5b83;
    /* 05b7c */ *(u8*)(rbp - 0xF61) = 0x1;

    L_5b83:
    /* 05b83 */ goto L_5b85;

    L_5b85:
    /* 05b85 */ goto L_5b87;

    L_5b87:
    /* 05b87 */ rdi = *(u64*)(rbp - 0x10);
    /* 05b8b */ xmm0 = *(f64*)(rbp - 0xF60);
    /* 05b93 */ al = *(u8*)(rbp - 0xF61);
    /* 05b99 */ al &= 0x1;
    /* 05b9b */ esi = (u8)al;
    /* 05b9e */ fn_b720_vehicle_desync_car_client_side(a0, a1, a2, a3, a4, a5);
    /* 05ba3 */ goto L_618a;
    /* 05ba8 */ rdi = *(u64*)(rbp - 0x20);
    /* 05bac */ rsi = (u64)&str_2d7e0; /* "vstatus" */
    /* 05bb3 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 05bb8 */ /* cmp eax, 0x0 */
    /* 05bbb */ if ((eax != 0x0)) goto L_5dde;
    /* 05bc1 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 05bc6 */ *(u64*)(rbp - 0xF78) = rax;
    /* 05bcd */ /* cmp *(u64*)(rbp - 0xF78), 0x0 */
    /* 05bd5 */ if ((*(u64*)(rbp - 0xF78) == 0x0)) goto L_5bee;
    /* 05bd7 */ rax = *(u64*)(rbp - 0xF78);
    /* 05bde */ rax = *(u64*)(rax + 0x310);
    /* 05be5 */ *(u64*)(rbp - 0x1108) = rax;
    /* 05bec */ goto L_5bf9;

    L_5bee:
    /* 05bee */ eax ^= eax;
    /* 05bf0 */ *(u64*)(rbp - 0x1108) = rax;
    /* 05bf7 */ goto L_5bf9;

    L_5bf9:
    /* 05bf9 */ rax = *(u64*)(rbp - 0x1108);
    /* 05c00 */ *(u64*)(rbp - 0xF80) = rax;
    /* 05c07 */ /* cmp *(u64*)(rbp - 0xF80), 0x0 */
    /* 05c0f */ if ((*(u64*)(rbp - 0xF80) == 0x0)) goto L_5c28;
    /* 05c11 */ rax = *(u64*)(rbp - 0xF80);
    /* 05c18 */ rax = *(u64*)(rax + 0x2CB0);
    /* 05c1f */ *(u64*)(rbp - 0x1110) = rax;
    /* 05c26 */ goto L_5c33;

    L_5c28:
    /* 05c28 */ eax ^= eax;
    /* 05c2a */ *(u64*)(rbp - 0x1110) = rax;
    /* 05c31 */ goto L_5c33;

    L_5c33:
    /* 05c33 */ rax = *(u64*)(rbp - 0x1110);
    /* 05c3a */ *(u64*)(rbp - 0xF88) = rax;
    /* 05c41 */ rdi = *(u64*)(rbp - 0x10);
    /* 05c45 */ al = *(u8*)(g_41d09);
    /* 05c4b */ al &= 0x1;
    /* 05c4d */ edx = (u8)al;
    /* 05c50 */ rcx = *(u64*)(rbp - 0xF78);
    /* 05c57 */ r8 = *(u64*)(rbp - 0xF80);
    /* 05c5e */ r9 = *(u64*)(rbp - 0xF88);
    /* 05c65 */ sil = *(u8*)(g_42480);
    /* 05c6c */ r10 = (u64)&str_32101; /* "physics" */
    /* 05c73 */ rax = (u64)&str_32676; /* "DIRECT (physics stopped responding)" */
    /* 05c7a */ /* test sil, 0x1 */
    /* 05c7e */ if (((sil & 0x1) != 0)) r10 = rax;
    /* 05c82 */ eax = *(u32*)(g_42484);
    /* 05c88 */ rsi = (u64)&g_3c285;
    /* 05c8f */ *(u64*)(rsp) = r10;
    /* 05c93 */ *(u32*)(rsp + 0x8) = eax;
    /* 05c97 */ al = 0x0;
    /* 05c99 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05c9e */ /* cmp *(u64*)(rbp - 0xF88), 0x0 */
    /* 05ca6 */ if ((*(u64*)(rbp - 0xF88) == 0x0)) goto L_5cbd;
    /* 05ca8 */ rdi = *(u64*)(rbp - 0xF88);
    /* 05caf */ fn_ba80(a0, a1, a2, a3, a4, a5);
    /* 05cb4 */ *(u64*)(rbp - 0x1118) = rax;
    /* 05cbb */ goto L_5cc8;

    L_5cbd:
    /* 05cbd */ eax ^= eax;
    /* 05cbf */ *(u64*)(rbp - 0x1118) = rax;
    /* 05cc6 */ goto L_5cc8;

    L_5cc8:
    /* 05cc8 */ rax = *(u64*)(rbp - 0x1118);
    /* 05ccf */ *(u64*)(rbp - 0xF90) = rax;
    /* 05cd6 */ /* cmp *(u64*)(rbp - 0xF90), 0x0 */
    /* 05cde */ if ((*(u64*)(rbp - 0xF90) == 0x0)) goto L_5dd9;
    /* 05ce4 */ rdi = *(u64*)(rbp - 0x10);
    /* 05ce8 */ rax = *(u64*)(rbp - 0xF90);
    /* 05cef */ xmm0 = *(f32*)(rax);
    /* 05cf3 */ /* asm: xmm0, xmm0 */
    /* 05cf7 */ rax = *(u64*)(rbp - 0xF90);
    /* 05cfe */ xmm1 = *(f32*)(rax + 0x4);
    /* 05d03 */ /* asm: xmm1, xmm1 */
    /* 05d07 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d0e */ xmm2 = *(f32*)(rax + 0x8);
    /* 05d13 */ /* asm: xmm2, xmm2 */
    /* 05d17 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d1e */ xmm3 = *(f32*)(rax + 0xC);
    /* 05d23 */ /* asm: xmm3, xmm3 */
    /* 05d27 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d2e */ xmm4 = *(f32*)(rax + 0x10);
    /* 05d33 */ /* asm: xmm4, xmm4 */
    /* 05d37 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d3e */ xmm5 = *(f32*)(rax + 0x14);
    /* 05d43 */ /* asm: xmm5, xmm5 */
    /* 05d47 */ rsi = (u64)&str_32109; /* "input: fwd=%.2f right=%.2f pitch=%.2f [3" */
    /* 05d4e */ al = 0x6;
    /* 05d50 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05d55 */ rdi = *(u64*)(rbp - 0x10);
    /* 05d59 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d60 */ xmm0 = *(f32*)(rax + 0x18);
    /* 05d65 */ /* asm: xmm0, xmm0 */
    /* 05d69 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d70 */ xmm1 = *(f32*)(rax + 0x1C);
    /* 05d75 */ /* asm: xmm1, xmm1 */
    /* 05d79 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d80 */ xmm2 = *(f32*)(rax + 0x20);
    /* 05d85 */ /* asm: xmm2, xmm2 */
    /* 05d89 */ rax = *(u64*)(rbp - 0xF90);
    /* 05d90 */ xmm3 = *(f32*)(rax + 0x24);
    /* 05d95 */ /* asm: xmm3, xmm3 */
    /* 05d99 */ rax = *(u64*)(rbp - 0xF90);
    /* 05da0 */ xmm4 = *(f32*)(rax + 0x28);
    /* 05da5 */ /* asm: xmm4, xmm4 */
    /* 05da9 */ rax = *(u64*)(rbp - 0xF90);
    /* 05db0 */ xmm5 = *(f32*)(rax + 0x2C);
    /* 05db5 */ /* asm: xmm5, xmm5 */
    /* 05db9 */ rsi = (u64)&str_316c6; /* "       [6]=%.2f [7]=%.2f [8]=%.2f [9]=%." */
    /* 05dc0 */ al = 0x6;
    /* 05dc2 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05dc7 */ rdi = *(u64*)(rbp - 0x10);
    /* 05dcb */ rsi = (u64)&g_3b598;
    /* 05dd2 */ al = 0x0;
    /* 05dd4 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_5dd9:
    /* 05dd9 */ goto L_6188;

    L_5dde:
    /* 05dde */ rdi = *(u64*)(rbp - 0x20);
    /* 05de2 */ rsi = (u64)&g_3d12d;
    /* 05de9 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 05dee */ /* cmp eax, 0x0 */
    /* 05df1 */ if ((eax != 0x0)) goto L_5e35;
    /* 05df3 */ al = *(u8*)(g_41d18);
    /* 05df9 */ al ^= 0xFF;
    /* 05dfb */ al &= 0x1;
    /* 05dfd */ *(u8*)(g_41d18) = al;
    /* 05e03 */ rdi = *(u64*)(rbp - 0x10);
    /* 05e07 */ cl = *(u8*)(g_41d18);
    /* 05e0d */ rdx = (u64)&g_2d15f;
    /* 05e14 */ rax = (u64)&g_3e717;
    /* 05e1b */ /* test cl, 0x1 */
    /* 05e1e */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 05e22 */ rsi = (u64)&g_3ba3c;
    /* 05e29 */ al = 0x0;
    /* 05e2b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05e30 */ goto L_6186;

    L_5e35:
    /* 05e35 */ rdi = *(u64*)(rbp - 0x20);
    /* 05e39 */ rsi = (u64)&g_3d918;
    /* 05e40 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 05e45 */ /* cmp eax, 0x0 */
    /* 05e48 */ if ((eax != 0x0)) goto L_5e85;
    /* 05e4a */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05e4f */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_5e85;
    /* 05e51 */ rdi = *(u64*)(rbp - 0x28);
    /* 05e55 */ eax ^= eax;
    /* 05e57 */ esi = eax;
    /* 05e59 */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 05e5e */ *(f64*)(g_409d0) = xmm0;
    /* 05e66 */ rdi = *(u64*)(rbp - 0x10);
    /* 05e6a */ xmm0 = *(f64*)(g_409d0);
    /* 05e72 */ rsi = (u64)&g_3d91f;
    /* 05e79 */ al = 0x1;
    /* 05e7b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05e80 */ goto L_6184;

    L_5e85:
    /* 05e85 */ rdi = *(u64*)(rbp - 0x20);
    /* 05e89 */ rsi = (u64)&g_406c0;
    /* 05e90 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 05e95 */ /* cmp eax, 0x0 */
    /* 05e98 */ if ((eax != 0x0)) goto L_5ed5;
    /* 05e9a */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05e9f */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_5ed5;
    /* 05ea1 */ rdi = *(u64*)(rbp - 0x28);
    /* 05ea5 */ eax ^= eax;
    /* 05ea7 */ esi = eax;
    /* 05ea9 */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 05eae */ *(f64*)(g_409d8) = xmm0;
    /* 05eb6 */ rdi = *(u64*)(rbp - 0x10);
    /* 05eba */ xmm0 = *(f64*)(g_409d8);
    /* 05ec2 */ rsi = (u64)&g_3d92e;
    /* 05ec9 */ al = 0x1;
    /* 05ecb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05ed0 */ goto L_6182;

    L_5ed5:
    /* 05ed5 */ rdi = *(u64*)(rbp - 0x20);
    /* 05ed9 */ rsi = (u64)&str_3153c; /* "aimoffset" */
    /* 05ee0 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 05ee5 */ /* cmp eax, 0x0 */
    /* 05ee8 */ if ((eax != 0x0)) goto L_5f25;
    /* 05eea */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05eef */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_5f25;
    /* 05ef1 */ rdi = *(u64*)(rbp - 0x28);
    /* 05ef5 */ eax ^= eax;
    /* 05ef7 */ esi = eax;
    /* 05ef9 */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 05efe */ *(f64*)(g_409e0) = xmm0;
    /* 05f06 */ rdi = *(u64*)(rbp - 0x10);
    /* 05f0a */ xmm0 = *(f64*)(g_409e0);
    /* 05f12 */ rsi = (u64)&str_31aae; /* "aim offset = %.1f" */
    /* 05f19 */ al = 0x1;
    /* 05f1b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 05f20 */ goto L_6180;

    L_5f25:
    /* 05f25 */ rdi = *(u64*)(rbp - 0x20);
    /* 05f29 */ rsi = (u64)&g_3d134;
    /* 05f30 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 05f35 */ /* cmp eax, 0x0 */
    /* 05f38 */ if ((eax != 0x0)) goto L_6067;
    /* 05f3e */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05f43 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_5f5c;
    /* 05f45 */ rdi = *(u64*)(rbp - 0x28);
    /* 05f49 */ eax ^= eax;
    /* 05f4b */ esi = eax;
    /* 05f4d */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 05f52 */ *(f64*)(rbp - 0x1120) = xmm0;
    /* 05f5a */ goto L_5f6e;

    L_5f5c:
    /* 05f5c */ xmm0 = *(f64*)(g_17d20);
    /* 05f64 */ *(f64*)(rbp - 0x1120) = xmm0;
    /* 05f6c */ goto L_5f6e;

    L_5f6e:
    /* 05f6e */ xmm0 = *(f64*)(rbp - 0x1120);
    /* 05f76 */ *(f64*)(rbp - 0xF98) = xmm0;
    /* 05f7e */ xmm0 = *(f64*)(g_17d48);
    /* 05f86 */ /* asm: xmm0, qword ptr [rbp - 0xf98] */
    /* 05f8e */ if (/* be */ flags) goto L_5fa0;
    /* 05f90 */ xmm0 = *(f64*)(g_17d48);
    /* 05f98 */ *(f64*)(rbp - 0xF98) = xmm0;

    L_5fa0:
    /* 05fa0 */ xmm0 = *(f64*)(rbp - 0xF98);
    /* 05fa8 */ xmm1 = *(f64*)(g_17e28);
    /* 05fb0 */ /* asm: xmm0, xmm1 */
    /* 05fb4 */ if (/* be */ flags) goto L_5fc6;
    /* 05fb6 */ xmm0 = *(f64*)(g_17e28);
    /* 05fbe */ *(f64*)(rbp - 0xF98) = xmm0;

    L_5fc6:
    /* 05fc6 */ xmm0 = *(f64*)(rbp - 0xF98);
    /* 05fce */ *(f64*)(g_40960) = xmm0;
    /* 05fd6 */ /* cmp *(u32*)(g_418bc), 0x0 */
    /* 05fdd */ if ((*(u32*)(g_418bc) != 0x0)) goto L_6018;
    /* 05fdf */ rdi = (u64)&g_418c0;
    /* 05fe6 */ esi ^= esi;
    /* 05fe8 */ fn_14a90(a0, a1, a2, a3, a4, a5);
    /* 05fed */ rsi = *(u64*)(g_41820);
    /* 05ff4 */ rsi += 0x8EC21E0;
    /* 05ffb */ rdi = (u64)&g_418c0;
    /* 06002 */ rdx = (u64)&g_bac0;
    /* 06009 */ fn_14570(a0, a1, a2, a3, a4, a5);
    /* 0600e */ *(u32*)(g_418bc) = 0x1;

    L_6018:
    /* 06018 */ rdi = *(u64*)(rbp - 0x10);
    /* 0601c */ xmm0 = *(f64*)(g_40960);
    /* 06024 */ xmm1 = *(f64*)(g_40960);
    /* 0602c */ xmm2 = *(f64*)(g_17d20);
    /* 06034 */ rdx = (u64)&g_3dd87;
    /* 0603b */ rax = (u64)&g_3ba46;
    /* 06042 */ /* asm: xmm1, xmm2 */
    /* 06046 */ sil = (/* np */ flags ? 1 : 0); /* setnp */
    /* 0604a */ cl = (/* e */ flags ? 1 : 0); /* sete */
    /* 0604d */ /* test cl, sil */
    /* 06050 */ if (((cl & sil) != 0)) rdx = rax;
    /* 06054 */ rsi = (u64)&str_3328b; /* "fire rate + reload x%.2f (guns + pickaxe" */
    /* 0605b */ al = 0x1;
    /* 0605d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06062 */ goto L_617e;

    L_6067:
    /* 06067 */ rdi = *(u64*)(rbp - 0x20);
    /* 0606b */ rsi = (u64)&str_3269a; /* "noheat" */
    /* 06072 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 06077 */ /* cmp eax, 0x0 */
    /* 0607a */ if ((eax != 0x0)) goto L_60be;
    /* 0607c */ al = *(u8*)(g_41d1b);
    /* 06082 */ al ^= 0xFF;
    /* 06084 */ al &= 0x1;
    /* 06086 */ *(u8*)(g_41d1b) = al;
    /* 0608c */ rdi = *(u64*)(rbp - 0x10);
    /* 06090 */ cl = *(u8*)(g_41d1b);
    /* 06096 */ rdx = (u64)&g_2d15f;
    /* 0609d */ rax = (u64)&g_3e717;
    /* 060a4 */ /* test cl, 0x1 */
    /* 060a7 */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 060ab */ rsi = (u64)&g_3d569;
    /* 060b2 */ al = 0x0;
    /* 060b4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 060b9 */ goto L_617c;

    L_60be:
    /* 060be */ rdi = *(u64*)(rbp - 0x20);
    /* 060c2 */ rsi = (u64)&str_326a1; /* "norecoil" */
    /* 060c9 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 060ce */ /* cmp eax, 0x0 */
    /* 060d1 */ if ((eax != 0x0)) goto L_6112;
    /* 060d3 */ al = *(u8*)(g_41d1a);
    /* 060d9 */ al ^= 0xFF;
    /* 060db */ al &= 0x1;
    /* 060dd */ *(u8*)(g_41d1a) = al;
    /* 060e3 */ rdi = *(u64*)(rbp - 0x10);
    /* 060e7 */ cl = *(u8*)(g_41d1a);
    /* 060ed */ rdx = (u64)&g_2d15f;
    /* 060f4 */ rax = (u64)&g_3e717;
    /* 060fb */ /* test cl, 0x1 */
    /* 060fe */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 06102 */ rsi = (u64)&g_4000b;
    /* 06109 */ al = 0x0;
    /* 0610b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06110 */ goto L_617a;

    L_6112:
    /* 06112 */ rdi = *(u64*)(rbp - 0x20);
    /* 06116 */ rsi = (u64)&str_32d95; /* "ammo" */
    /* 0611d */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 06122 */ /* cmp eax, 0x0 */
    /* 06125 */ if ((eax != 0x0)) goto L_6166;
    /* 06127 */ al = *(u8*)(g_41d19);
    /* 0612d */ al ^= 0xFF;
    /* 0612f */ al &= 0x1;
    /* 06131 */ *(u8*)(g_41d19) = al;
    /* 06137 */ rdi = *(u64*)(rbp - 0x10);
    /* 0613b */ cl = *(u8*)(g_41d19);
    /* 06141 */ rdx = (u64)&g_2d15f;
    /* 06148 */ rax = (u64)&g_3e717;
    /* 0614f */ /* test cl, 0x1 */
    /* 06152 */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 06156 */ rsi = (u64)&str_32a21; /* "infinite ammo %s" */
    /* 0615d */ al = 0x0;
    /* 0615f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06164 */ goto L_6178;

    L_6166:
    /* 06166 */ rdi = *(u64*)(rbp - 0x10);
    /* 0616a */ rsi = (u64)&g_406ca;
    /* 06171 */ al = 0x0;
    /* 06173 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_6178:
    /* 06178 */ goto L_617a;

    L_617a:
    /* 0617a */ goto L_617c;

    L_617c:
    /* 0617c */ goto L_617e;

    L_617e:
    /* 0617e */ goto L_6180;

    L_6180:
    /* 06180 */ goto L_6182;

    L_6182:
    /* 06182 */ goto L_6184;

    L_6184:
    /* 06184 */ goto L_6186;

    L_6186:
    /* 06186 */ goto L_6188;

    L_6188:
    /* 06188 */ goto L_618a;

    L_618a:
    /* 0618a */ goto L_618c;

    L_618c:
    /* 0618c */ goto L_618e;

    L_618e:
    /* 0618e */ goto L_6190;

    L_6190:
    /* 06190 */ goto L_6192;

    L_6192:
    /* 06192 */ goto L_6194;

    L_6194:
    /* 06194 */ goto L_6196;

    L_6196:
    /* 06196 */ goto L_6198;

    L_6198:
    /* 06198 */ goto L_619a;

    L_619a:
    /* 0619a */ goto L_619c;

    L_619c:
    /* 0619c */ goto L_619e;

    L_619e:
    /* 0619e */ goto L_61a0;

    L_61a0:
    /* 061a0 */ goto L_61a2;

    L_61a2:
    /* 061a2 */ goto L_61a4;

    L_61a4:
    /* 061a4 */ goto L_61a6;

    L_61a6:
    /* 061a6 */ goto L_61a8;

    L_61a8:
    /* 061a8 */ goto L_61aa;

    L_61aa:
    /* 061aa */ goto L_61ac;

    L_61ac:
    /* 061ac */ goto L_61ae;

    L_61ae:
    /* 061ae */ goto L_61b0;

    L_61b0:
    /* 061b0 */ goto L_61b2;

    L_61b2:
    /* 061b2 */ goto L_61b4;

    L_61b4:
    /* 061b4 */ goto L_61b6;

    L_61b6:
    /* 061b6 */ goto L_61b8;

    L_61b8:
    /* 061b8 */ goto L_61ba;

    L_61ba:
    /* 061ba */ goto L_61bc;

    L_61bc:
    /* 061bc */ goto L_61be;

    L_61be:
    /* 061be */ goto L_61c0;

    L_61c0:
    /* 061c0 */ goto L_61c2;

    L_61c2:
    /* 061c2 */ goto L_61c4;

    L_61c4:
    /* 061c4 */ goto L_61c6;

    L_61c6:
    /* 061c6 */ goto L_61c8;

    L_61c8:
    /* 061c8 */ goto L_61ca;

    L_61ca:
    /* 061ca */ goto L_61cc;

    L_61cc:
    /* 061cc */ goto L_61ce;

    L_61ce:
    /* 061ce */ goto L_61d0;

    L_61d0:
    /* 061d0 */ goto L_61d2;

    L_61d2:
    /* 061d2 */ goto L_61d4;

    L_61d4:
    /* 061d4 */ goto L_61d6;

    L_61d6:
    /* 061d6 */ goto L_61d8;

    L_61d8:
    /* 061d8 */ goto L_61da;

    L_61da:
    /* 061da */ goto L_61dc;

    L_61dc:
    /* 061dc */ goto L_61de;

    L_61de:
    /* 061de */ goto L_61e0;

    L_61e0:
    /* 061e0 */ goto L_61e2;

    L_61e2:
    /* 061e2 */ goto L_61e4;

    L_61e4:
    /* 061e4 */ goto L_61e6;

    L_61e6:
    /* 061e6 */ *(u8*)(rbp - 0x1) = 0x1;

    L_61ea:
    /* 061ea */ al = *(u8*)(rbp - 0x1);
    /* 061ed */ al &= 0x1;
    /* 061ef */ rsp += 0x1140;
    /* 061f6 */ pop(rbp);
    /* 061f7 */ return rax;
}
