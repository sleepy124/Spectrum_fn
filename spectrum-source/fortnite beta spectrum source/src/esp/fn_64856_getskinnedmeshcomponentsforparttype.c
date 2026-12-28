// fn_64856_getskinnedmeshcomponentsforparttype
// address 0x64856  size 0x7  instructions 976
// callers: (none)
// str 0x73a77 "GetSkinnedMeshComponentsForPartType"
// str 0x73a9b "FortPlayerPawn"
// str 0x73b44 "players"
// str 0x73df4 "player"
// str 0x73dfb "  %.0fm"
// global g_3d810 (width 8)
// global g_73fe8 (width 8)
// global g_74018 (width 8)
// global g_74020 (width 8)
// global g_74028 (width 8)
// global g_74030 (width 4)
// global g_74040 (width 4)
// global g_74050 (width 8)
// global g_74158 (width 8)
// global g_74260 (width 8)
// global g_74290 (width 8)
// global g_74450 (width 8)
// global g_744a8 (width 8)
// global g_744b0 (width 8)
// global g_744d0 (width 8)
// global g_776f0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_64856_getskinnedmeshcomponentsforparttype(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6485d */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 64862 */ /* cmp *(u8*)(rsp + 0x50), 0x0 */
    /* 64867 */ if ((*(u8*)(rsp + 0x50) == 0x0)) goto L_ext_65432; /* outside */
    /* 6486d */ *(u32*)(rsp + 0x80) &= 0x0;
    /* 64875 */ /* cmp *(u8*)(rsp + 0x50), 0x0 */
    /* 6487a */ rsi = (u64)&str_73df4; /* "player" */
    /* 64881 */ *(u8*)(rsp + 0x9B) = (/* ne */ flags ? 1 : 0); /* setne */
    /* 64889 */ rdi = (u64)&g_3d810;
    /* 64890 */ rdi += 0xB630;
    /* 64897 */ fn_6eefb(a0, a1, a2, a3, a4, a5);
    /* 6489c */ /* test eax, eax */
    /* 6489e */ if (((eax & eax) == 0)) goto L_ext_648ac; /* outside */
    /* 648a0 */ rsi = (u64)&str_73b44; /* "players" */
    /* 648a7 */ fn_6f21b(a0, a1, a2, a3, a4, a5);
    /* 648ac */ /* cmp *(u8*)(rsp + 0x50), 0x0 */
    /* 648b1 */ if ((*(u8*)(rsp + 0x50) == 0x0)) goto L_ext_648ff; /* outside */
    /* 648b3 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 648b8 */ eax = *(u32*)(rax + 0x1A0);
    /* 648be */ *(u32*)(rsp + 0x74) = eax;
    /* 648c2 */ /* test eax, eax */
    /* 648c4 */ if (((eax & eax) == 0)) goto L_ext_648ff; /* outside */
    /* 648c6 */ rsi = (u64)&str_73b44; /* "players" */
    /* 648cd */ r10 = (u64)&g_3d810;
    /* 648d4 */ rdi = (u64)(r10 + 0xB630);
    /* 648db */ fn_6eefb(a0, a1, a2, a3, a4, a5);
    /* 648e0 */ *(u32*)(rsp + 0x74) = eax;
    /* 648e4 */ /* test eax, eax */
    /* 648e6 */ if (((eax & eax) == 0)) goto L_ext_648ff; /* outside */
    /* 648e8 */ *(u32*)(r10 + 0x1BFC0)++;
    /* 648ef */ *(u32*)(r10 + 0x1BFC8) &= 0x0;
    /* 648f7 */ *(u32*)(r10 + 0x1BFC4) &= 0x0;
    /* 648ff */ fn_6eb37_foot_r(a0, a1, a2, a3, a4, a5);
    /* 64904 */ fn_6e8f5(a0, a1, a2, a3, a4, a5);
    /* 64909 */ rdi = *(u64*)(rsp + 0x8);
    /* 6490e */ rsi = (u64)(rsp + 0xD0);
    /* 64916 */ *(u64*)(rsp + 0xC0) = rax;
    /* 6491e */ rax = *(u64*)(rsp + 0x8);
    /* 64923 */ *(u64*)(rsp + 0xC8) = rdx;
    /* 6492b */ rdx = (u64)(rsp + 0xD4);
    /* 64933 */ rax = *(u64*)(rax + 0x310);
    /* 6493a */ *(u64*)(rsp + 0xB8) = rax;
    /* 64942 */ fn_6e751_playercontroller(a0, a1, a2, a3, a4, a5);
    /* 64947 */ *(u64*)(rsp + 0x90) &= 0x0;
    /* 64950 */ eax = *(u32*)(rsp + 0x90);
    /* 64957 */ /* cmp *(u32*)(rsp + 0xC8), eax */
    /* 6495e */ if (((s32)*(u32*)(rsp + 0xC8) <= (s32)eax)) goto L_ext_6540f; /* outside */
    /* 64964 */ rax = *(u64*)(rsp + 0xC0);
    /* 6496c */ rcx = *(u64*)(rsp + 0x90);
    /* 64974 */ rax = *(u64*)(rax rcx * 8);
    /* 64978 */ *(u64*)(rsp + 0x78) = rax;
    /* 6497d */ /* asm: rdi, rax */
    /* 6497f */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 64984 */ /* test eax, eax */
    /* 64986 */ if (((eax & eax) == 0)) goto L_ext_65402; /* outside */
    /* 6498c */ rax = *(u64*)(rsp + 0x78);
    /* 64991 */ r15 = *(u64*)(rax + 0x2E0);
    /* 64998 */ rdi = r15;
    /* 6499b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 649a0 */ /* test al, 0x1 */
    /* 649a2 */ if (((al & 0x1) == 0)) goto L_ext_65402; /* outside */
    /* 649a8 */ /* cmp *(u64*)(rsp + 0xB8), r15 */
    /* 649b0 */ if ((*(u64*)(rsp + 0xB8) == r15)) goto L_ext_65402; /* outside */
    /* 649b6 */ rdi = *(u64*)(rsp + 0x8);
    /* 649bb */ rsi = r15;
    /* 649be */ fn_6da59(a0, a1, a2, a3, a4, a5);
    /* 649c3 */ *(f64*)(rsp + 0x10) = xmm0;
    /* 649c9 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 649ce */ /* asm: rbx, rax */
    /* 649d0 */ eax = *(u32*)(rbx + 0x19C);
    /* 649d6 */ /* test eax, eax */
    /* 649d8 */ if (((eax & eax) == 0)) goto L_ext_649fb; /* outside */
    /* 649da */ xmm6 = 0;
    /* 649dd */ /* asm: xmm6, xmm0 */
    /* 649e1 */ if (/* a */ flags) goto L_ext_65402; /* outside */
    /* 649e7 */ /* asm: xmm0, eax */
    /* 649eb */ xmm5 = *(f64*)(rsp + 0x10);
    /* 649f1 */ /* asm: xmm5, xmm0 */
    /* 649f5 */ if (/* a */ flags) goto L_ext_65402; /* outside */
    /* 649fb */ r12d = *(u32*)(r15 + 0xC);
    /* 649ff */ rax = r15;
    /* 64a02 */ rdx = r15;
    /* 64a05 */ rdx >>= 0xD;
    /* 64a09 */ rax >>= 0x5;
    /* 64a0d */ eax ^= edx;
    /* 64a0f */ /* asm: edx, r12d, 0x9e3779b1 */
    /* 64a16 */ eax ^= edx;
    /* 64a18 */ /* asm: r13d, eax */
    /* 64a1a */ r13d &= 0x7F;
    /* 64a1e */ /* asm: rdx, r13, 0x18 */
    /* 64a22 */ rdx += rbx;
    /* 64a25 */ /* cmp r15, *(u64*)(rdx + 0xECA8) */
    /* 64a2c */ if ((r15 != *(u64*)(rdx + 0xECA8))) goto L_ext_64a5d; /* outside */
    /* 64a2e */ /* cmp r12d, *(u32*)(rdx + 0xECB0) */
    /* 64a35 */ if ((r12d != *(u32*)(rdx + 0xECB0))) goto L_ext_64a5d; /* outside */
    /* 64a37 */ rax = *(u64*)(rbx + 0xAD88);
    /* 64a3e */ rcx = *(u64*)(rdx + 0xECB8);
    /* 64a45 */ /* cmp rcx, rax */
    /* 64a48 */ if (((u64)rcx >= (u64)rax)) goto L_ext_64a5d; /* outside */
    /* 64a4a */ rax -= rcx;
    /* 64a4d */ /* cmp rax, 0x10469 */
    /* 64a53 */ if (((u64)rax > (u64)0x10469)) goto L_ext_64a5d; /* outside */
    /* 64a55 */ ebp = *(u32*)(rdx + 0xECB4);
    /* 64a5b */ goto L_ext_64a95;
    /* 64a5d */ rdi = *(u64*)(rsp + 0x8);
    /* 64a62 */ rsi = r15;
    /* 64a65 */ fn_6ecce(a0, a1, a2, a3, a4, a5);
    /* 64a6a */ rdx = *(u64*)(rbx + 0xAD88);
    /* 64a71 */ /* asm: ebp, eax */
    /* 64a72 */ /* asm: rax, r13, 0x18 */
    /* 64a76 */ *(u64*)(rbx rax + 0xECA8) = r15;
    /* 64a7e */ *(u32*)(rbx rax + 0xECB0) = r12d;
    /* 64a86 */ *(u64*)(rbx rax + 0xECB8) = rdx;
    /* 64a8e */ *(u32*)(rbx rax + 0xECB4) = ebp;
    /* 64a95 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 64a9a */ *(u32*)(rsp + 0x60) = eax;
    /* 64a9e */ /* test eax, eax */
    /* 64aa0 */ if (((eax & eax) != 0)) goto L_ext_6540f; /* outside */
    /* 64aa6 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64aab */ edi = ebp;
    /* 64aad */ esi = *(u32*)(rax + 0x1B4);
    /* 64ab3 */ fn_6e1e4(a0, a1, a2, a3, a4, a5);
    /* 64ab8 */ *(f64*)(rsp + 0x30) = xmm0;
    /* 64abe */ rax = *(u64*)(rsp + 0x30);
    /* 64ac3 */ *(f64*)(rsp + 0x40) = xmm1;
    /* 64ac9 */ rdx = *(u64*)(rsp + 0x40);
    /* 64ace */ *(u64*)(rsp + 0xA0) = rax;
    /* 64ad6 */ *(u64*)(rsp + 0xA8) = rdx;
    /* 64ade */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64ae3 */ r14d = *(u32*)(rax + 0x62D8);
    /* 64aea */ /* test r14d, r14d */
    /* 64aed */ if (((r14d & r14d) == 0)) goto L_ext_64b13; /* outside */
    /* 64aef */ xmm6 = *(f64*)(rsp + 0x10);
    /* 64af5 */ xmm7 = 0;
    /* 64af8 */ /* asm: xmm6, xmm7 */
    /* 64afc */ if (/* b */ flags) goto L_ext_64b10; /* outside */
    /* 64afe */ /* asm: xmm0, r14d */
    /* 64b03 */ r14d ^= r14d;
    /* 64b06 */ /* asm: xmm6, xmm0 */
    /* 64b0a */ r14b = (/* a */ flags ? 1 : 0); /* seta */
    /* 64b0e */ goto L_ext_64b13;
    /* 64b10 */ r14d ^= r14d;
    /* 64b13 */ eax = r14d;
    /* 64b16 */ eax ^= 0x1;
    /* 64b19 */ *(u32*)(rsp + 0x8C) = eax;
    /* 64b20 */ /* test *(u32*)(rsp + 0x74), eax */
    /* 64b24 */ if (((*(u32*)(rsp + 0x74) & eax) == 0)) goto L_ext_64b3f; /* outside */
    /* 64b26 */ xmm0 = *(f64*)(rsp + 0x30);
    /* 64b2c */ xmm1 = *(f64*)(rsp + 0x40);
    /* 64b32 */ rsi = r15;
    /* 64b35 */ rdi = *(u64*)(rsp + 0x8);
    /* 64b3a */ fn_6a1b2(a0, a1, a2, a3, a4, a5);
    /* 64b3f */ rax = (u64)&g_3d810;
    /* 64b46 */ rax = *(u64*)(rax + 0xAF10);
    /* 64b4d */ rdi = r15;
    /* 64b50 */ rax += 0x8D43558;
    /* 64b56 */ call rax;
    /* 64b58 */ /* test al, al */
    /* 64b5a */ if (((al & al) != 0)) goto L_ext_65402; /* outside */
    /* 64b60 */ /* cmp *(u8*)(rsp + 0x50), 0x0 */
    /* 64b65 */ if ((*(u8*)(rsp + 0x50) == 0x0)) goto L_ext_64bf3; /* outside */
    /* 64b6b */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64b70 */ /* cmp *(u32*)(rax + 0x621C), 0x0 */
    /* 64b77 */ if ((*(u32*)(rax + 0x621C) == 0x0)) goto L_ext_64bc1; /* outside */
    /* 64b79 */ edi = *(u32*)(rax + 0x62D4);
    /* 64b7f */ xmm0 = *(f64*)(rsp + 0x10);
    /* 64b85 */ fn_6f281(a0, a1, a2, a3, a4, a5);
    /* 64b8a */ /* test eax, eax */
    /* 64b8c */ if (((eax & eax) == 0)) goto L_ext_64bc1; /* outside */
    /* 64b8e */ xmm0 = *(f64*)(rsp + 0x30);
    /* 64b94 */ rdx = *(u64*)(rsp + 0x78);
    /* 64b99 */ rcx = r15;
    /* 64b9c */ xmm1 = *(f64*)(rsp + 0x40);
    /* 64ba2 */ r9d = *(u32*)(rsp + 0xD4);
    /* 64baa */ r8d = *(u32*)(rsp + 0xD0);
    /* 64bb2 */ rsi = *(u64*)(rsp + 0x8);
    /* 64bb7 */ rdi = *(u64*)(rsp + 0x20);
    /* 64bbc */ fn_6a5ca(a0, a1, a2, a3, a4, a5);
    /* 64bc1 */ /* cmp r14d, 0x1 */
    /* 64bc5 */ if ((r14d == 0x1)) goto L_ext_64bf3; /* outside */
    /* 64bc7 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64bcc */ ecx = *(u32*)(rax);
    /* 64bce */ *(u32*)(rsp + 0x84) = ecx;
    /* 64bd5 */ /* test ecx, ecx */
    /* 64bd7 */ if (((ecx & ecx) == 0)) goto L_ext_64c19; /* outside */
    /* 64bd9 */ edi = *(u32*)(rax + 0x62C8);
    /* 64bdf */ xmm0 = *(f64*)(rsp + 0x10);
    /* 64be5 */ fn_6f281(a0, a1, a2, a3, a4, a5);
    /* 64bea */ *(u32*)(rsp + 0x84) = eax;
    /* 64bf1 */ goto L_ext_64c19;
    /* 64bf3 */ eax = *(u32*)(rsp + 0x8C);
    /* 64bfa */ r13d ^= r13d;
    /* 64bfd */ eax |= *(u32*)(rsp + 0x80);
    /* 64c04 */ *(u32*)(rsp + 0x84) = eax;
    /* 64c0b */ if (/* e */ flags) goto L_ext_64e21; /* outside */
    /* 64c11 */ *(u32*)(rsp + 0x84) &= 0x0;
    /* 64c19 */ rdi = r15;
    /* 64c1c */ fn_6d958_getskinnedmeshcomponentsforparttype(a0, a1, a2, a3, a4, a5);
    /* 64c21 */ /* asm: r13, rax */
    /* 64c23 */ /* cmp *(u32*)(rsp + 0x80), 0x0 */
    /* 64c2b */ if ((*(u32*)(rsp + 0x80) == 0x0)) goto L_ext_64e21; /* outside */
    /* 64c31 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64c36 */ /* cmp ebp, 0x1 */
    /* 64c39 */ push(0x3C);
    /* 64c3b */ /* asm: rbx, rax */
    /* 64c3d */ pop(rax);
    /* 64c3e */ /* asm: rax, 0 */
    /* 64c42 */ rbp = *(u64*)(rbx rax * 8 + 0x8);
    /* 64c47 */ rdi = rbp;
    /* 64c4a */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 64c4f */ /* test eax, eax */
    /* 64c51 */ if (((eax & eax) == 0)) goto L_ext_64e21; /* outside */
    /* 64c57 */ r12 = (u64)(rbx + 0x210);
    /* 64c5e */ *(u32*)(rsp + 0x9C) &= 0x0;
    /* 64c66 */ *(u32*)(rsp + 0xB0) &= 0x0;
    /* 64c6e */ *(u32*)(rsp + 0xB4) &= 0x0;
    /* 64c76 */ eax = *(u32*)(rsp + 0x9C);
    /* 64c7d */ /* cmp eax, *(u32*)(rbx + 0x208) */
    /* 64c83 */ if (((s32)eax >= (s32)*(u32*)(rbx + 0x208))) goto L_ext_64d0e; /* outside */
    /* 64c89 */ /* cmp r15, *(u64*)(r12 + 0x18) */
    /* 64c8e */ if ((r15 != *(u64*)(r12 + 0x18))) goto L_ext_64cfe; /* outside */
    /* 64c90 */ eax = *(u32*)(r15 + 0xC);
    /* 64c94 */ /* cmp *(u32*)(r12 + 0x28), eax */
    /* 64c99 */ if ((*(u32*)(r12 + 0x28) != eax)) goto L_ext_64cfe; /* outside */
    /* 64c9b */ esi = *(u32*)(r12 + 0x20);
    /* 64ca0 */ rdi = *(u64*)(r12);
    /* 64ca4 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 64ca9 */ /* test eax, eax */
    /* 64cab */ if (((eax & eax) == 0)) goto L_ext_64cfe; /* outside */
    /* 64cad */ /* cmp *(u32*)(rbx + 0xADA0), 0x0 */
    /* 64cb4 */ if ((*(u32*)(rbx + 0xADA0) != 0x0)) goto L_ext_64cca; /* outside */
    /* 64cb6 */ /* cmp rbp, *(u64*)(r12 + 0x10) */
    /* 64cbb */ if ((rbp != *(u64*)(r12 + 0x10))) goto L_ext_64cca; /* outside */
    /* 64cbd */ edx = *(u32*)(rbx + 0x200);
    /* 64cc3 */ *(u32*)(r12 + 0x2C) = edx;
    /* 64cc8 */ goto L_ext_64ce7;
    /* 64cca */ rsi = *(u64*)(r12);
    /* 64cce */ rdx = rbp;
    /* 64cd1 */ rdi = r15;
    /* 64cd4 */ *(u32*)(rsp + 0xB4) = eax;
    /* 64cdb */ fn_6b45b_chams_unavailable_player_mesh_rejected(a0, a1, a2, a3, a4, a5);
    /* 64ce0 */ eax = *(u32*)(rsp + 0xB4);
    /* 64ce7 */ edx ^= edx;
    /* 64ce9 */ /* cmp *(u64*)(r12), r13 */
    /* 64ced */ *(u32*)(rsp + 0xB4) = eax;
    /* 64cf4 */ dl = (/* e */ flags ? 1 : 0); /* sete */
    /* 64cf7 */ *(u32*)(rsp + 0xB0) |= edx;
    /* 64cfe */ *(u32*)(rsp + 0x9C)++;
    /* 64d05 */ r12 += 0x30;
    /* 64d09 */ goto L_ext_64c76;
    /* 64d0e */ /* cmp *(u32*)(rsp + 0xB0), 0x0 */
    /* 64d16 */ if ((*(u32*)(rsp + 0xB0) != 0x0)) goto L_ext_64d26; /* outside */
    /* 64d18 */ rdx = rbp;
    /* 64d1b */ rsi = r13;
    /* 64d1e */ rdi = r15;
    /* 64d21 */ fn_6b45b_chams_unavailable_player_mesh_rejected(a0, a1, a2, a3, a4, a5);
    /* 64d26 */ /* cmp *(u32*)(rsp + 0xB4), 0x0 */
    /* 64d2e */ if ((*(u32*)(rsp + 0xB4) == 0x0)) goto L_ext_64d44; /* outside */
    /* 64d30 */ eax = *(u32*)(rbx + 0x200);
    /* 64d36 */ push(0x3C);
    /* 64d38 */ pop(rcx);
    /* 64d39 */ /* sign extend for idiv */
    /* 64d3a */ /* rax = rdx:rax s/ ecx */
    /* 64d3c */ /* test edx, edx */
    /* 64d3e */ if (((edx & edx) != 0)) goto L_ext_64e21; /* outside */
    /* 64d44 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64d49 */ /* asm: rbx, rax */
    /* 64d4b */ /* cmp *(u64*)(rbx + 0x10), 0x0 */
    /* 64d50 */ if ((*(u64*)(rbx + 0x10) != 0x0)) goto L_ext_64d79; /* outside */
    /* 64d52 */ rsi = (u64)&str_73a77; /* "GetSkinnedMeshComponentsForPartType" */
    /* 64d59 */ rdi = (u64)&str_73a9b; /* "FortPlayerPawn" */
    /* 64d60 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 64d65 */ *(u64*)(rbx + 0x10) = rax;
    /* 64d69 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64d6e */ /* cmp *(u64*)(rax + 0x10), 0x0 */
    /* 64d73 */ if ((*(u64*)(rax + 0x10) == 0x0)) goto L_ext_64e21; /* outside */
    /* 64d79 */ ebx ^= ebx;
    /* 64d7b */ *(u32*)(rsp + 0x1D1) &= 0x0;
    /* 64d83 */ rdx = (u64)(rsp + 0x1D0);
    /* 64d8b */ rdi = r15;
    /* 64d8e */ *(u32*)(rsp + 0x1D4) &= 0x0;
    /* 64d96 */ *(u64*)(rsp + 0x1D8) &= 0x0;
    /* 64d9f */ *(u64*)(rsp + 0x1E0) &= 0x0;
    /* 64da8 */ *(u8*)(rsp + 0x1D0) = bl;
    /* 64daf */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64db4 */ rsi = *(u64*)(rax + 0x10);
    /* 64db8 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* 64dbd */ /* cmp *(u64*)(rsp + 0x1D8), 0x0 */
    /* 64dc6 */ if ((*(u64*)(rsp + 0x1D8) == 0x0)) goto L_ext_64e09; /* outside */
    /* 64dc8 */ eax = *(u32*)(rsp + 0x1E0);
    /* 64dcf */ edx = (u64)(rax - 0x1);
    /* 64dd2 */ /* cmp edx, 0x1F */
    /* 64dd5 */ if (((u32)edx > (u32)0x1F)) goto L_ext_64e09; /* outside */
    /* 64dd7 */ /* cmp eax, *(u32*)(rsp + 0x1E4) */
    /* 64dde */ if (((s32)eax > (s32)*(u32*)(rsp + 0x1E4))) goto L_ext_64e09; /* outside */
    /* 64de0 */ r12d ^= r12d;
    /* 64de3 */ /* cmp *(u32*)(rsp + 0x1E0), r12d */
    /* 64deb */ if (((s32)*(u32*)(rsp + 0x1E0) <= (s32)r12d)) goto L_ext_64e09; /* outside */
    /* 64ded */ rax = *(u64*)(rsp + 0x1D8);
    /* 64df5 */ rdx = rbp;
    /* 64df8 */ rdi = r15;
    /* 64dfb */ rsi = *(u64*)(rax r12 * 8);
    /* 64dff */ r12++;
    /* 64e02 */ fn_6b45b_chams_unavailable_player_mesh_rejected(a0, a1, a2, a3, a4, a5);
    /* 64e07 */ goto L_ext_64de3;
    /* 64e09 */ rdi = *(u64*)(rsp + 0x1D8);
    /* 64e11 */ ebx++;
    /* 64e13 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 64e18 */ /* cmp ebx, 0x6 */
    /* 64e1b */ if ((ebx != 0x6)) goto L_ext_64d7b; /* outside */
    /* 64e21 */ /* cmp *(u8*)(rsp + 0x50), 0x0 */
    /* 64e26 */ if ((*(u8*)(rsp + 0x50) == 0x0)) goto L_ext_6507c; /* outside */
    /* 64e2c */ rax = *(u64*)(rsp + 0x28);
    /* 64e31 */ /* cmp *(u32*)(rax + 0xF8B0), 0x0 */
    /* 64e38 */ if ((*(u32*)(rax + 0xF8B0) == 0x0)) goto L_ext_6507c; /* outside */
    /* 64e3e */ rax = *(u64*)(rsp + 0x8);
    /* 64e43 */ ebx = *(u32*)(rsp + 0xD4);
    /* 64e4a */ ebp = *(u32*)(rsp + 0xD0);
    /* 64e51 */ r12 = *(u64*)(rax + 0x270);
    /* 64e58 */ rdi = r12;
    /* 64e5b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 64e60 */ /* test eax, eax */
    /* 64e62 */ if (((eax & eax) == 0)) goto L_ext_6507c; /* outside */
    /* 64e68 */ rax = *(u64*)(rsp + 0x78);
    /* 64e6d */ cl = *(u8*)(r12 + 0xF51);
    /* 64e75 */ /* cmp *(u8*)(rax + 0xF51), cl */
    /* 64e7b */ if ((*(u8*)(rax + 0xF51) == cl)) goto L_ext_6507c; /* outside */
    /* 64e81 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64e86 */ rdx = (u64)(rsp + 0x1D0);
    /* 64e8e */ rdi = r13;
    /* 64e91 */ rsi = *(u64*)(rax + 0x60);
    /* 64e95 */ fn_6e7f2(a0, a1, a2, a3, a4, a5);
    /* 64e9a */ /* test eax, eax */
    /* 64e9c */ if (((eax & eax) != 0)) goto L_ext_64eb6; /* outside */
    /* 64e9e */ rsi = (u64)(rsp + 0x1D0);
    /* 64ea6 */ rdi = r15;
    /* 64ea9 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 64eae */ /* test eax, eax */
    /* 64eb0 */ if (((eax & eax) == 0)) goto L_ext_6507c; /* outside */
    /* 64eb6 */ rdi = *(u64*)(rsp + 0x8);
    /* 64ebb */ rdx = (u64)(rsp + 0x148);
    /* 64ec3 */ rsi = (u64)(rsp + 0x1D0);
    /* 64ecb */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 64ed0 */ /* test eax, eax */
    /* 64ed2 */ if (((eax & eax) == 0)) goto L_ext_6507c; /* outside */
    /* 64ed8 */ xmm1 = *(f64*)(rsp + 0x148);
    /* 64ee1 */ xmm2 = *(f64*)(g_74020);
    /* 64ee9 */ /* asm: xmm1, xmm2 */
    /* 64eed */ if (/* be */ flags) goto L_ext_6507c; /* outside */
    /* 64ef3 */ xmm0 = *(f64*)(g_74028);
    /* 64efb */ /* asm: xmm0, xmm1 */
    /* 64eff */ if (/* be */ flags) goto L_ext_6507c; /* outside */
    /* 64f05 */ xmm6 = *(f64*)(rsp + 0x150);
    /* 64f0e */ /* asm: xmm6, xmm2 */
    /* 64f12 */ if (/* be */ flags) goto L_ext_6507c; /* outside */
    /* 64f18 */ /* asm: xmm0, xmm6 */
    /* 64f1c */ if (/* be */ flags) goto L_ext_6507c; /* outside */
    /* 64f22 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 64f27 */ /* asm: xmm7, ebp */
    /* 64f2b */ xmm0 = *(f64*)(g_73fe8);
    /* 64f33 */ /* asm: rdx, rax */
    /* 64f35 */ eax = *(u32*)(rdx + 0xF8B4);
    /* 64f3b */ /* asm: xmm7, xmm0 */
    /* 64f3f */ /* cmp eax, 0x1 */
    /* 64f42 */ if ((eax != 0x1)) goto L_ext_64f4d; /* outside */
    /* 64f44 */ eax = (u64)(rbx - 0x10);
    /* 64f47 */ /* asm: xmm5, eax */
    /* 64f4b */ goto L_ext_64f64;
    /* 64f4d */ /* cmp eax, 0x2 */
    /* 64f50 */ if ((eax == 0x2)) goto L_ext_64f5c; /* outside */
    /* 64f52 */ /* asm: xmm5, ebx */
    /* 64f56 */ /* asm: xmm5, xmm0 */
    /* 64f5a */ goto L_ext_64f64;
    /* 64f5c */ xmm5 = *(f64*)(g_74260);
    /* 64f64 */ xmm0 = *(f64*)(g_74158);
    /* 64f6c */ xmm2 = xmm1;
    /* 64f6f */ xmm3 = xmm6;
    /* 64f72 */ /* asm: xmm2, xmm7 */
    /* 64f76 */ /* asm: xmm3, xmm5 */
    /* 64f7a */ /* asm: xmm0, xmm1 */
    /* 64f7e */ if (/* be */ flags) goto L_ext_64f8a; /* outside */
    /* 64f80 */ /* asm: xmm0, xmm7 */
    /* 64f84 */ /* asm: xmm0, xmm2 */
    /* 64f88 */ goto L_ext_64f92;
    /* 64f8a */ xmm0 = *(f64*)(g_74018);
    /* 64f92 */ ebp -= 0x8;
    /* 64f95 */ /* asm: xmm4, ebp */
    /* 64f99 */ /* asm: xmm1, xmm4 */
    /* 64f9d */ if (/* be */ flags) goto L_ext_64faa; /* outside */
    /* 64f9f */ /* asm: xmm4, xmm7 */
    /* 64fa3 */ /* asm: xmm4, xmm2 */
    /* 64fa7 */ xmm0 = xmm4;
    /* 64faa */ xmm1 = *(f64*)(g_74158);
    /* 64fb2 */ /* asm: xmm1, xmm6 */
    /* 64fb6 */ if (/* be */ flags) goto L_ext_64fca; /* outside */
    /* 64fb8 */ /* asm: xmm1, xmm5 */
    /* 64fbc */ /* asm: xmm1, xmm3 */
    /* 64fc0 */ xmm4 = xmm1;
    /* 64fc3 */ /* asm: xmm4, xmm0 */
    /* 64fc7 */ xmm0 = xmm4;
    /* 64fca */ ebx -= 0x8;
    /* 64fcd */ /* asm: xmm1, ebx */
    /* 64fd1 */ /* asm: xmm6, xmm1 */
    /* 64fd5 */ if (/* be */ flags) goto L_ext_64fe9; /* outside */
    /* 64fd7 */ /* asm: xmm1, xmm5 */
    /* 64fdb */ /* asm: xmm1, xmm3 */
    /* 64fdf */ xmm4 = xmm1;
    /* 64fe2 */ /* asm: xmm4, xmm0 */
    /* 64fe6 */ xmm0 = xmm4;
    /* 64fe9 */ xmm1 = 0;
    /* 64fec */ /* asm: xmm0, xmm1 */
    /* 64ff0 */ if (/* be */ flags) goto L_ext_6507c; /* outside */
    /* 64ff6 */ xmm4 = *(f64*)(g_74018);
    /* 64ffe */ /* asm: xmm4, xmm0 */
    /* 65002 */ if (/* b */ flags) goto L_ext_6507c; /* outside */
    /* 65004 */ xmm6 = xmm3;
    /* 65007 */ xmm1 = xmm2;
    /* 6500a */ /* asm: xmm6, xmm3 */
    /* 6500e */ /* asm: xmm1, xmm2 */
    /* 65012 */ /* asm: xmm1, xmm6 */
    /* 65016 */ /* asm: xmm4, xmm1 */
    /* 6501a */ if (/* a */ flags) goto L_ext_6507c; /* outside */
    /* 6501c */ /* asm: xmm2, xmm0 */
    /* 65020 */ rax = xmm5;
    /* 65025 */ rcx = xmm7;
    /* 6502a */ xmm4 = *(f64*)(rsp + 0x30);
    /* 65030 */ /* asm: xmm3, xmm0 */
    /* 65034 */ /* asm: xmm6, dword ptr [rdx + 0xf8b8] */
    /* 6503c */ /* asm: rdx, rax */
    /* 6503e */ rdi = *(u64*)(rsp + 0x20);
    /* 65043 */ /* asm: xmm6, dword ptr [rip + 0xefe5] */
    /* 6504b */ /* asm: rcx, rax */
    /* 6504d */ xmm1 = rdx;
    /* 65052 */ xmm0 = rax;
    /* 65057 */ /* asm: xmm2, xmm7 */
    /* 6505b */ /* asm: xmm3, xmm5 */
    /* 6505f */ xmm5 = *(f64*)(rsp + 0x40);
    /* 65065 */ *(f64*)(rsp + 0x148) = xmm2;
    /* 6506e */ *(f64*)(rsp + 0x150) = xmm3;
    /* 65077 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6507c */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 65081 */ xmm0 = *(f64*)(rsp + 0x10);
    /* 65087 */ /* asm: rdx, rax */
    /* 65089 */ edi = *(u32*)(rdx + 0x62CC);
    /* 6508f */ fn_6f281(a0, a1, a2, a3, a4, a5);
    /* 65094 */ /* asm: ecx, eax */
    /* 65095 */ /* test ecx, ecx */
    /* 65097 */ if (((ecx & ecx) == 0)) goto L_ext_650b7; /* outside */
    /* 65099 */ r9d ^= r9d;
    /* 6509c */ /* cmp *(u32*)(rdx + 0xD0), 0x0 */
    /* 650a3 */ r9b = ((*(u32*)(rdx + 0xD0) != 0x0) ? 1 : 0); /* setne */
    /* 650a7 */ eax ^= eax;
    /* 650a9 */ /* cmp *(u32*)(rdx + 0x198), 0x0 */
    /* 650b0 */ al = ((*(u32*)(rdx + 0x198) != 0x0) ? 1 : 0); /* setne */
    /* 650b3 */ eax += eax;
    /* 650b5 */ goto L_ext_650bc;
    /* 650b7 */ r9d ^= r9d;
    /* 650ba */ eax ^= eax;
    /* 650bc */ r9d |= eax;
    /* 650bf */ eax = *(u32*)(rsp + 0x8C);
    /* 650c6 */ eax &= ecx;
    /* 650c8 */ if (/* e */ flags) goto L_ext_650d9; /* outside */
    /* 650ca */ eax ^= eax;
    /* 650cc */ /* cmp *(u32*)(rdx + 0x6214), 0x0 */
    /* 650d3 */ al = ((*(u32*)(rdx + 0x6214) != 0x0) ? 1 : 0); /* setne */
    /* 650d6 */ eax <<= 0x2;
    /* 650d9 */ r9d |= eax;
    /* 650dc */ /* test r14d, r14d */
    /* 650df */ if (((r14d & r14d) != 0)) goto L_ext_65107; /* outside */
    /* 650e1 */ eax = *(u32*)(rdx + 0x6218);
    /* 650e7 */ *(u32*)(rsp + 0x60) = eax;
    /* 650eb */ /* test eax, eax */
    /* 650ed */ if (((eax & eax) == 0)) goto L_ext_65107; /* outside */
    /* 650ef */ edi = *(u32*)(rdx + 0x62D0);
    /* 650f5 */ xmm0 = *(f64*)(rsp + 0x10);
    /* 650fb */ fn_6f281(a0, a1, a2, a3, a4, a5);
    /* 65100 */ eax <<= 0x3;
    /* 65103 */ *(u32*)(rsp + 0x60) = eax;
    /* 65107 */ r9d |= *(u32*)(rsp + 0x60);
    /* 6510c */ if (/* e */ flags) goto L_ext_65144; /* outside */
    /* 6510e */ /* cmp *(u8*)(rsp + 0x9B), 0x0 */
    /* 65116 */ if ((*(u8*)(rsp + 0x9B) == 0x0)) goto L_ext_65144; /* outside */
    /* 65118 */ rdx = *(u64*)(rsp + 0x78);
    /* 6511d */ rsi = *(u64*)(rsp + 0x8);
    /* 65122 */ r8 = r13;
    /* 65125 */ rcx = r15;
    /* 65128 */ xmm1 = *(f64*)(rsp + 0x30);
    /* 6512e */ xmm2 = *(f64*)(rsp + 0x40);
    /* 65134 */ xmm0 = *(f64*)(rsp + 0x10);
    /* 6513a */ rdi = *(u64*)(rsp + 0x20);
    /* 6513f */ fn_67e9b(a0, a1, a2, a3, a4, a5);
    /* 65144 */ r14d &= 0x1;
    /* 65148 */ if (/* e */ flags) goto L_ext_651c4; /* outside */
    /* 6514a */ /* cmp *(u8*)(rsp + 0x9B), 0x0 */
    /* 65152 */ if ((*(u8*)(rsp + 0x9B) == 0x0)) goto L_ext_651c4; /* outside */
    /* 65154 */ rsi = (u64)(rsp + 0x1D0);
    /* 6515c */ rdi = r15;
    /* 6515f */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 65164 */ /* test eax, eax */
    /* 65166 */ if (((eax & eax) == 0)) goto L_ext_651c4; /* outside */
    /* 65168 */ rdi = *(u64*)(rsp + 0x8);
    /* 6516d */ rdx = (u64)(rsp + 0x148);
    /* 65175 */ rsi = (u64)(rsp + 0x1D0);
    /* 6517d */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 65182 */ /* test eax, eax */
    /* 65184 */ if (((eax & eax) == 0)) goto L_ext_651c4; /* outside */
    /* 65186 */ xmm6 = *(f64*)(g_74290);
    /* 6518e */ xmm3 = *(f64*)(g_74050);
    /* 65196 */ xmm0 = *(f64*)(rsp + 0x148);
    /* 6519f */ xmm4 = *(f64*)(rsp + 0x30);
    /* 651a5 */ xmm1 = *(f64*)(rsp + 0x150);
    /* 651ae */ xmm5 = *(f64*)(rsp + 0x40);
    /* 651b4 */ xmm2 = xmm3;
    /* 651b7 */ /* asm: xmm0, xmm6 */
    /* 651bb */ /* asm: xmm1, xmm6 */
    /* 651bf */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 651c4 */ /* test *(u8*)(rsp + 0x84), 0x1 */
    /* 651cc */ if (((*(u8*)(rsp + 0x84) & 0x1) == 0)) goto L_ext_65402; /* outside */
    /* 651d2 */ /* test r13, r13 */
    /* 651d5 */ if (((r13 & r13) == 0)) goto L_ext_65402; /* outside */
    /* 651db */ rdi = (u64)(rsp + 0x148);
    /* 651e3 */ eax ^= eax;
    /* 651e5 */ push(0x12);
    /* 651e7 */ pop(rcx);
    /* 651e8 */ /* asm: dword ptr [rdi], eax */
    /* 651ea */ rdi = r13;
    /* 651ed */ rdx = (u64)(rsp + 0x118);
    /* 651f5 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 651fa */ rsi = *(u64*)(rax + 0x38);
    /* 651fe */ fn_6e7f2(a0, a1, a2, a3, a4, a5);
    /* 65203 */ /* test eax, eax */
    /* 65205 */ if (((eax & eax) == 0)) goto L_ext_65402; /* outside */
    /* 6520b */ rdi = *(u64*)(rsp + 0x8);
    /* 65210 */ rdx = (u64)(rsp + 0x1D0);
    /* 65218 */ rsi = (u64)(rsp + 0x118);
    /* 65220 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 65225 */ /* test eax, eax */
    /* 65227 */ if (((eax & eax) == 0)) goto L_ext_65402; /* outside */
    /* 6522d */ xmm0 = *(f64*)(rsp + 0x1D0);
    /* 65236 */ xmm1 = *(f64*)(g_744a8);
    /* 6523e */ /* asm: xmm1, xmm0 */
    /* 65242 */ if (/* a */ flags) goto L_ext_65402; /* outside */
    /* 65248 */ eax = *(u32*)(rsp + 0xD0);
    /* 6524f */ eax += 0x40;
    /* 65252 */ /* asm: xmm1, eax */
    /* 65256 */ /* asm: xmm0, xmm1 */
    /* 6525a */ if (/* a */ flags) goto L_ext_65402; /* outside */
    /* 65260 */ xmm0 = *(f64*)(rsp + 0x1D8);
    /* 65269 */ xmm1 = *(f64*)(g_744b0);
    /* 65271 */ /* asm: xmm1, xmm0 */
    /* 65275 */ if (/* a */ flags) goto L_ext_65402; /* outside */
    /* 6527b */ eax = *(u32*)(rsp + 0xD4);
    /* 65282 */ eax -= -0x80;
    /* 65285 */ /* asm: xmm1, eax */
    /* 65289 */ /* asm: xmm0, xmm1 */
    /* 6528d */ if (/* a */ flags) goto L_ext_65402; /* outside */
    /* 65293 */ *(u32*)(rsp + 0x148) = 0x1;
    /* 6529e */ push(0x1);
    /* 652a0 */ pop(rbx);
    /* 652a1 */ /* cmp rbx, 0x11 */
    /* 652a5 */ if ((rbx == 0x11)) goto L_ext_652b5; /* outside */
    /* 652a7 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 652ac */ edx = ebx;
    /* 652ae */ rsi = *(u64*)(rax rdx * 8 + 0x38);
    /* 652b3 */ goto L_ext_652c1;
    /* 652b5 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 652ba */ rsi = *(u64*)(rax + 0xC0);
    /* 652c1 */ rdx = (u64)(rsp + 0x130);
    /* 652c9 */ rdi = r13;
    /* 652cc */ fn_6e7f2(a0, a1, a2, a3, a4, a5);
    /* 652d1 */ /* test eax, eax */
    /* 652d3 */ if (((eax & eax) == 0)) goto L_ext_652fd; /* outside */
    /* 652d5 */ rax = rbx;
    /* 652d8 */ rdi = *(u64*)(rsp + 0x8);
    /* 652dd */ rsi = (u64)(rsp + 0x130);
    /* 652e5 */ rax <<= 0x4;
    /* 652e9 */ rdx = (u64)(rsp rax + 0x1D0);
    /* 652f1 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 652f6 */ *(u32*)(rsp rbx * 4 + 0x148) = eax;
    /* 652fd */ rbx++;
    /* 65300 */ /* cmp rbx, 0x12 */
    /* 65304 */ if ((rbx != 0x12)) goto L_ext_652a1; /* outside */
    /* 65306 */ r12 = (u64)&g_776f0;
    /* 6530d */ rbp = *(u64*)(rsp + 0xA0);
    /* 65315 */ rbx = (u64)(r12 + 0x20);
    /* 6531a */ edx = (u8)*(u8*)(r12);
    /* 6531f */ /* cmp *(u32*)(rsp rdx * 4 + 0x148), 0x0 */
    /* 65327 */ if ((*(u32*)(rsp rdx * 4 + 0x148) == 0x0)) goto L_ext_65392; /* outside */
    /* 65329 */ ecx = (u8)*(u8*)(r12 + 0x1);
    /* 6532f */ /* cmp *(u32*)(rsp rcx * 4 + 0x148), 0x0 */
    /* 65337 */ if ((*(u32*)(rsp rcx * 4 + 0x148) == 0x0)) goto L_ext_65392; /* outside */
    /* 65339 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6533e */ rcx <<= 0x4;
    /* 65342 */ rdx <<= 0x4;
    /* 65346 */ xmm5 = *(f64*)(rsp + 0xA8);
    /* 6534f */ /* asm: xmm6, dword ptr [rax + 0x1ac] */
    /* 65357 */ rdi = *(u64*)(rsp + 0x20);
    /* 6535c */ xmm4 = rbp;
    /* 65361 */ /* asm: xmm6, dword ptr [rip + 0xecc7] */
    /* 65369 */ xmm0 = *(f64*)(rsp rdx + 0x1D0);
    /* 65372 */ xmm2 = *(f64*)(rsp rcx + 0x1D0);
    /* 6537b */ xmm3 = *(f64*)(rsp rcx + 0x1D8);
    /* 65384 */ xmm1 = *(f64*)(rsp rdx + 0x1D8);
    /* 6538d */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 65392 */ r12 += 0x2;
    /* 65396 */ /* cmp rbx, r12 */
    /* 65399 */ if ((rbx != r12)) goto L_ext_6531a; /* outside */
    /* 6539f */ /* cmp *(u32*)(rsp + 0x188), 0x0 */
    /* 653a7 */ if ((*(u32*)(rsp + 0x188) == 0x0)) goto L_ext_65402; /* outside */
    /* 653a9 */ /* cmp *(u32*)(rsp + 0x18C), 0x0 */
    /* 653b1 */ if ((*(u32*)(rsp + 0x18C) == 0x0)) goto L_ext_65402; /* outside */
    /* 653b3 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 653b8 */ xmm4 = *(f64*)(rsp + 0x30);
    /* 653be */ rdi = *(u64*)(rsp + 0x20);
    /* 653c3 */ /* asm: xmm6, dword ptr [rax + 0x1ac] */
    /* 653cb */ xmm5 = *(f64*)(rsp + 0x40);
    /* 653d1 */ /* asm: xmm6, dword ptr [rip + 0xec57] */
    /* 653d9 */ xmm2 = *(f64*)(rsp + 0x2E0);
    /* 653e2 */ xmm3 = *(f64*)(rsp + 0x2E8);
    /* 653eb */ xmm0 = *(f64*)(rsp + 0x2D0);
    /* 653f4 */ xmm1 = *(f64*)(rsp + 0x2D8);
    /* 653fd */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 65402 */ *(u64*)(rsp + 0x90)++;
    /* 6540a */ goto L_ext_64950;
    /* 6540f */ /* cmp *(u32*)(rsp + 0x80), 0x0 */
    /* 65417 */ if ((*(u32*)(rsp + 0x80) == 0x0)) goto L_ext_65432; /* outside */
    /* 65419 */ rax = *(u64*)(rsp + 0x28);
    /* 6541e */ /* cmp *(u32*)(rax + 0x1B0), 0x0 */
    /* 65425 */ al = ((*(u32*)(rax + 0x1B0) == 0x0) ? 1 : 0); /* sete */
    /* 65428 */ eax = (u8)al;
    /* 6542b */ *(u32*)(rsp + 0x88) = eax;
    /* 65432 */ edi = *(u32*)(rsp + 0x88);
    /* 65439 */ fn_6d63e(a0, a1, a2, a3, a4, a5);
    /* 6543e */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 65443 */ *(u32*)(rsp + 0x28) = eax;
    /* 65447 */ /* test eax, eax */
    /* 65449 */ if (((eax & eax) != 0)) goto L_ext_65a75; /* outside */
    /* 6544f */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 65454 */ /* asm: rbx, rax */
    /* 65456 */ /* cmp *(u32*)(rbx + 0x635C), 0x0 */
    /* 6545d */ if ((*(u32*)(rbx + 0x635C) != 0x0)) goto L_ext_65469; /* outside */
    /* 6545f */ fn_6f14d(a0, a1, a2, a3, a4, a5);
    /* 65464 */ goto L_ext_65a75;
    /* 65469 */ rax = (u64)&g_3d810;
    /* 65470 */ /* cmp *(u64*)(rax + 0x1BDB0), 0x0 */
    /* 65478 */ if ((*(u64*)(rax + 0x1BDB0) == 0x0)) goto L_ext_65a75; /* outside */
    /* 6547e */ rax -= 0x34870;
    /* 65484 */ call rax;
    /* 65486 */ /* asm: rbp, rax */
    /* 65488 */ rdi = rbp;
    /* 6548b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 65490 */ /* test eax, eax */
    /* 65492 */ if (((eax & eax) == 0)) goto L_ext_6545f; /* outside */
    /* 65494 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 65499 */ /* asm: r13, rax */
    /* 6549b */ /* cmp rbp, *(u64*)(rbx + 0x93A8) */
    /* 654a2 */ if ((rbp != *(u64*)(rbx + 0x93A8))) goto L_ext_654af; /* outside */
    /* 654a4 */ eax = *(u32*)(rbx + 0x93C0);
    /* 654aa */ /* cmp *(u32*)(rbp + 0xC), eax */
    /* 654ad */ if ((*(u32*)(rbp + 0xC) == eax)) goto L_ext_654be; /* outside */
    /* 654af */ fn_6f14d(a0, a1, a2, a3, a4, a5);
    /* 654b4 */ *(u64*)(rbx + 0x93A0) &= 0x0;
    /* 654bc */ goto L_ext_654cb;
    /* 654be */ /* cmp r13, *(u64*)(rbx + 0x93A0) */
    /* 654c5 */ if (((u64)r13 < (u64)*(u64*)(rbx + 0x93A0))) goto L_ext_6560d; /* outside */
    /* 654cb */ r12d = *(u32*)(rbx + 0x93C4);
    /* 654d2 */ /* test r12d, r12d */
    /* 654d5 */ if (((r12d & r12d) != 0)) goto L_ext_6560d; /* outside */
    /* 654db */ r13 += 0x7A120;
    /* 654e2 */ edi ^= edi;
    /* 654e4 */ *(u32*)(rbx + 0x93C4) = 0x1;
    /* 654ee */ *(u64*)(rbx + 0x93A0) = r13;
    /* 654f5 */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 654fa */ rdi = rbp;
    /* 654fd */ *(u64*)(rsp + 0x30) = rax;
    /* 65502 */ /* asm: rsi, rax */
    /* 65504 */ fn_6ec6b(a0, a1, a2, a3, a4, a5);
    /* 65509 */ *(u64*)(rsp + 0x1E8) = rdx;
    /* 65511 */ r13 = rax;
    /* 65514 */ r15d = *(u32*)(rsp + 0x1E8);
    /* 6551c */ *(u64*)(rsp + 0x1E0) = rax;
    /* 65524 */ eax = *(u32*)(rsp + 0x1EC);
    /* 6552b */ *(u32*)(rsp + 0x10) = eax;
    /* 6552f */ fn_6f14d(a0, a1, a2, a3, a4, a5);
    /* 65534 */ /* cmp r15d, *(u32*)(rsp + 0x10) */
    /* 65539 */ if (((s32)r15d > (s32)*(u32*)(rsp + 0x10))) goto L_ext_655ee; /* outside */
    /* 6553f */ /* cmp r15d, 0x8000 */
    /* 65546 */ if (((u32)r15d > (u32)0x8000)) goto L_ext_655ee; /* outside */
    /* 6554c */ /* test r15d, r15d */
    /* 6554f */ if (((r15d & r15d) == 0)) goto L_ext_6555a; /* outside */
    /* 65551 */ /* test r13, r13 */
    /* 65554 */ if (((r13 & r13) == 0)) goto L_ext_655ee; /* outside */
    /* 6555a */ r14d ^= r14d;
    /* 6555d */ /* cmp r15d, r14d */
    /* 65560 */ if (((s32)r15d <= (s32)r14d)) goto L_ext_655d4; /* outside */
    /* 65562 */ /* cmp r12d, 0x800 */
    /* 65569 */ if ((r12d == 0x800)) goto L_ext_655d4; /* outside */
    /* 6556b */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 65570 */ /* test eax, eax */
    /* 65572 */ if (((eax & eax) != 0)) goto L_ext_655d4; /* outside */
    /* 65574 */ rdx = *(u64*)(r13 r14 * 8);
    /* 65579 */ rsi = *(u64*)(rsp + 0x30);
    /* 6557e */ rdi = rdx;
    /* 65581 */ *(u64*)(rsp + 0x40) = rdx;
    /* 65586 */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 6558b */ /* test eax, eax */
    /* 6558d */ if (((eax & eax) == 0)) goto L_ext_655cf; /* outside */
    /* 6558f */ rsi = *(u64*)(rsp + 0x40);
    /* 65594 */ rdi = *(u64*)(rsp + 0x8);
    /* 65599 */ fn_6da59(a0, a1, a2, a3, a4, a5);
    /* 6559e */ xmm6 = 0;
    /* 655a1 */ /* asm: xmm6, xmm0 */
    /* 655a5 */ if (/* a */ flags) goto L_ext_655cf; /* outside */
    /* 655a7 */ /* asm: xmm1, dword ptr [rbx + 0x6360] */
    /* 655af */ /* asm: xmm0, xmm1 */
    /* 655b3 */ if (/* a */ flags) goto L_ext_655cf; /* outside */
    /* 655b5 */ rdx = *(u64*)(rsp + 0x40);
    /* 655ba */ eax = r12d;
    /* 655bd */ r12d++;
    /* 655c0 */ *(u64*)(r13 rax * 8) = rdx;
    /* 655c5 */ edx = *(u32*)(rdx + 0xC);
    /* 655c8 */ *(u32*)(rbx rax * 4 + 0x73A0) = edx;
    /* 655cf */ r14++;
    /* 655d2 */ goto L_ext_6555d;
    /* 655d4 */ eax = *(u32*)(rsp + 0x10);
    /* 655d8 */ *(u64*)(rbx + 0x7390) = r13;
    /* 655df */ *(u32*)(rbx + 0x7398) = r12d;
    /* 655e6 */ *(u32*)(rbx + 0x739C) = eax;
    /* 655ec */ goto L_ext_655f6;
    /* 655ee */ rdi = r13;
    /* 655f1 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 655f6 */ eax = *(u32*)(rbp + 0xC);
    /* 655f9 */ *(u64*)(rbx + 0x93A8) = rbp;
    /* 65600 */ *(u32*)(rbx + 0x93C4) &= 0x0;
    /* 65607 */ *(u32*)(rbx + 0x93C0) = eax;
    /* 6560d */ r12d ^= r12d;
    /* 65610 */ /* cmp *(u32*)(rbx + 0x7398), r12d */
    /* 65617 */ if (((s32)*(u32*)(rbx + 0x7398) <= (s32)r12d)) goto L_ext_65a75; /* outside */
    /* 6561d */ /* cmp *(u32*)(rsp + 0x28), 0x80 */
    /* 65625 */ if ((*(u32*)(rsp + 0x28) == 0x80)) goto L_ext_65a75; /* outside */
    /* 6562b */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 65630 */ /* test eax, eax */
    /* 65632 */ if (((eax & eax) != 0)) goto L_ext_65a75; /* outside */
    /* 65638 */ rax = *(u64*)(rbx + 0x7390);
    /* 6563f */ esi = *(u32*)(rbx r12 * 4 + 0x73A0);
    /* 65647 */ r13 = *(u64*)(rax r12 * 8);
    /* 6564b */ rdi = r13;
    /* 6564e */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 65653 */ /* test eax, eax */
    /* 65655 */ if (((eax & eax) == 0)) goto L_ext_65a6d; /* outside */
    /* 6565b */ edi ^= edi;
    /* 6565d */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 65662 */ rdi = r13;
    /* 65665 */ /* asm: rsi, rax */
    /* 65667 */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 6566c */ /* test eax, eax */
    /* 6566e */ if (((eax & eax) == 0)) goto L_ext_65a6d; /* outside */
    /* 65674 */ r14 = *(u64*)(r13 + 0x370);
    /* 6567b */ rdi = r14;
    /* 6567e */ fn_6c071_heal(a0, a1, a2, a3, a4, a5);
    /* 65683 */ /* asm: r15d, eax */
    /* 65685 */ /* test r15d, r15d */
    /* 65688 */ if (((r15d & r15d) /* s */)) goto L_ext_65a6d; /* outside */
    /* 6568e */ eax = r15d;
    /* 65691 */ /* cmp *(u32*)(rbx rax * 4 + 0x6364), 0x0 */
    /* 65699 */ if ((*(u32*)(rbx rax * 4 + 0x6364) == 0x0)) goto L_ext_65a6d; /* outside */
    /* 6569f */ rax = *(u64*)(r14);
    /* 656a2 */ /* test rax, rax */
    /* 656a5 */ if (((rax & rax) == 0)) goto L_ext_656b3; /* outside */
    /* 656a7 */ rax = *(u64*)(rax + 0x330);
    /* 656ae */ /* test rax, rax */
    /* 656b1 */ if (((rax & rax) != 0)) goto L_ext_656ba; /* outside */
    /* 656b3 */ ebp = 0xFF;
    /* 656b8 */ goto L_ext_656c2;
    /* 656ba */ rdi = r14;
    /* 656bd */ call rax;
    /* 656bf */ ebp = (u8)al;
    /* 656c2 */ /* test r15d, r15d */
    /* 656c7 */ eax = *(u32*)(rbx + 0x6370);
    /* 656cd */ /* test eax, eax */
    /* 656cf */ if (((eax & eax) == 0)) goto L_ext_656e4; /* outside */
    /* 656d1 */ /* cmp ebp, 0x6 */
    /* 656d4 */ if (((s32)ebp > (s32)0x6)) goto L_ext_65a6d; /* outside */
    /* 656da */ eax--;
    /* 656dc */ /* cmp ebp, eax */
    /* 656de */ if ((ebp != eax)) goto L_ext_65a6d; /* outside */
    /* 656e4 */ rdi = *(u64*)(rsp + 0x8);
    /* 656e9 */ rsi = r13;
    /* 656ec */ fn_6da59(a0, a1, a2, a3, a4, a5);
    /* 656f1 */ xmm7 = 0;
    /* 656f4 */ /* asm: xmm7, xmm0 */
    /* 656f8 */ *(f64*)(rsp + 0x10) = xmm0;
    /* 656fe */ if (/* a */ flags) goto L_ext_65a6d; /* outside */
    /* 65704 */ /* asm: xmm1, dword ptr [rbx + 0x6360] */
    /* 6570c */ /* asm: xmm0, xmm1 */
    /* 65710 */ if (/* a */ flags) goto L_ext_65a6d; /* outside */
    /* 65716 */ rsi = (u64)(rsp + 0x130);
    /* 6571e */ rdi = r13;
    /* 65721 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 65726 */ /* test eax, eax */
    /* 65728 */ if (((eax & eax) == 0)) goto L_ext_65a6d; /* outside */
    /* 6572e */ rdi = *(u64*)(rsp + 0x8);
    /* 65733 */ rdx = (u64)(rsp + 0xE8);
    /* 6573b */ rsi = (u64)(rsp + 0x130);
    /* 65743 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 65748 */ /* test eax, eax */
    /* 6574a */ if (((eax & eax) == 0)) goto L_ext_65a6d; /* outside */
    /* 65750 */ xmm1 = *(f64*)(rsp + 0xE8);
    /* 65759 */ xmm6 = 0;
    /* 6575c */ /* asm: xmm6, xmm1 */
    /* 65760 */ if (/* a */ flags) goto L_ext_65a6d; /* outside */
    /* 65766 */ /* asm: xmm2, dword ptr [rbx + 0x6384] */
    /* 6576e */ /* asm: xmm1, xmm2 */
    /* 65772 */ if (/* a */ flags) goto L_ext_65a6d; /* outside */
    /* 65778 */ xmm1 = *(f64*)(rsp + 0xF0);
    /* 65781 */ xmm7 = 0;
    /* 65784 */ /* asm: xmm7, xmm1 */
    /* 65788 */ if (/* a */ flags) goto L_ext_65a6d; /* outside */
    /* 6578e */ /* asm: xmm0, dword ptr [rbx + 0x6388] */
    /* 65796 */ /* asm: xmm1, xmm0 */
    /* 6579a */ if (/* a */ flags) goto L_ext_65a6d; /* outside */
    /* 657a0 */ r15 = (u64)(rsp + 0x148);
    /* 657a8 */ rdi = r14;
    /* 657ab */ rsi = r15;
    /* 657ae */ fn_6e40c(a0, a1, a2, a3, a4, a5);
    /* 657b3 */ *(u64*)(rsp + 0xF8) = rax;
    /* 657bb */ *(u64*)(rsp + 0x100) = rdx;
    /* 657c3 */ /* test rax, rax */
    /* 657c6 */ if (((rax & rax) == 0)) goto L_ext_65a6d; /* outside */
    /* 657cc */ eax = *(u32*)(rsp + 0x100);
    /* 657d3 */ r13d = (u64)(rax - 0x1);
    /* 657d7 */ eax ^= eax;
    /* 657d9 */ /* cmp r13d, eax */
    /* 657dc */ r14 = (u64)(rsp + 0x1D0);
    /* 657e4 */ if (/* le */ flags) goto L_ext_657f5; /* outside */
    /* 657e6 */ dx = *(u16*)(r15 rax * 2);
    /* 657eb */ *(u16*)(r14 rax * 2) = dx;
    /* 657f0 */ rax++;
    /* 657f3 */ goto L_ext_657d9;
    /* 657f5 */ xmm0 = *(f64*)(rsp + 0x10);
    /* 657fb */ push(0x10);
    /* 657fd */ rdx = (u64)&str_73dfb; /* "  %.0fm" */
    /* 65804 */ al = 0x1;
    /* 65806 */ pop(rsi);
    /* 65807 */ rdi = (u64)(rsp + 0x118);
    /* 6580f */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 65814 */ /* asm: ecx, eax */
    /* 65815 */ eax = (u64)(rcx - 0x1);
    /* 65818 */ /* cmp eax, 0xE */
    /* 6581b */ if (((u32)eax > (u32)0xE)) goto L_ext_6583e; /* outside */
    /* 6581d */ rax = (s32)r13d;
    /* 65820 */ edx ^= edx;
    /* 65822 */ rax += rax;
    /* 65825 */ rax += r14;
    /* 65828 */ esi = (u8)*(u8*)(rsp rdx + 0x118);
    /* 65830 */ *(u16*)(rax rdx * 2) = si;
    /* 65834 */ rdx++;
    /* 65837 */ /* cmp ecx, edx */
    /* 65839 */ if (((s32)ecx > (s32)edx)) goto L_ext_65828; /* outside */
    /* 6583b */ r13d += ecx;
    /* 6583e */ rax = (s32)r13d;
    /* 65841 */ esi = (u64)(r13 + 0x1);
    /* 65845 */ rdi = r14;
    /* 65848 */ *(u64*)(rsp + 0xF8) = r14;
    /* 65850 */ *(u16*)(rsp rax * 2 + 0x1D0) &= 0x0;
    /* 65859 */ *(u32*)(rsp + 0x100) = esi;
    /* 65860 */ *(u32*)(rsp + 0x104) = esi;
    /* 65867 */ fn_6ca98(a0, a1, a2, a3, a4, a5);
    /* 6586c */ /* asm: xmm0, qword ptr [rip + 0xe8e4] */
    /* 65874 */ xmm2 = *(f64*)(rsp + 0xE8);
    /* 6587d */ rdi = (u64)(rsp + 0x108);
    /* 65885 */ *(f64*)(rsp + 0x108) = xmm2;
    /* 6588e */ xmm2 = *(f64*)(rsp + 0xF0);
    /* 65897 */ /* asm: xmm2, xmm1 */
    /* 6589b */ /* asm: xmm1, qword ptr [rip + 0xe7ad] */
    /* 658a3 */ /* asm: xmm2, qword ptr [rip + 0xeba5] */
    /* 658ab */ *(f64*)(rsp + 0x110) = xmm2;
    /* 658b4 */ fn_6bbea(a0, a1, a2, a3, a4, a5);
    /* 658b9 */ /* test eax, eax */
    /* 658bb */ if (((eax & eax) == 0)) goto L_ext_65a6d; /* outside */
    /* 658c1 */ /* cmp ebp, 0x6 */
    /* 658c4 */ if (((s32)ebp > (s32)0x6)) goto L_ext_658dd; /* outside */
    /* 658c6 */ rbp <<= 0x4;
    /* 658ca */ rax = (u64)&g_744d0;
    /* 658d1 */ rax += rbp;
    /* 658d4 */ r13 = *(u64*)(rax);
    /* 658d7 */ rbp = *(u64*)(rax + 0x8);
    /* 658db */ goto L_ext_658f1;
    /* 658dd */ r13 = 0x3F7AE1483F800000;
    /* 658e7 */ rbp = 0x3F8000003F800000;
    /* 658f1 */ rdi = *(u64*)(rsp + 0x20);
    /* 658f6 */ rsi = (u64)(rsp + 0xF8);
    /* 658fe */ xmm0 = *(f64*)(rsp + 0x108);
    /* 65907 */ xmm2 = r13;
    /* 6590c */ xmm1 = *(f64*)(rsp + 0x110);
    /* 65915 */ xmm3 = rbp;
    /* 6591a */ fn_6e068(a0, a1, a2, a3, a4, a5);
    /* 6591f */ rdi = *(u64*)(rsp + 0x20);
    /* 65924 */ xmm4 = r13;
    /* 65929 */ xmm1 = *(f64*)(rsp + 0xF0);
    /* 65932 */ xmm2 = *(f64*)(g_74290);
    /* 6593a */ xmm6 = *(f32*)(g_74040);
    /* 65942 */ xmm7 = xmm1;
    /* 65945 */ xmm3 = xmm1;
    /* 65948 */ xmm0 = *(f64*)(rsp + 0xE8);
    /* 65951 */ *(f64*)(rsp + 0x48) = xmm1;
    /* 65957 */ /* asm: xmm7, xmm2 */
    /* 6595b */ xmm5 = xmm0;
    /* 6595e */ r14 = xmm0;
    /* 65963 */ rcx = xmm0;
    /* 65968 */ /* asm: xmm5, xmm2 */
    /* 6596c */ /* asm: xmm0, xmm2 */
    /* 65970 */ rax = xmm7;
    /* 65975 */ xmm7 = xmm1;
    /* 65978 */ /* asm: xmm7, xmm2 */
    /* 6597c */ /* asm: rdx, rax */
    /* 6597e */ /* asm: rcx, rax */
    /* 65980 */ r8 = xmm5;
    /* 65985 */ xmm5 = rbp;
    /* 6598a */ *(u64*)(rsp + 0x38) = rdx;
    /* 6598f */ xmm2 = r8;
    /* 65994 */ *(u64*)(rsp + 0x30) = rax;
    /* 65999 */ rcx = xmm7;
    /* 6599e */ xmm7 = xmm0;
    /* 659a1 */ xmm0 = rax;
    /* 659a6 */ *(u64*)(rsp + 0x40) = r8;
    /* 659ab */ /* asm: xmm7, xmm1 */
    /* 659af */ xmm1 = rdx;
    /* 659b4 */ r15 = rcx;
    /* 659b7 */ *(v4f32*)(rsp + 0x10) = xmm7;
    /* 659bc */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 659c1 */ r8 = *(u64*)(rsp + 0x40);
    /* 659c6 */ r9 = *(u64*)(rsp + 0x48);
    /* 659cb */ xmm4 = r13;
    /* 659d0 */ rdi = *(u64*)(rsp + 0x20);
    /* 659d5 */ xmm5 = rbp;
    /* 659da */ xmm2 = r14;
    /* 659df */ xmm6 = *(f32*)(g_74040);
    /* 659e7 */ xmm0 = r8;
    /* 659ec */ xmm1 = r9;
    /* 659f1 */ xmm3 = r15;
    /* 659f6 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 659fb */ xmm2 = *(f64*)(rsp + 0x10);
    /* 65a01 */ xmm3 = *(f64*)(rsp + 0x18);
    /* 65a07 */ xmm4 = r13;
    /* 65a0c */ rdi = *(u64*)(rsp + 0x20);
    /* 65a11 */ xmm5 = rbp;
    /* 65a16 */ xmm0 = r14;
    /* 65a1b */ xmm6 = *(f32*)(g_74040);
    /* 65a23 */ xmm1 = r15;
    /* 65a28 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 65a2d */ rax = *(u64*)(rsp + 0x30);
    /* 65a32 */ rdx = *(u64*)(rsp + 0x38);
    /* 65a37 */ xmm4 = r13;
    /* 65a3c */ xmm0 = *(f64*)(rsp + 0x10);
    /* 65a42 */ xmm1 = *(f64*)(rsp + 0x18);
    /* 65a48 */ xmm5 = rbp;
    /* 65a4d */ rdi = *(u64*)(rsp + 0x20);
    /* 65a52 */ xmm2 = rax;
    /* 65a57 */ xmm3 = rdx;
    /* 65a5c */ xmm6 = *(f32*)(g_74040);
    /* 65a64 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 65a69 */ *(u32*)(rsp + 0x28)++;
    /* 65a6d */ r12++;
    /* 65a70 */ goto L_ext_65610;
    /* 65a75 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 65a7a */ *(u32*)(rax + 0x4) &= 0x0;
    /* 65a7e */ rsp += 0x2F8;
    /* 65a85 */ pop(rbx);
    /* 65a86 */ pop(rbp);
    /* 65a87 */ pop(r12);
    /* 65a89 */ pop(r13);
    /* 65a8b */ pop(r14);
    /* 65a8d */ pop(r15);
    /* 65a8f */ return rax;
}
