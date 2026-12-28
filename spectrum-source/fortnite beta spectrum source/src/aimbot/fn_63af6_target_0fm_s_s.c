// fn_63af6_target_0fm_s_s
// address 0x63af6  size 0x1  instructions 621
// callers: (none)
// str 0x739d6 "%.0f"
// str 0x73b1f "FortPlayerController"
// str 0x73d41 "Visible"
// str 0x73d49 "Occluded"
// str 0x73d52 "ClientAddDamageNumber"
// str 0x73d68 "FPS: %.1f"
// str 0x73d72 "FPS: --"
// str 0x73d7a "Target  %.0fm  |  %s  |  %s"
// str 0x73d96 "Color"
// str 0x74570 "Material"
// str 0x77fb0 "Head"
// global g_3d810 (width 8)
// global g_73fd0 (width 8)
// global g_73fe8 (width 8)
// global g_74018 (width 8)
// global g_74040 (width 4)
// global g_7404c (width 4)
// global g_74050 (width 8)
// global g_74070 (width 8)
// global g_74098 (width 8)
// global g_74100 (width 8)
// global g_74108 (width 8)
// global g_74158 (width 8)
// global g_74240 (width 8)
// global g_74248 (width 8)
// global g_74260 (width 8)
// global g_742c4 (width 4)
// global g_742c8 (width 4)
// global g_742f0 (width 8)
// global g_74450 (width 8)
// global g_74474 (width 4)
// global g_74478 (width 4)
// global g_7447c (width 4)
// global g_74480 (width 8)
// global g_74488 (width 8)
// global g_74490 (width 8)
// global g_74498 (width 8)
// global g_744a0 (width 8)
// global g_745d0 (width 8)
// global g_77fa0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_63af6_target_0fm_s_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 63afa */ /* test rax, rax */
    /* 63afd */ if (((rax & rax) == 0)) goto L_ext_63b67; /* outside */
    /* 63aff */ /* cmp *(u32*)(rax + 0x1C0), 0x0 */
    /* 63b06 */ if ((*(u32*)(rax + 0x1C0) == 0x0)) goto L_ext_63b67; /* outside */
    /* 63b08 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 63b0d */ /* asm: rbx, rax */
    /* 63b0f */ rdi = rbx;
    /* 63b12 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 63b17 */ /* test eax, eax */
    /* 63b19 */ if (((eax & eax) == 0)) goto L_ext_63b67; /* outside */
    /* 63b1b */ rdi = rbx;
    /* 63b1e */ rdx = (u64)(rsp + 0x1D0);
    /* 63b26 */ rsi = (u64)(rsp + 0x148);
    /* 63b2e */ fn_6e751_playercontroller(a0, a1, a2, a3, a4, a5);
    /* 63b33 */ xmm3 = *(f64*)(g_73fe8);
    /* 63b3b */ rdi = *(u64*)(rsp + 0x20);
    /* 63b40 */ /* asm: xmm1, dword ptr [rsp + 0x1d0] */
    /* 63b49 */ xmm2 = *(f64*)(g_74018);
    /* 63b51 */ /* asm: xmm0, dword ptr [rsp + 0x148] */
    /* 63b5a */ /* asm: xmm1, xmm3 */
    /* 63b5e */ /* asm: xmm0, xmm3 */
    /* 63b62 */ fn_6b10e(a0, a1, a2, a3, a4, a5);
    /* 63b67 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 63b6c */ /* asm: r12, rax */
    /* 63b6e */ /* cmp *(u32*)(r12 + 0x6378), 0x0 */
    /* 63b77 */ if ((*(u32*)(r12 + 0x6378) != 0x0)) goto L_ext_63b88; /* outside */
    /* 63b79 */ /* cmp *(u32*)(r12 + 0x637C), 0x0 */
    /* 63b82 */ if ((*(u32*)(r12 + 0x637C) == 0x0)) goto L_ext_63e86; /* outside */
    /* 63b88 */ /* cmp *(u64*)(r12 + 0x93C8), 0x0 */
    /* 63b91 */ if ((*(u64*)(r12 + 0x93C8) != 0x0)) goto L_ext_63bae; /* outside */
    /* 63b93 */ rsi = (u64)&str_73d52; /* "ClientAddDamageNumber" */
    /* 63b9a */ rdi = (u64)&str_73b1f; /* "FortPlayerController" */
    /* 63ba1 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 63ba6 */ *(u64*)(r12 + 0x93C8) = rax;
    /* 63bae */ push(0x1);
    /* 63bb0 */ pop(rax);
    /* 63bb1 */ /* asm: dword ptr [r12 + 0x9410], eax */
    /* 63bb9 */ /* test eax, eax */
    /* 63bbb */ if (((eax & eax) != 0)) goto L_ext_63e86; /* outside */
    /* 63bc1 */ rbx = *(u64*)(r12 + 0x93D8);
    /* 63bc9 */ xmm5 = *(f32*)(r12 + 0x93E0);
    /* 63bd3 */ r13d = *(u32*)(r12 + 0x93E4);
    /* 63bdb */ *(f32*)(rsp + 0x40) = xmm5;
    /* 63be1 */ *(u32*)(r12 + 0x9410) = 0x0;
    /* 63bed */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 63bf2 */ /* test rbx, rbx */
    /* 63bf5 */ if (((rbx & rbx) == 0)) goto L_ext_63e86; /* outside */
    /* 63bfb */ rdx = (u64)(rbx - 0x1);
    /* 63bff */ /* cmp rax, rdx */
    /* 63c02 */ if (((u64)rax < (u64)rdx)) goto L_ext_63e86; /* outside */
    /* 63c08 */ rbp = (u64)(rax + 0x1);
    /* 63c0c */ rbp -= rbx;
    /* 63c0f */ /* cmp rbp, 0xAAE60 */
    /* 63c16 */ if (((u64)rbp > (u64)0xAAE60)) goto L_ext_63e86; /* outside */
    /* 63c1c */ /* asm: xmm1, dword ptr [r12 + 0x6384] */
    /* 63c26 */ xmm0 = *(f64*)(g_73fe8);
    /* 63c2e */ /* asm: xmm1, xmm0 */
    /* 63c32 */ *(f64*)(rsp + 0x10) = xmm1;
    /* 63c38 */ /* asm: xmm1, dword ptr [r12 + 0x6388] */
    /* 63c42 */ /* asm: xmm1, xmm0 */
    /* 63c46 */ *(f64*)(rsp + 0x30) = xmm1;
    /* 63c4c */ /* test r13d, r13d */
    /* 63c4f */ if (((r13d & r13d) == 0)) goto L_ext_63c63; /* outside */
    /* 63c51 */ xmm0 = *(f32*)(g_74474);
    /* 63c59 */ xmm1 = *(f32*)(g_742c8);
    /* 63c61 */ goto L_ext_63c73;
    /* 63c63 */ xmm0 = *(f32*)(g_742c4);
    /* 63c6b */ xmm1 = *(f32*)(g_74040);
    /* 63c73 */ eax = xmm0;
    /* 63c77 */ r14d = xmm1;
    /* 63c7c */ rax <<= 0x20;
    /* 63c80 */ r15 = r14;
    /* 63c83 */ rax |= 0x3F800000;
    /* 63c89 */ /* asm: r14, rax */
    /* 63c8b */ /* cmp *(u32*)(r12 + 0x6378), 0x0 */
    /* 63c94 */ if ((*(u32*)(r12 + 0x6378) == 0x0)) goto L_ext_63d93; /* outside */
    /* 63c9a */ /* cmp rbp, 0x3D08F */
    /* 63ca1 */ if (((u64)rbp > (u64)0x3D08F)) goto L_ext_63d93; /* outside */
    /* 63ca7 */ xmm0 = *(f32*)(g_74040);
    /* 63caf */ eax = r15d;
    /* 63cb2 */ ebx ^= ebx;
    /* 63cb4 */ r13 = r14;
    /* 63cb7 */ /* asm: xmm1, rbp */
    /* 63cbc */ /* asm: xmm1, dword ptr [rip + 0x107b4] */
    /* 63cc4 */ /* asm: xmm0, xmm1 */
    /* 63cc8 */ rdx = xmm0;
    /* 63ccd */ rdx <<= 0x20;
    /* 63cd1 */ rax |= rdx;
    /* 63cd4 */ /* asm: r15, rax */
    /* 63cd6 */ xmm0 = *(f64*)(g_74070);
    /* 63cde */ /* test bl, 0x1 */
    /* 63ce1 */ if (((bl & 0x1) == 0)) goto L_ext_63ceb; /* outside */
    /* 63ce3 */ xmm0 = *(f64*)(g_74018);
    /* 63ceb */ xmm1 = *(f64*)(g_74070);
    /* 63cf3 */ /* test bl, 0x2 */
    /* 63cf6 */ if (((bl & 0x2) == 0)) goto L_ext_63d00; /* outside */
    /* 63cf8 */ xmm1 = *(f64*)(g_74018);
    /* 63d00 */ xmm3 = xmm0;
    /* 63d03 */ xmm4 = r13;
    /* 63d08 */ xmm5 = r15;
    /* 63d0d */ ebx++;
    /* 63d0f */ xmm2 = *(f64*)(g_742f0);
    /* 63d17 */ xmm6 = *(f32*)(g_7404c);
    /* 63d1f */ /* asm: xmm3, xmm2 */
    /* 63d23 */ /* asm: xmm2, xmm1 */
    /* 63d27 */ /* asm: xmm3, qword ptr [rsp + 0x10] */
    /* 63d2d */ /* asm: xmm2, qword ptr [rsp + 0x30] */
    /* 63d33 */ rax = xmm3;
    /* 63d38 */ rcx = xmm2;
    /* 63d3d */ xmm2 = *(f64*)(g_74050);
    /* 63d45 */ /* asm: rsi, rax */
    /* 63d47 */ rdi = rcx;
    /* 63d4a */ /* asm: xmm1, xmm2 */
    /* 63d4e */ xmm3 = rdi;
    /* 63d53 */ rdi = *(u64*)(rsp + 0x20);
    /* 63d58 */ /* asm: xmm1, qword ptr [rsp + 0x30] */
    /* 63d5e */ /* asm: xmm0, xmm2 */
    /* 63d62 */ xmm2 = rsi;
    /* 63d67 */ /* asm: xmm0, qword ptr [rsp + 0x10] */
    /* 63d6d */ rax = xmm1;
    /* 63d72 */ /* asm: rdx, rax */
    /* 63d74 */ rcx = xmm0;
    /* 63d79 */ /* asm: rcx, rax */
    /* 63d7b */ xmm1 = rdx;
    /* 63d80 */ xmm0 = rax;
    /* 63d85 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 63d8a */ /* cmp ebx, 0x4 */
    /* 63d8d */ if ((ebx != 0x4)) goto L_ext_63cd6; /* outside */
    /* 63d93 */ /* cmp *(u32*)(r12 + 0x637C), 0x0 */
    /* 63d9c */ if ((*(u32*)(r12 + 0x637C) == 0x0)) goto L_ext_63e86; /* outside */
    /* 63da2 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* 63da8 */ push(0x18);
    /* 63daa */ pop(rsi);
    /* 63dab */ al = 0x1;
    /* 63dad */ rdx = (u64)&str_739d6; /* "%.0f" */
    /* 63db4 */ rdi = (u64)(rsp + 0x148);
    /* 63dbc */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 63dc1 */ /* asm: r13d, eax */
    /* 63dc3 */ eax = (u64)(r13 - 0x1);
    /* 63dc7 */ /* cmp eax, 0x16 */
    /* 63dca */ if (((u32)eax > (u32)0x16)) goto L_ext_63e86; /* outside */
    /* 63dd0 */ rbx = (u64)(rsp + 0x1D0);
    /* 63dd8 */ push(0x18);
    /* 63dda */ pop(rdx);
    /* 63ddb */ rdi = rbx;
    /* 63dde */ rax = (u64)&g_3d810;
    /* 63de5 */ rsi = (u64)(rsp + 0x148);
    /* 63ded */ rax -= 0x35C50;
    /* 63df3 */ call rax;
    /* 63df5 */ /* asm: xmm1, rbp */
    /* 63dfa */ eax = (u64)(r13 + 0x1);
    /* 63dfe */ r12 = *(u64*)(rsp + 0x10);
    /* 63e03 */ xmm0 = *(f32*)(g_74040);
    /* 63e0b */ /* asm: xmm1, dword ptr [rip + 0x10669] */
    /* 63e13 */ *(u32*)(rsp + 0x138) = eax;
    /* 63e1a */ rsi = (u64)(rsp + 0x130);
    /* 63e22 */ *(u32*)(rsp + 0x13C) = eax;
    /* 63e29 */ eax = r15d;
    /* 63e2c */ rdi = *(u64*)(rsp + 0x20);
    /* 63e31 */ xmm2 = r14;
    /* 63e36 */ /* asm: xmm0, xmm1 */
    /* 63e3a */ xmm1 = *(f64*)(rsp + 0x30);
    /* 63e40 */ /* asm: xmm1, qword ptr [rip + 0x10638] */
    /* 63e48 */ *(u64*)(rsp + 0x130) = rbx;
    /* 63e50 */ rdx = xmm0;
    /* 63e55 */ /* asm: xmm0, rbp */
    /* 63e5a */ /* asm: xmm0, qword ptr [rip + 0x10626] */
    /* 63e62 */ /* asm: xmm1, xmm0 */
    /* 63e66 */ rdx <<= 0x20;
    /* 63e6a */ xmm0 = r12;
    /* 63e6f */ rax |= rdx;
    /* 63e72 */ /* asm: r15, rax */
    /* 63e74 */ rbx = xmm1;
    /* 63e79 */ xmm3 = r15;
    /* 63e7e */ r13 = rbx;
    /* 63e81 */ fn_6e068(a0, a1, a2, a3, a4, a5);
    /* 63e86 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 63e8b */ /* asm: rcx, rax */
    /* 63e8d */ /* cmp *(u32*)(rcx + 0xF8BC), 0x0 */
    /* 63e94 */ if ((*(u32*)(rcx + 0xF8BC) != 0x0)) goto L_ext_63ead; /* outside */
    /* 63e96 */ *(u64*)(rcx + 0xF8D8) = 0x0;
    /* 63ea1 */ *(u32*)(rcx + 0xF8D0) &= 0x0;
    /* 63ea8 */ goto L_ext_64063;
    /* 63ead */ eax = *(u32*)(rcx + 0xF8D0);
    /* 63eb3 */ rdx = *(u64*)(rcx + 0xAD88);
    /* 63eba */ /* test eax, eax */
    /* 63ebc */ if (((eax & eax) == 0)) goto L_ext_63eca; /* outside */
    /* 63ebe */ rsi = *(u64*)(rcx + 0xF8C8);
    /* 63ec5 */ /* cmp rdx, rsi */
    /* 63ec8 */ if (((u64)rdx >= (u64)rsi)) goto L_ext_63eef; /* outside */
    /* 63eca */ *(u64*)(rcx + 0xF8C0) = rdx;
    /* 63ed1 */ *(u64*)(rcx + 0xF8C8) = rdx;
    /* 63ed8 */ *(u32*)(rcx + 0xF8D0) = 0x1;
    /* 63ee2 */ *(u64*)(rcx + 0xF8D8) = 0x0;
    /* 63eed */ goto L_ext_63f03;
    /* 63eef */ /* cmp rsi, rdx */
    /* 63ef2 */ if (((u64)rsi >= (u64)rdx)) goto L_ext_63f03; /* outside */
    /* 63ef4 */ eax++;
    /* 63ef6 */ *(u64*)(rcx + 0xF8C8) = rdx;
    /* 63efd */ *(u32*)(rcx + 0xF8D0) = eax;
    /* 63f03 */ rax = rdx;
    /* 63f06 */ rax -= *(u64*)(rcx + 0xF8C0);
    /* 63f0d */ /* cmp rax, 0x7A11F */
    /* 63f13 */ if (((u64)rax <= (u64)0x7A11F)) goto L_ext_63f85; /* outside */
    /* 63f15 */ ebx = *(u32*)(rcx + 0xF8D0);
    /* 63f1b */ esi = (u64)(rbx - 0x1);
    /* 63f1e */ /* asm: xmm0, esi */
    /* 63f22 */ /* asm: xmm0, qword ptr [rip + 0x10316] */
    /* 63f2a */ /* test rax, rax */
    /* 63f2d */ if (((rax & rax) /* s */)) goto L_ext_63f36; /* outside */
    /* 63f2f */ /* asm: xmm1, rax */
    /* 63f34 */ goto L_ext_63f4b;
    /* 63f36 */ rsi = rax;
    /* 63f39 */ eax &= 0x1;
    /* 63f3c */ rsi >>= 0x1;
    /* 63f3f */ rsi |= rax;
    /* 63f42 */ /* asm: xmm1, rsi */
    /* 63f47 */ /* asm: xmm1, xmm1 */
    /* 63f4b */ /* asm: xmm0, xmm1 */
    /* 63f4f */ xmm1 = 0;
    /* 63f52 */ /* asm: xmm0, xmm1 */
    /* 63f56 */ if (/* be */ flags) goto L_ext_63f69; /* outside */
    /* 63f58 */ xmm1 = xmm0;
    /* 63f5b */ /* asm: xmm1, qword ptr [rip + 0x1052c] */
    /* 63f64 */ /* asm: xmm0, xmm1 */
    /* 63f67 */ goto L_ext_63f6c;
    /* 63f69 */ xmm0 = 0;
    /* 63f6c */ *(u64*)(rcx + 0xF8C0) = rdx;
    /* 63f73 */ *(u32*)(rcx + 0xF8D0) = 0x1;
    /* 63f7d */ *(f64*)(rcx + 0xF8D8) = xmm0;
    /* 63f85 */ rax = (u64)&g_3d810;
    /* 63f8c */ /* cmp *(u64*)(rax + 0x1BDB0), 0x0 */
    /* 63f94 */ if ((*(u64*)(rax + 0x1BDB0) == 0x0)) goto L_ext_64063; /* outside */
    /* 63f9a */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 63f9f */ /* test eax, eax */
    /* 63fa1 */ if (((eax & eax) != 0)) goto L_ext_64063; /* outside */
    /* 63fa7 */ xmm0 = *(f64*)(rcx + 0xF8D8);
    /* 63faf */ xmm1 = 0;
    /* 63fb2 */ /* asm: xmm0, xmm1 */
    /* 63fb6 */ if (/* be */ flags) goto L_ext_63fd3; /* outside */
    /* 63fb8 */ push(0x20);
    /* 63fba */ pop(rsi);
    /* 63fbb */ rdx = (u64)&str_73d68; /* "FPS: %.1f" */
    /* 63fc2 */ al = 0x1;
    /* 63fc4 */ rdi = (u64)(rsp + 0x1D0);
    /* 63fcc */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 63fd1 */ goto L_ext_63fea;
    /* 63fd3 */ push(0x20);
    /* 63fd5 */ pop(rdx);
    /* 63fd6 */ rsi = (u64)&str_73d72; /* "FPS: --" */
    /* 63fdd */ rdi = (u64)(rsp + 0x1D0);
    /* 63fe5 */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 63fea */ xmm0 = *(f64*)(g_74260);
    /* 63ff2 */ xmm3 = *(f64*)(g_74498);
    /* 63ffa */ rax = 0x3C23D70A3CA3D70A;
    /* 64004 */ xmm2 = *(f64*)(g_74098);
    /* 6400c */ xmm4 = rax;
    /* 64011 */ rax = 0x3F4000003D23D70A;
    /* 6401b */ xmm1 = xmm0;
    /* 6401e */ xmm5 = rax;
    /* 64023 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 64028 */ xmm1 = *(f64*)(g_744a0);
    /* 64030 */ rax = 0x3F0CCCCD3F4CCCCD;
    /* 6403a */ xmm0 = *(f64*)(g_73fd0);
    /* 64042 */ xmm2 = rax;
    /* 64047 */ rdi = (u64)(rsp + 0x1D0);
    /* 6404f */ rax = 0x3F8000003F800000;
    /* 64059 */ xmm3 = rax;
    /* 6405e */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 64063 */ fn_6eb37_foot_r(a0, a1, a2, a3, a4, a5);
    /* 64068 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6406d */ /* asm: rbx, rax */
    /* 6406f */ r12 = *(u64*)(rbx + 0x6318);
    /* 64076 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6407b */ /* cmp *(u32*)(rbx + 0x6374), 0x0 */
    /* 64082 */ if ((*(u32*)(rbx + 0x6374) == 0x0)) goto L_ext_64500; /* outside */
    /* 64088 */ rbp = (u64)&g_3d810;
    /* 6408f */ /* cmp *(u8*)(rbp + 0xB408), 0x0 */
    /* 64096 */ if ((*(u8*)(rbp + 0xB408) == 0x0)) goto L_ext_64500; /* outside */
    /* 6409c */ rcx = *(u64*)(rsp + 0x8);
    /* 640a1 */ /* cmp rcx, *(u64*)(rbx + 0x6320) */
    /* 640a8 */ if ((rcx != *(u64*)(rbx + 0x6320))) goto L_ext_64500; /* outside */
    /* 640ae */ rdx = *(u64*)(rbx + 0x93D0);
    /* 640b5 */ /* cmp rax, rdx */
    /* 640b8 */ if (((u64)rax < (u64)rdx)) goto L_ext_64500; /* outside */
    /* 640be */ rax -= rdx;
    /* 640c1 */ /* cmp rax, 0x3D090 */
    /* 640c7 */ if (((u64)rax > (u64)0x3D090)) goto L_ext_64500; /* outside */
    /* 640cd */ esi = *(u32*)(rbx + 0x6328);
    /* 640d3 */ rdi = r12;
    /* 640d6 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 640db */ /* test eax, eax */
    /* 640dd */ if (((eax & eax) == 0)) goto L_ext_64500; /* outside */
    /* 640e3 */ rax = *(u64*)(rbp + 0xAF10);
    /* 640ea */ rdi = r12;
    /* 640ed */ rax += 0x8D43558;
    /* 640f3 */ call rax;
    /* 640f5 */ /* test al, al */
    /* 640f7 */ if (((al & al) != 0)) goto L_ext_64500; /* outside */
    /* 640fd */ rdi = *(u64*)(rsp + 0x8);
    /* 64102 */ rsi = r12;
    /* 64105 */ fn_6da59(a0, a1, a2, a3, a4, a5);
    /* 6410a */ *(f64*)(rsp + 0x30) = xmm0;
    /* 64110 */ xmm0 = 0;
    /* 64113 */ /* asm: xmm0, xmmword ptr [rsp + 0x30] */
    /* 64119 */ if (/* a */ flags) goto L_ext_64500; /* outside */
    /* 6411f */ rdi = *(u64*)(rsp + 0x8);
    /* 64124 */ rsi = r12;
    /* 64127 */ fn_6ecce(a0, a1, a2, a3, a4, a5);
    /* 6412c */ *(u32*)(rsp + 0x40) = eax;
    /* 64130 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 64135 */ /* test eax, eax */
    /* 64137 */ if (((eax & eax) != 0)) goto L_ext_64500; /* outside */
    /* 6413d */ esi = *(u32*)(rbx + 0x1B4);
    /* 64143 */ edi = *(u32*)(rsp + 0x40);
    /* 64147 */ fn_6e1e4(a0, a1, a2, a3, a4, a5);
    /* 6414c */ rdi = r12;
    /* 6414f */ *(f64*)(rsp + 0x10) = xmm0;
    /* 64155 */ rbp = xmm1;
    /* 6415a */ fn_6d958_getskinnedmeshcomponentsforparttype(a0, a1, a2, a3, a4, a5);
    /* 6415f */ rcx = (u64)&g_77fa0;
    /* 64166 */ /* asm: rdi, rax */
    /* 64168 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6416d */ /* asm: rdx, rax */
    /* 6416f */ eax = *(u32*)(rbx + 0xCC);
    /* 64175 */ eax &= 0x3;
    /* 64178 */ eax = (u8)*(u8*)(rcx rax);
    /* 6417c */ rsi = *(u64*)(rdx rax * 8 + 0x38);
    /* 64181 */ rdx = (u64)(rsp + 0x130);
    /* 64189 */ fn_6e7f2(a0, a1, a2, a3, a4, a5);
    /* 6418e */ /* test eax, eax */
    /* 64190 */ if (((eax & eax) == 0)) goto L_ext_6434b; /* outside */
    /* 64196 */ rdi = *(u64*)(rsp + 0x8);
    /* 6419b */ rdx = (u64)(rsp + 0x108);
    /* 641a3 */ rsi = (u64)(rsp + 0x130);
    /* 641ab */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 641b0 */ /* test eax, eax */
    /* 641b2 */ if (((eax & eax) == 0)) goto L_ext_6434b; /* outside */
    /* 641b8 */ xmm0 = *(f64*)(rsp + 0x108);
    /* 641c1 */ xmm2 = *(f64*)(g_74158);
    /* 641c9 */ /* asm: xmm0, xmm2 */
    /* 641cd */ if (/* b */ flags) goto L_ext_6434b; /* outside */
    /* 641d3 */ eax = *(u32*)(rbx + 0x6384);
    /* 641d9 */ eax -= 0x8;
    /* 641dc */ /* asm: xmm1, eax */
    /* 641e0 */ /* asm: xmm1, xmm0 */
    /* 641e4 */ if (/* be */ flags) goto L_ext_6434b; /* outside */
    /* 641ea */ xmm1 = *(f64*)(rsp + 0x110);
    /* 641f3 */ /* asm: xmm1, xmm2 */
    /* 641f7 */ if (/* b */ flags) goto L_ext_6434b; /* outside */
    /* 641fd */ eax = *(u32*)(rbx + 0x6388);
    /* 64203 */ eax -= 0x8;
    /* 64206 */ /* asm: xmm2, eax */
    /* 6420a */ /* asm: xmm2, xmm1 */
    /* 6420e */ if (/* be */ flags) goto L_ext_6434b; /* outside */
    /* 64214 */ xmm2 = *(f64*)(g_74100);
    /* 6421c */ xmm7 = xmm1;
    /* 6421f */ r8 = xmm0;
    /* 64224 */ xmm3 = xmm1;
    /* 64227 */ r14 = xmm0;
    /* 6422c */ rdi = *(u64*)(rsp + 0x20);
    /* 64231 */ rdx = xmm1;
    /* 64236 */ xmm6 = *(f32*)(g_7404c);
    /* 6423e */ /* asm: xmm7, xmm2 */
    /* 64242 */ xmm5 = rbp;
    /* 64247 */ r13 = rdx;
    /* 6424a */ xmm4 = *(f64*)(rsp + 0x10);
    /* 64250 */ *(f64*)(rsp + 0x68) = xmm1;
    /* 64256 */ *(u64*)(rsp + 0x50) = r8;
    /* 6425b */ rax = xmm7;
    /* 64260 */ xmm7 = xmm0;
    /* 64263 */ /* asm: xmm0, xmm2 */
    /* 64267 */ /* asm: xmm7, xmm2 */
    /* 6426b */ /* asm: r9, rax */
    /* 6426d */ *(u64*)(rsp + 0x58) = r9;
    /* 64272 */ r12 = xmm0;
    /* 64277 */ xmm0 = r8;
    /* 6427c */ rax = xmm7;
    /* 64281 */ xmm7 = xmm1;
    /* 64284 */ xmm1 = r9;
    /* 64289 */ /* asm: xmm7, xmm2 */
    /* 6428d */ xmm2 = rax;
    /* 64292 */ *(u64*)(rsp + 0x60) = rax;
    /* 64297 */ rcx = xmm7;
    /* 6429c */ r15 = rcx;
    /* 6429f */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 642a4 */ rax = *(u64*)(rsp + 0x60);
    /* 642a9 */ rdx = *(u64*)(rsp + 0x68);
    /* 642ae */ xmm5 = rbp;
    /* 642b3 */ rdi = *(u64*)(rsp + 0x20);
    /* 642b8 */ xmm2 = r14;
    /* 642bd */ xmm3 = r15;
    /* 642c2 */ xmm6 = *(f32*)(g_7404c);
    /* 642ca */ xmm4 = *(f64*)(rsp + 0x10);
    /* 642d0 */ xmm0 = rax;
    /* 642d5 */ xmm1 = rdx;
    /* 642da */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 642df */ rdi = *(u64*)(rsp + 0x20);
    /* 642e4 */ xmm5 = rbp;
    /* 642e9 */ xmm6 = *(f32*)(g_7404c);
    /* 642f1 */ xmm2 = r12;
    /* 642f6 */ xmm3 = r13;
    /* 642fb */ xmm0 = r14;
    /* 64300 */ xmm4 = *(f64*)(rsp + 0x10);
    /* 64306 */ xmm1 = r15;
    /* 6430b */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 64310 */ r8 = *(u64*)(rsp + 0x50);
    /* 64315 */ r9 = *(u64*)(rsp + 0x58);
    /* 6431a */ xmm5 = rbp;
    /* 6431f */ rdi = *(u64*)(rsp + 0x20);
    /* 64324 */ xmm0 = r12;
    /* 64329 */ xmm1 = r13;
    /* 6432e */ xmm6 = *(f32*)(g_7404c);
    /* 64336 */ xmm4 = *(f64*)(rsp + 0x10);
    /* 6433c */ xmm2 = r8;
    /* 64341 */ xmm3 = r9;
    /* 64346 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6434b */ r13 = (u64)&g_3d810;
    /* 64352 */ /* cmp *(u64*)(r13 + 0x1BDB0), 0x0 */
    /* 6435a */ if ((*(u64*)(r13 + 0x1BDB0) == 0x0)) goto L_ext_64500; /* outside */
    /* 64360 */ /* cmp *(u32*)(rsp + 0x40), 0x0 */
    /* 64365 */ rax = (u64)&str_73d41; /* "Visible" */
    /* 6436c */ r8 = (u64)&str_73d49; /* "Occluded" */
    /* 64373 */ xmm0 = *(f64*)(rsp + 0x30);
    /* 64379 */ if (/* ne */ flags) r8 = rax;
    /* 6437d */ eax = *(u32*)(rbx + 0xCC);
    /* 64383 */ push(0x60);
    /* 64385 */ rdx = (u64)&str_77fb0; /* "Head" */
    /* 6438c */ pop(rsi);
    /* 6438d */ eax &= 0x3;
    /* 64390 */ rcx = (u64)(rdx rax * 8);
    /* 64394 */ rdi = (u64)(rsp + 0x148);
    /* 6439c */ al = 0x1;
    /* 6439e */ rdx = (u64)&str_73d7a; /* "Target  %.0fm  |  %s  |  %s" */
    /* 643a5 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 643aa */ /* asm: r12d, eax */
    /* 643ac */ eax = (u64)(r12 - 0x1);
    /* 643b1 */ /* cmp eax, 0x5E */
    /* 643b4 */ if (((u32)eax > (u32)0x5E)) goto L_ext_64500; /* outside */
    /* 643ba */ r15 = (u64)(rsp + 0x1D0);
    /* 643c2 */ push(0x60);
    /* 643c4 */ pop(rdx);
    /* 643c5 */ r13 -= 0x35C50;
    /* 643cc */ rdi = r15;
    /* 643cf */ rsi = (u64)(rsp + 0x148);
    /* 643d7 */ call r13;
    /* 643da */ esi = (u64)(r12 + 0x1);
    /* 643df */ rdi = r15;
    /* 643e2 */ *(u64*)(rsp + 0x118) = r15;
    /* 643ea */ *(u32*)(rsp + 0x120) = esi;
    /* 643f1 */ *(u32*)(rsp + 0x124) = esi;
    /* 643f8 */ fn_6ca98(a0, a1, a2, a3, a4, a5);
    /* 643fd */ /* asm: xmm2, dword ptr [rbx + 0x6384] */
    /* 64405 */ xmm14 = *(f64*)(g_73fe8);
    /* 6440e */ rdi = (u64)(rsp + 0xD8);
    /* 64416 */ rax = xmm1;
    /* 6441b */ r12 = xmm0;
    /* 64420 */ /* asm: xmm1, qword ptr [rip + 0xfec8] */
    /* 64428 */ /* asm: r13, rax */
    /* 6442a */ eax = *(u32*)(rbx + 0x6388);
    /* 64430 */ /* asm: xmm0, qword ptr [rip + 0xfb98] */
    /* 64438 */ /* asm: xmm2, xmm14 */
    /* 6443d */ eax -= 0x3C;
    /* 64440 */ /* asm: xmm3, eax */
    /* 64444 */ *(f64*)(rsp + 0xD8) = xmm2;
    /* 6444d */ *(f64*)(rsp + 0xE0) = xmm3;
    /* 64456 */ fn_6bbea(a0, a1, a2, a3, a4, a5);
    /* 6445b */ /* test eax, eax */
    /* 6445d */ if (((eax & eax) == 0)) goto L_ext_64500; /* outside */
    /* 64463 */ xmm5 = r12;
    /* 64468 */ xmm3 = r13;
    /* 6446d */ xmm0 = *(f64*)(rsp + 0xD8);
    /* 64476 */ /* asm: xmm3, qword ptr [rip + 0xfcda] */
    /* 6447e */ /* asm: xmm14, xmm5 */
    /* 64483 */ xmm2 = r12;
    /* 64488 */ xmm1 = *(f64*)(rsp + 0xE0);
    /* 64491 */ /* asm: xmm2, qword ptr [rip + 0xfdaf] */
    /* 64499 */ /* asm: xmm1, qword ptr [rip + 0xfc67] */
    /* 644a1 */ rax = 0x3C449BA63CCCCCCD;
    /* 644ab */ xmm4 = rax;
    /* 644b0 */ rax = 0x3F4CCCCD3D3851EC;
    /* 644ba */ xmm5 = rax;
    /* 644bf */ /* asm: xmm0, xmm14 */
    /* 644c4 */ /* asm: xmm0, qword ptr [rip + 0xff84] */
    /* 644cc */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 644d1 */ rdi = *(u64*)(rsp + 0x20);
    /* 644d6 */ xmm3 = rbp;
    /* 644db */ xmm2 = *(f64*)(rsp + 0x10);
    /* 644e1 */ xmm0 = *(f64*)(rsp + 0xD8);
    /* 644ea */ rsi = (u64)(rsp + 0x118);
    /* 644f2 */ xmm1 = *(f64*)(rsp + 0xE0);
    /* 644fb */ fn_6e068(a0, a1, a2, a3, a4, a5);
    /* 64500 */ rax = (u64)&g_3d810;
    /* 64507 */ al = *(u8*)(rax + 0xB320);
    /* 6450d */ *(u8*)(rsp + 0x50) = al;
    /* 64511 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64516 */ /* asm: r15, rax */
    /* 64518 */ *(u32*)(r15 + 0x200)++;
    /* 6451f */ /* cmp *(u32*)(r15 + 0x1B0), 0x0 */
    /* 64527 */ if ((*(u32*)(r15 + 0x1B0) == 0x0)) goto L_ext_64862; /* outside */
    /* 6452d */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 64532 */ edx ^= edx;
    /* 64534 */ /* cmp rax, *(u64*)(r15 + 0xAD90) */
    /* 6453b */ dl = (((u64)rax >= (u64)*(u64*)(r15 + 0xAD90)) ? 1 : 0); /* setae */
    /* 6453e */ *(u32*)(r15 + 0xADA0) = edx;
    /* 64545 */ if (/* b */ flags) goto L_ext_64554; /* outside */
    /* 64547 */ rax += 0x1046A;
    /* 6454d */ *(u64*)(r15 + 0xAD90) = rax;
    /* 64554 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 64559 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6455e */ *(u64*)(rax + 0x9C5C) &= 0x0;
    /* 64566 */ *(u64*)(rax + 0x9C64) &= 0x0;
    /* 6456e */ /* cmp *(u32*)(r15 + 0xF8AC), 0x0 */
    /* 64576 */ if ((*(u32*)(r15 + 0xF8AC) == 0x0)) goto L_ext_64585; /* outside */
    /* 64578 */ *(u32*)(r15 + 0x1B0) &= 0x0;
    /* 64580 */ goto L_ext_64862;
    /* 64585 */ /* cmp *(u32*)(r15 + 0x204), 0x0 */
    /* 6458d */ if ((*(u32*)(r15 + 0x204) != 0x0)) goto L_ext_645ac; /* outside */
    /* 6458f */ rdi = (u64)&str_73d96; /* "Color" */
    /* 64596 */ rax = (u64)&g_3d810;
    /* 6459d */ rax -= 0x36080;
    /* 645a3 */ call rax;
    /* 645a5 */ *(u32*)(r15 + 0x204) = eax;
    /* 645ac */ fn_7770_todm_now_using_loaded_map(a0, a1, a2, a3, a4, a5);
    /* 645b1 */ /* asm: r12, rax */
    /* 645b3 */ rdi = r12;
    /* 645b6 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 645bb */ *(u32*)(rsp + 0x80) = eax;
    /* 645c2 */ /* test eax, eax */
    /* 645c4 */ if (((eax & eax) == 0)) goto L_ext_64820; /* outside */
    /* 645ca */ esi = *(u32*)(r15 + 0x9400);
    /* 645d1 */ rdi = *(u64*)(r15 + 0x9408);
    /* 645d8 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 645dd */ /* test eax, eax */
    /* 645df */ if (((eax & eax) == 0)) goto L_ext_645ed; /* outside */
    /* 645e1 */ rbx = *(u64*)(r15 + 0x9408);
    /* 645e8 */ goto L_ext_64770;
    /* 645ed */ ebp ^= ebp;
    /* 645ef */ r13 = (u64)&g_745d0;
    /* 645f6 */ eax = (u16)*(u16*)(r13 rbp * 2);
    /* 645fc */ rbx = *(u64*)(r12 rax);
    /* 64600 */ eax = *(u32*)(r15 + 0x204);
    /* 64607 */ rdi = rbx;
    /* 6460a */ *(u32*)(rsp + 0x10) = eax;
    /* 6460e */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 64613 */ /* test eax, eax */
    /* 64615 */ if (((eax & eax) == 0)) goto L_ext_6473d; /* outside */
    /* 6461b */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64620 */ /* asm: r14, rax */
    /* 64622 */ /* cmp *(u32*)(r14 + 0x158), 0x0 */
    /* 6462a */ if ((*(u32*)(r14 + 0x158) != 0x0)) goto L_ext_64670; /* outside */
    /* 6462c */ ecx ^= ecx;
    /* 6462e */ rsi = (u64)&str_74570; /* "Material" */
    /* 64635 */ rdi = rcx;
    /* 64638 */ *(u64*)(rsp + 0x30) = rcx;
    /* 6463d */ rdi <<= 0x5;
    /* 64641 */ rdi += rsi;
    /* 64644 */ rax = (u64)&g_3d810;
    /* 6464b */ rax -= 0x36080;
    /* 64651 */ call rax;
    /* 64653 */ rcx = *(u64*)(rsp + 0x30);
    /* 64658 */ rsi = (u64)&str_74570; /* "Material" */
    /* 6465f */ *(u32*)(r14 rcx * 4 + 0x158) = eax;
    /* 64667 */ rcx++;
    /* 6466a */ /* cmp rcx, 0x3 */
    /* 6466e */ if ((rcx != 0x3)) goto L_ext_64635; /* outside */
    /* 64670 */ rcx = *(u64*)(rbx + 0x10);
    /* 64674 */ rdi = rcx;
    /* 64677 */ *(u64*)(rsp + 0x30) = rcx;
    /* 6467c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 64681 */ /* test eax, eax */
    /* 64683 */ if (((eax & eax) == 0)) goto L_ext_6473d; /* outside */
    /* 64689 */ rcx = *(u64*)(rsp + 0x30);
    /* 6468e */ eax = *(u32*)(rcx + 0x18);
    /* 64691 */ /* cmp eax, *(u32*)(r14 + 0x158) */
    /* 64698 */ if ((eax == *(u32*)(r14 + 0x158))) goto L_ext_646b0; /* outside */
    /* 6469a */ /* cmp eax, *(u32*)(r14 + 0x15C) */
    /* 646a1 */ if ((eax == *(u32*)(r14 + 0x15C))) goto L_ext_646b0; /* outside */
    /* 646a3 */ /* cmp eax, *(u32*)(r14 + 0x160) */
    /* 646aa */ if ((eax != *(u32*)(r14 + 0x160))) goto L_ext_6473d; /* outside */
    /* 646b0 */ rax = *(u64*)(rbx);
    /* 646b3 */ /* test rax, rax */
    /* 646b6 */ if (((rax & rax) == 0)) goto L_ext_6473d; /* outside */
    /* 646bc */ r9 = *(u64*)(rax + 0x418);
    /* 646c3 */ /* test r9, r9 */
    /* 646c6 */ if (((r9 & r9) == 0)) goto L_ext_6473d; /* outside */
    /* 646c8 */ eax = *(u32*)(rsp + 0x10);
    /* 646cc */ *(u32*)(rsp + 0x159) &= 0x0;
    /* 646d4 */ rdi = (u64)(rsp + 0x1D0);
    /* 646dc */ *(u32*)(rsp + 0x15C) &= 0x0;
    /* 646e4 */ *(u64*)(rsp + 0x148) = rax;
    /* 646ec */ eax = 0xFFFFFFFF;
    /* 646f1 */ rax <<= 0x20;
    /* 646f5 */ *(u8*)(rsp + 0x158) = 0x2;
    /* 646fd */ *(u64*)(rsp + 0x150) = rax;
    /* 64705 */ eax ^= eax;
    /* 64707 */ push(0xC);
    /* 64709 */ pop(rcx);
    /* 6470a */ /* asm: dword ptr [rdi], eax */
    /* 6470c */ rdi = rbx;
    /* 6470f */ *(u32*)(rsp + 0x1F8) |= 0xFFFFFFFF;
    /* 64717 */ rcx = (u64)(rsp + 0x1D0);
    /* 6471f */ rdx = (u64)(rsp + 0x148);
    /* 64727 */ *(u8*)(rsp + 0x1F0) = 0xFF;
    /* 6472f */ push(0x3);
    /* 64731 */ pop(r8);
    /* 64733 */ push(0x1);
    /* 64735 */ pop(rsi);
    /* 64736 */ call r9;
    /* 64739 */ /* test al, al */
    /* 6473b */ if (((al & al) != 0)) goto L_ext_6474f; /* outside */
    /* 6473d */ rbp++;
    /* 64740 */ /* cmp rbp, 0x3 */
    /* 64744 */ if ((rbp != 0x3)) goto L_ext_645f6; /* outside */
    /* 6474a */ goto L_ext_64820;
    /* 6474f */ eax = *(u32*)(rbx + 0xC);
    /* 64752 */ *(u64*)(r15 + 0x9408) = rbx;
    /* 64759 */ *(u64*)(r15 + 0x1F0) &= 0x0;
    /* 64761 */ *(u32*)(r15 + 0x9400) = eax;
    /* 64768 */ *(u64*)(r15 + 0x1E8) &= 0x0;
    /* 64770 */ ebp ^= ebp;
}
