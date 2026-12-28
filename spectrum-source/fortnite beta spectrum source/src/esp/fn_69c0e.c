// fn_69c0e
// address 0x69c0e  size 0xbc  instructions 334
// callers: fn_63810
// calls:   fn_6c071_heal, fn_6e9ea_fortcontrollercomponent_interaction, fn_6ea5b_fortpickup, fn_6eba0, fn_6ec08, fn_6ec6b, fn_6ecce, fn_6efe6, fn_6f1a7, fn_6f23e, fn_6f366, imp_1c980
// global g_3d810 (width 8)
// global g_74018 (width 8)
// global g_74200 (width 8)
// global g_74208 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_69c0e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 69c0e */ push(r15);
    /* 69c10 */ push(r14);
    /* 69c12 */ push(r13);
    /* 69c14 */ push(r12);
    /* 69c16 */ push(rbp);
    /* 69c17 */ push(rbx);
    /* 69c18 */ rsp -= 0xA8;
    /* 69c1f */ *(u64*)(rsp + 0x10) = rdi;
    /* 69c24 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 69c29 */ /* test rax, rax */
    /* 69c2c */ if (((rax & rax) == 0)) goto L_ext_6a1a0; /* outside */
    /* 69c32 */ /* asm: rbx, rax */
    /* 69c34 */ /* cmp *(u32*)(rbx + 0x62B0), 0x0 */
    /* 69c3b */ if ((*(u32*)(rbx + 0x62B0) != 0x0)) goto L_ext_6a1a0; /* outside */
    /* 69c41 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 69c46 */ /* asm: r14d, eax */
    /* 69c48 */ /* test r14d, r14d */
    /* 69c4b */ if (((r14d & r14d) != 0)) goto L_ext_6a1a0; /* outside */
    /* 69c51 */ rdi = *(u64*)(rsp + 0x10);
    /* 69c56 */ r13d ^= r13d;
    /* 69c59 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 69c5e */ /* asm: r12d, eax */
    /* 69c60 */ /* test r12d, r12d */
    /* 69c63 */ if (((r12d & r12d) == 0)) goto L_ext_69cca; /* outside */
    /* 69c65 */ r12d ^= r12d;
    /* 69c68 */ rbp = (u64)&g_3d810;
    /* 69c6f */ /* cmp *(u8*)(rbp + 0xB604), 0x0 */
    /* 69c76 */ if ((*(u8*)(rbp + 0xB604) != 0x0)) goto L_ext_69cca; /* outside */
    /* 69c78 */ rax = *(u64*)(rsp + 0x10);
    /* 69c7d */ r13 = *(u64*)(rax + 0x310);
    /* 69c84 */ rdi = r13;
    /* 69c87 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 69c8c */ /* asm: r12d, eax */
    /* 69c8e */ /* test r12d, r12d */
    /* 69c91 */ if (((r12d & r12d) == 0)) goto L_ext_69cca; /* outside */
    /* 69c93 */ rax = *(u64*)(rsp + 0x10);
    /* 69c98 */ /* cmp *(u64*)(rax + 0xAF0), r13 */
    /* 69c9f */ if ((*(u64*)(rax + 0xAF0) == r13)) goto L_69ca6;

    L_69ca1:
    /* 69ca1 */ r12d ^= r12d;
    /* 69ca4 */ goto L_ext_69cca;

    L_69ca6:
    /* 69ca6 */ rax = *(u64*)(rbp + 0xAF10);
    /* 69cad */ rdi = r13;
    /* 69cb0 */ rax += 0x8D43558;
    /* 69cb6 */ call rax;
    /* 69cb8 */ /* test al, al */
    /* 69cba */ if (((al & al) != 0)) goto L_69ca1;
    /* 69cbc */ r14d ^= r14d;
    /* 69cbf */ /* cmp *(u32*)(rbx + 0x6224), 0x0 */
    /* 69cc6 */ r14b = ((*(u32*)(rbx + 0x6224) != 0x0) ? 1 : 0); /* setne */
    /* 69cca */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 69ccf */ /* asm: rbp, rax */
    /* 69cd1 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 69cd6 */ /* test eax, eax */
    /* 69cd8 */ if (((eax & eax) != 0)) goto L_ext_69e37; /* outside */
    /* 69cde */ r15d ^= r15d;
    /* 69ce1 */ /* test r14d, r14d */
    /* 69ce4 */ if (((r14d & r14d) == 0)) goto L_ext_69d31; /* outside */
    /* 69ce6 */ push(0x1);
    /* 69ce8 */ pop(rdi);
    /* 69ce9 */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 69cee */ *(u64*)(rsp + 0x68) &= 0x0;
    /* 69cf4 */ *(u64*)(rsp + 0x60) = rax;
    /* 69cf9 */ /* asm: rdi, rax */
    /* 69cfb */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 69d00 */ /* test eax, eax */
    /* 69d02 */ if (((eax & eax) == 0)) goto L_ext_69d15; /* outside */
    /* 69d04 */ rdi = *(u64*)(rsp + 0x10);
    /* 69d09 */ rdx = (u64)(rsp + 0x60);
    /* 69d0e */ esi ^= esi;
    /* 69d10 */ fn_6e9ea_fortcontrollercomponent_interaction(a0, a1, a2, a3, a4, a5);
    /* 69d15 */ rsi = *(u64*)(rsp + 0x60);
    /* 69d1a */ rdi = *(u64*)(rsp + 0x68);
    /* 69d1f */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 69d24 */ ecx ^= ecx;
    /* 69d26 */ /* test eax, eax */
    /* 69d28 */ if (((eax & eax) != 0)) rcx = *(u64*)(rsp + 0x68);
    /* 69d2e */ r15 = rcx;
    /* 69d31 */ rdi = r15;
    /* 69d34 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 69d39 */ *(u32*)(rsp + 0x8) = eax;
    /* 69d3d */ /* test eax, eax */
    /* 69d3f */ if (((eax & eax) == 0)) goto L_ext_69d49; /* outside */
    /* 69d41 */ eax = *(u32*)(r15 + 0xC);
    /* 69d45 */ *(u32*)(rsp + 0x8) = eax;
    /* 69d49 */ /* cmp *(u32*)(rbp + 0x9C28), 0x0 */
    /* 69d50 */ if ((*(u32*)(rbp + 0x9C28) == 0x0)) goto L_ext_69dbe; /* outside */
    /* 69d52 */ rdi = *(u64*)(rbp + 0x9C18);
    /* 69d59 */ /* test r14d, r14d */
    /* 69d5c */ if (((r14d & r14d) == 0)) goto L_ext_69d6f; /* outside */
    /* 69d5e */ /* cmp r15, rdi */
    /* 69d61 */ if ((r15 != rdi)) goto L_ext_69d6f; /* outside */
    /* 69d63 */ eax = *(u32*)(rsp + 0x8);
    /* 69d67 */ /* cmp *(u32*)(rbp + 0x9C20), eax */
    /* 69d6d */ if ((*(u32*)(rbp + 0x9C20) == eax)) goto L_ext_69dbe; /* outside */
    /* 69d6f */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 69d74 */ /* test eax, eax */
    /* 69d76 */ if (((eax & eax) == 0)) goto L_ext_69daf; /* outside */
    /* 69d78 */ rdi = *(u64*)(rbp + 0x9C18);
    /* 69d7f */ eax = *(u32*)(rbp + 0x9C20);
    /* 69d85 */ /* cmp *(u32*)(rdi + 0xC), eax */
    /* 69d88 */ if ((*(u32*)(rdi + 0xC) != eax)) goto L_ext_69daf; /* outside */
    /* 69d8a */ eax = *(u32*)(rbp + 0x9C24);
    /* 69d90 */ /* cmp eax, 0x1 */
    /* 69d93 */ if ((eax == 0x1)) goto L_ext_69daf; /* outside */
    /* 69d95 */ /* cmp *(u8*)(rdi + 0x2D3), 0x1 */
    /* 69d9c */ if ((*(u8*)(rdi + 0x2D3) != 0x1)) goto L_ext_69daf; /* outside */
    /* 69d9e */ *(u8*)(rsp + 0x60) = al;
    /* 69da2 */ rdx = (u64)(rsp + 0x60);
    /* 69da7 */ push(0x2);
    /* 69da9 */ pop(rsi);
    /* 69daa */ fn_6e9ea_fortcontrollercomponent_interaction(a0, a1, a2, a3, a4, a5);
    /* 69daf */ *(u32*)(rbp + 0x9C28) &= 0x0;
    /* 69db6 */ *(u64*)(rbp + 0x9C18) &= 0x0;
    /* 69dbe */ r14d &= 0x1;
    /* 69dc2 */ if (/* e */ flags) goto L_ext_69e37; /* outside */
    /* 69dc4 */ /* test r15, r15 */
    /* 69dc7 */ if (((r15 & r15) == 0)) goto L_ext_69e37; /* outside */
    /* 69dc9 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 69dce */ /* test eax, eax */
    /* 69dd0 */ if (((eax & eax) != 0)) goto L_ext_69e37; /* outside */
    /* 69dd2 */ /* cmp *(u32*)(rbp + 0x9C28), 0x0 */
    /* 69dd9 */ if ((*(u32*)(rbp + 0x9C28) != 0x0)) goto L_ext_69e06; /* outside */
    /* 69ddb */ eax = *(u32*)(rsp + 0x8);
    /* 69ddf */ *(u64*)(rbp + 0x9C18) = r15;
    /* 69de6 */ *(u32*)(rbp + 0x9C20) = eax;
    /* 69dec */ eax = (u8)*(u8*)(r15 + 0x2D3);
    /* 69df4 */ *(u32*)(rbp + 0x9C28) = 0x1;
    /* 69dfe */ *(u32*)(rbp + 0x9C24) = eax;
    /* 69e04 */ goto L_ext_69e18;
    /* 69e06 */ eax = (u8)*(u8*)(r15 + 0x2D3);
    /* 69e0e */ /* cmp al, 0x1 */
    /* 69e10 */ if ((al == 0x1)) goto L_ext_69e37; /* outside */
    /* 69e12 */ *(u32*)(rbp + 0x9C24) = eax;
    /* 69e18 */ /* cmp *(u8*)(r15 + 0x2D3), 0x1 */
    /* 69e20 */ if ((*(u8*)(r15 + 0x2D3) == 0x1)) goto L_ext_69e37; /* outside */
    /* 69e22 */ *(u8*)(rsp + 0x60) = 0x1;
    /* 69e27 */ rdx = (u64)(rsp + 0x60);
    /* 69e2c */ rdi = r15;
    /* 69e2f */ push(0x2);
    /* 69e31 */ pop(rsi);
    /* 69e32 */ fn_6e9ea_fortcontrollercomponent_interaction(a0, a1, a2, a3, a4, a5);
    /* 69e37 */ /* test r12d, r12d */
    /* 69e3a */ if (((r12d & r12d) == 0)) goto L_ext_6a1a0; /* outside */
    /* 69e40 */ /* cmp *(u32*)(rbx + 0x6220), 0x0 */
    /* 69e47 */ if ((*(u32*)(rbx + 0x6220) == 0x0)) goto L_ext_6a1a0; /* outside */
    /* 69e4d */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 69e52 */ *(u64*)(rsp + 0x18) = rax;
    /* 69e57 */ /* cmp rax, *(u64*)(rbx + 0x6288) */
    /* 69e5e */ if (((u64)rax < (u64)*(u64*)(rbx + 0x6288))) goto L_ext_6a1a0; /* outside */
    /* 69e64 */ rax += 0x7A120;
    /* 69e6a */ *(u32*)(rbx + 0x9C2C) &= 0x0;
    /* 69e71 */ *(u64*)(rbx + 0x6288) = rax;
    /* 69e78 */ *(u32*)(rbx + 0x62B0) = 0x1;
    /* 69e82 */ rax = (u64)&g_3d810;
    /* 69e89 */ rax -= 0x34870;
    /* 69e8f */ call rax;
    /* 69e91 */ edi ^= edi;
    /* 69e93 */ /* asm: rbp, rax */
    /* 69e95 */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 69e9a */ rdi = rbp;
    /* 69e9d */ *(u64*)(rsp + 0x38) = rax;
    /* 69ea2 */ /* asm: rsi, rax */
    /* 69ea4 */ fn_6ec6b(a0, a1, a2, a3, a4, a5);
    /* 69ea9 */ *(u64*)(rsp + 0x30) = rax;
    /* 69eae */ *(u64*)(rsp + 0x20) = rdx;
    /* 69eb3 */ /* test rax, rax */
    /* 69eb6 */ if (((rax & rax) == 0)) goto L_ext_69ece; /* outside */
    /* 69eb8 */ /* cmp *(u32*)(rsp + 0x20), 0x8000 */
    /* 69ec0 */ if (((u32)*(u32*)(rsp + 0x20) > (u32)0x8000)) goto L_ext_69ece; /* outside */
    /* 69ec2 */ /* asm: rdx, rax */
    /* 69ec4 */ rax >>= 0x20;
    /* 69ec8 */ /* cmp *(u32*)(rsp + 0x20), eax */
    /* 69ecc */ if (((s32)*(u32*)(rsp + 0x20) <= (s32)eax)) goto L_ext_69ed5; /* outside */
    /* 69ece */ ebp ^= ebp;
    /* 69ed0 */ goto L_ext_6a0a2;
    /* 69ed5 */ xmm4 = *(f64*)(g_74200);
    /* 69edd */ r15d ^= r15d;
    /* 69ee0 */ ebp ^= ebp;
    /* 69ee2 */ *(f64*)(rsp + 0x28) = xmm4;
    /* 69ee8 */ /* cmp *(u32*)(rsp + 0x20), r15d */
    /* 69eed */ if (((s32)*(u32*)(rsp + 0x20) <= (s32)r15d)) goto L_ext_6a0a2; /* outside */
    /* 69ef3 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 69ef8 */ /* test eax, eax */
    /* 69efa */ if (((eax & eax) != 0)) goto L_ext_6a0a2; /* outside */
    /* 69f00 */ rax = *(u64*)(rsp + 0x30);
    /* 69f05 */ rsi = *(u64*)(rsp + 0x38);
    /* 69f0a */ r12 = *(u64*)(rax r15 * 8);
    /* 69f0e */ rdi = r12;
    /* 69f11 */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 69f16 */ /* test eax, eax */
    /* 69f18 */ if (((eax & eax) == 0)) goto L_ext_6a09a; /* outside */
    /* 69f1e */ rax = *(u64*)(r12 + 0x370);
    /* 69f26 */ *(u64*)(rsp + 0x8) = rax;
    /* 69f2b */ /* asm: rdi, rax */
    /* 69f2d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 69f32 */ /* test eax, eax */
    /* 69f34 */ if (((eax & eax) == 0)) goto L_ext_6a09a; /* outside */
    /* 69f3a */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 69f3f */ push(0x4);
    /* 69f41 */ pop(rdi);
    /* 69f42 */ /* asm: r14, rax */
    /* 69f44 */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 69f49 */ rdi = *(u64*)(rsp + 0x8);
    /* 69f4e */ /* asm: rsi, rax */
    /* 69f50 */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 69f55 */ /* test eax, eax */
    /* 69f57 */ if (((eax & eax) == 0)) goto L_ext_69f63; /* outside */
    /* 69f59 */ /* cmp *(u32*)(r14 + 0x62E0), 0x0 */
    /* 69f61 */ goto L_ext_69f79;
    /* 69f63 */ rdi = *(u64*)(rsp + 0x8);
    /* 69f68 */ fn_6c071_heal(a0, a1, a2, a3, a4, a5);
    /* 69f6d */ /* test eax, eax */
    /* 69f6f */ if (((eax & eax) != 0)) goto L_ext_69f80; /* outside */
    /* 69f71 */ /* cmp *(u32*)(r14 + 0x62DC), 0x0 */
    /* 69f79 */ if ((*(u32*)(r14 + 0x62DC) != 0x0)) goto L_ext_69fb4; /* outside */
    /* 69f7b */ goto L_ext_6a09a;
    /* 69f80 */ /* cmp eax, 0x1 */
    /* 69f83 */ if ((eax != 0x1)) goto L_ext_69f8e; /* outside */
    /* 69f85 */ eax = *(u32*)(r14 + 0x62E4);
    /* 69f8c */ goto L_ext_69f9e;
    /* 69f8e */ /* cmp eax, 0x2 */
    /* 69f91 */ if ((eax != 0x2)) goto L_ext_6a09a; /* outside */
    /* 69f97 */ eax = *(u32*)(r14 + 0x62E8);
    /* 69f9e */ /* test eax, eax */
    /* 69fa0 */ if (((eax & eax) == 0)) goto L_ext_6a09a; /* outside */
    /* 69fa6 */ /* cmp *(u32*)(r14 + 0x62EC), 0x0 */
    /* 69fae */ if ((*(u32*)(r14 + 0x62EC) != 0x0)) goto L_ext_6a156; /* outside */
    /* 69fb4 */ /* cmp *(u64*)(rbx + 0x6298), r12 */
    /* 69fbb */ if ((*(u64*)(rbx + 0x6298) != r12)) goto L_ext_69fdc; /* outside */
    /* 69fbd */ eax = *(u32*)(rbx + 0x62A8);
    /* 69fc3 */ /* cmp *(u32*)(r12 + 0xC), eax */
    /* 69fc8 */ if ((*(u32*)(r12 + 0xC) != eax)) goto L_ext_69fdc; /* outside */
    /* 69fca */ rax = *(u64*)(rsp + 0x18);
    /* 69fcf */ /* cmp rax, *(u64*)(rbx + 0x6290) */
    /* 69fd6 */ if (((u64)rax < (u64)*(u64*)(rbx + 0x6290))) goto L_ext_6a09a; /* outside */
    /* 69fdc */ rsi = (u64)(rsp + 0x48);
    /* 69fe1 */ rdi = r13;
    /* 69fe4 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 69fe9 */ /* test eax, eax */
    /* 69feb */ if (((eax & eax) == 0)) goto L_ext_6a09a; /* outside */
    /* 69ff1 */ rsi = (u64)(rsp + 0x60);
    /* 69ff6 */ rdi = r12;
    /* 69ff9 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 69ffe */ /* test eax, eax */
    /* 6a000 */ if (((eax & eax) == 0)) goto L_ext_6a09a; /* outside */
    /* 6a006 */ xmm0 = *(f64*)(rsp + 0x48);
    /* 6a00c */ xmm2 = *(f64*)(rsp + 0x50);
    /* 6a012 */ /* asm: xmm0, qword ptr [rsp + 0x60] */
    /* 6a018 */ /* asm: xmm2, qword ptr [rsp + 0x68] */
    /* 6a01e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6a023 */ xmm1 = *(f64*)(rsp + 0x58);
    /* 6a029 */ /* asm: xmm1, qword ptr [rsp + 0x70] */
    /* 6a02f */ /* asm: xmm0, xmm0 */
    /* 6a033 */ /* asm: xmm2, xmm2 */
    /* 6a037 */ /* asm: xmm1, xmm1 */
    /* 6a03b */ /* asm: xmm0, xmm2 */
    /* 6a03f */ /* asm: xmm0, xmm1 */
    /* 6a043 */ r14 = xmm0;
    /* 6a048 */ /* asm: xmm0, dword ptr [rax + 0x6228] */
    /* 6a050 */ /* asm: xmm0, qword ptr [rip + 0xa1b0] */
    /* 6a058 */ xmm4 = r14;
    /* 6a05d */ /* asm: xmm0, xmm0 */
    /* 6a061 */ /* asm: xmm0, xmm4 */
    /* 6a065 */ if (/* b */ flags) goto L_ext_6a09a; /* outside */
    /* 6a067 */ rdi = *(u64*)(rsp + 0x10);
    /* 6a06c */ rsi = r12;
    /* 6a06f */ fn_6ecce(a0, a1, a2, a3, a4, a5);
    /* 6a074 */ /* test eax, eax */
    /* 6a076 */ if (((eax & eax) == 0)) goto L_ext_6a09a; /* outside */
    /* 6a078 */ xmm5 = *(f64*)(rsp + 0x28);
    /* 6a07e */ xmm6 = r14;
    /* 6a083 */ xmm3 = r14;
    /* 6a088 */ /* asm: xmm5, xmm6 */
    /* 6a08c */ /* asm: xmm3, xmm5 */
    /* 6a090 */ if (/* a */ flags) rbp = r12;
    /* 6a094 */ *(f64*)(rsp + 0x28) = xmm3;
    /* 6a09a */ r15++;
    /* 6a09d */ goto L_ext_69ee8;
    /* 6a0a2 */ rdi = *(u64*)(rsp + 0x30);
    /* 6a0a7 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 6a0ac */ rdi = rbp;
    /* 6a0af */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6a0b4 */ /* test eax, eax */
    /* 6a0b6 */ if (((eax & eax) == 0)) goto L_ext_6a14d; /* outside */
    /* 6a0bc */ xmm0 = 0;
    /* 6a0bf */ *(u64*)(rsp + 0x60) = rbp;
    /* 6a0c4 */ rdx = (u64)(rsp + 0x60);
    /* 6a0c9 */ rdi = r13;
    /* 6a0cc */ rax = *(u64*)(g_74018);
    /* 6a0d3 */ *(u32*)(rsp + 0x99) &= 0x0;
    /* 6a0db */ *(u64*)(rsp + 0x78) = 0x3F800000;
    /* 6a0e4 */ *(u64*)(rsp + 0x90) = rax;
    /* 6a0ec */ *(u8*)(rsp + 0x98) = 0x3;
    /* 6a0f4 */ *(v4f32*)(rsp + 0x68) = xmm0;
    /* 6a0f9 */ *(u32*)(rsp + 0x9C) &= 0x0;
    /* 6a101 */ eax = *(u32*)(rbp + 0xC);
    /* 6a104 */ *(u64*)(rsp + 0x80) = 0x0;
    /* 6a110 */ *(u64*)(rsp + 0x88) = 0x0;
    /* 6a11c */ *(u32*)(rbx + 0x62A8) = eax;
    /* 6a122 */ rax = *(u64*)(rsp + 0x18);
    /* 6a127 */ *(u64*)(rbx + 0x6298) = rbp;
    /* 6a12e */ rax += 0x1E8480;
    /* 6a134 */ *(u64*)(rbx + 0x6290) = rax;
    /* 6a13b */ push(0x7);
    /* 6a13d */ pop(rsi);
    /* 6a13e */ fn_6e9ea_fortcontrollercomponent_interaction(a0, a1, a2, a3, a4, a5);
    /* 6a143 */ *(u32*)(rbx + 0x9C2C) = 0x1;
    /* 6a14d */ *(u32*)(rbx + 0x62B0) &= 0x0;
    /* 6a154 */ goto L_ext_6a1a0;
    /* 6a156 */ rax = *(u64*)(rsp + 0x8);
    /* 6a15b */ rax = *(u64*)(rax);
    /* 6a15e */ /* test rax, rax */
    /* 6a161 */ if (((rax & rax) == 0)) goto L_ext_6a09a; /* outside */
    /* 6a167 */ rax = *(u64*)(rax + 0x330);
    /* 6a16e */ /* test rax, rax */
    /* 6a171 */ if (((rax & rax) == 0)) goto L_ext_6a09a; /* outside */
    /* 6a177 */ rdi = *(u64*)(rsp + 0x8);
    /* 6a17c */ call rax;
    /* 6a17e */ eax = (u8)al;
    /* 6a181 */ /* cmp eax, 0x6 */
    /* 6a184 */ if (((s32)eax > (s32)0x6)) goto L_ext_6a09a; /* outside */
    /* 6a18a */ edx = *(u32*)(r14 + 0x62EC);
    /* 6a191 */ edx--;
    /* 6a193 */ /* cmp eax, edx */
    /* 6a195 */ if (((s32)eax < (s32)edx)) goto L_ext_6a09a; /* outside */
    /* 6a19b */ goto L_ext_69fb4;
    /* 6a1a0 */ rsp += 0xA8;
    /* 6a1a7 */ pop(rbx);
    /* 6a1a8 */ pop(rbp);
    /* 6a1a9 */ pop(r12);
    /* 6a1ab */ pop(r13);
    /* 6a1ad */ pop(r14);
    /* 6a1af */ pop(r15);
    /* 6a1b1 */ return rax;
}
