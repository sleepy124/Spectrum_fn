// fn_9ae0_gfstate_d_d_listed_lines
// address 0x9ae0  size 0xc9  instructions 196
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_10a70, fn_15a90, fn_15ab0, fn_15bd0, fn_6200, fn_b1b0, fn_bbb0, imp_-14e0
// str 0x313e0 "[gfstate] GameFeaturesSubsystem not found"
// str 0x31843 "GameFeaturesSubsystem"
// str 0x32b4f " - that plugin isn't registered with the engine at all"
// str 0x32e72 "[gfstate] %d of %d listed lines matched '%s'%s"
// global g_11b10 (width 8)
// global g_11b20 (width 8)
// global g_2d87d (width 8)
// global g_3bf63 (width 8)
// global g_3dd87 (width 8)
// global g_41820 (width 8)
// global g_4be60 (width 8)
// global g_4beb0 (width 8)
// global g_4bec0 (width 8)
// global g_4bff0 (width 8)
// global g_4c220 (width 8)
// global g_4c260 (width 4)
// global g_4c264 (width 4)
// global g_4e070 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9ae0_gfstate_d_d_listed_lines(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 09ae0 */ push(rbp);
    /* 09ae1 */ rbp = rsp;
    /* 09ae4 */ rsp -= 0x90;
    /* 09aeb */ *(u64*)(rbp - 0x8) = rdi;
    /* 09aef */ *(u64*)(rbp - 0x10) = rsi;
    /* 09af3 */ /* cmp *(u64*)(g_4e070), 0x0 */
    /* 09afb */ if ((*(u64*)(g_4e070) == 0x0)) goto L_9b11;
    /* 09afd */ rdi = *(u64*)(g_4e070);
    /* 09b04 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 09b09 */ /* test al, 0x1 */
    /* 09b0b */ if (((al & 0x1) != 0)) goto L_ext_9c01; /* outside */

    L_9b11:
    /* 09b11 */ *(u64*)(g_4e070) = 0x0;
    /* 09b1c */ rdi = (u64)&str_31843; /* "GameFeaturesSubsystem" */
    /* 09b23 */ rsi = (u64)&g_3bf63;
    /* 09b2a */ fn_10a70(a0, a1, a2, a3, a4, a5);
    /* 09b2f */ *(u64*)(rbp - 0x18) = rax;
    /* 09b33 */ rax = *(u64*)(g_41820);
    /* 09b3a */ eax = *(u32*)(rax + 0x14E61748);
    /* 09b40 */ *(u32*)(rbp - 0x1C) = eax;
    /* 09b43 */ *(u32*)(rbp - 0x20) = 0x0;

    L_9b4a:
    /* 09b4a */ eax ^= eax;
    /* 09b4c */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 09b51 */ *(u8*)(rbp - 0x49) = al;
    /* 09b54 */ if (/* e */ flags) goto L_9b73;
    /* 09b56 */ ecx = *(u32*)(rbp - 0x20);
    /* 09b59 */ eax ^= eax;
    /* 09b5b */ /* cmp ecx, *(u32*)(rbp - 0x1C) */
    /* 09b5e */ *(u8*)(rbp - 0x49) = al;
    /* 09b61 */ if (/* ge */ flags) goto L_9b73;
    /* 09b63 */ /* cmp *(u64*)(g_4e070), 0x0 */
    /* 09b6b */ al = ((*(u64*)(g_4e070) != 0x0) ? 1 : 0); /* setne */
    /* 09b6e */ al ^= 0xFF;
    /* 09b70 */ *(u8*)(rbp - 0x49) = al;

    L_9b73:
    /* 09b73 */ al = *(u8*)(rbp - 0x49);
    /* 09b76 */ /* test al, 0x1 */
    /* 09b78 */ if (((al & 0x1) != 0)) goto L_9b7f;
    /* 09b7a */ goto L_ext_9bff;

    L_9b7f:
    /* 09b7f */ edi = *(u32*)(rbp - 0x20);
    /* 09b82 */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 09b87 */ *(u64*)(rbp - 0x28) = rax;
    /* 09b8b */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 09b90 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_9ba1;
    /* 09b92 */ rdi = *(u64*)(rbp - 0x28);
    /* 09b96 */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 09b9b */ *(u64*)(rbp - 0x58) = rax;
    /* 09b9f */ goto L_ext_9ba9;

    L_9ba1:
    /* 09ba1 */ eax ^= eax;
    /* 09ba3 */ *(u64*)(rbp - 0x58) = rax;
    /* 09ba7 */ goto L_ext_9ba9;
    /* 09ba9 */ rax = *(u64*)(rbp - 0x58);
    /* 09bad */ *(u64*)(rbp - 0x30) = rax;
    /* 09bb1 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 09bb6 */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_ext_9bef; /* outside */
    /* 09bb8 */ rdi = *(u64*)(rbp - 0x30);
    /* 09bbc */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 09bc1 */ /* test al, 0x1 */
    /* 09bc3 */ if (((al & 0x1) != 0)) goto L_ext_9bc7; /* outside */
    /* 09bc5 */ goto L_ext_9bef;
    /* 09bc7 */ rax = *(u64*)(rbp - 0x30);
    /* 09bcb */ eax = *(u32*)(rax + 0x8);
    /* 09bce */ eax &= 0x30;
    /* 09bd1 */ /* cmp eax, 0x0 */
    /* 09bd4 */ if ((eax != 0x0)) goto L_ext_9bef; /* outside */
    /* 09bd6 */ rax = *(u64*)(rbp - 0x30);
    /* 09bda */ rax = *(u64*)(rax + 0x10);
    /* 09bde */ /* cmp rax, *(u64*)(rbp - 0x18) */
    /* 09be2 */ if ((rax != *(u64*)(rbp - 0x18))) goto L_ext_9bef; /* outside */
    /* 09be4 */ rax = *(u64*)(rbp - 0x30);
    /* 09be8 */ *(u64*)(g_4e070) = rax;
    /* 09bef */ goto L_ext_9bf1;
    /* 09bf1 */ eax = *(u32*)(rbp - 0x20);
    /* 09bf4 */ eax += 0x1;
    /* 09bf7 */ *(u32*)(rbp - 0x20) = eax;
    /* 09bfa */ goto L_9b4a;
    /* 09bff */ goto L_ext_9c01;
    /* 09c01 */ /* cmp *(u64*)(g_4e070), 0x0 */
    /* 09c09 */ if ((*(u64*)(g_4e070) != 0x0)) goto L_ext_9c22; /* outside */
    /* 09c0b */ rdi = *(u64*)(rbp - 0x8);
    /* 09c0f */ rsi = (u64)&str_313e0; /* "[gfstate] GameFeaturesSubsystem not foun" */
    /* 09c16 */ al = 0x0;
    /* 09c18 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09c1d */ goto L_ext_9e04;
    /* 09c22 */ /* cmp *(u64*)(g_4be60), 0x0 */
    /* 09c2a */ if ((*(u64*)(g_4be60) != 0x0)) goto L_ext_9c76; /* outside */
    /* 09c2c */ *(u32*)(rbp - 0x34) = 0x0;
    /* 09c33 */ /* cmp *(u32*)(rbp - 0x34), 0x28 */
    /* 09c37 */ if (((s32)*(u32*)(rbp - 0x34) >= (s32)0x28)) goto L_ext_9c5a; /* outside */
    /* 09c39 */ rcx = (s32)*(u32*)(rbp - 0x34);
    /* 09c3d */ rax = (u64)&g_4beb0;
    /* 09c44 */ rdx = (u64)&g_11b10;
    /* 09c4b */ *(u64*)(rax rcx * 8) = rdx;
    /* 09c4f */ eax = *(u32*)(rbp - 0x34);
    /* 09c52 */ eax += 0x1;
    /* 09c55 */ *(u32*)(rbp - 0x34) = eax;
    /* 09c58 */ goto L_ext_9c33;
    /* 09c5a */ rax = (u64)&g_11b20;
    /* 09c61 */ *(u64*)(g_4bec0) = rax;
    /* 09c68 */ rax = (u64)&g_4beb0;
    /* 09c6f */ *(u64*)(g_4be60) = rax;
    /* 09c76 */ *(u32*)(rbp - 0x38) = 0x0;
    /* 09c7d */ eax ^= eax;
    /* 09c7f */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 09c84 */ *(u8*)(rbp - 0x59) = al;
    /* 09c87 */ if (/* e */ flags) goto L_ext_9ca9; /* outside */
    /* 09c89 */ rax = *(u64*)(rbp - 0x10);
    /* 09c8d */ rcx = (s32)*(u32*)(rbp - 0x38);
    /* 09c91 */ ecx = (s8)*(u8*)(rax rcx);
    /* 09c95 */ eax ^= eax;
    /* 09c97 */ /* cmp ecx, 0x0 */
    /* 09c9a */ *(u8*)(rbp - 0x59) = al;
    /* 09c9d */ if (/* e */ flags) goto L_ext_9ca9; /* outside */
    /* 09c9f */ /* cmp *(u32*)(rbp - 0x38), 0x3F */
    /* 09ca3 */ al = (((s32)*(u32*)(rbp - 0x38) < (s32)0x3F) ? 1 : 0); /* setl */
    /* 09ca6 */ *(u8*)(rbp - 0x59) = al;
    /* 09ca9 */ al = *(u8*)(rbp - 0x59);
    /* 09cac */ /* test al, 0x1 */
    /* 09cae */ if (((al & 0x1) != 0)) goto L_ext_9cb2; /* outside */
    /* 09cb0 */ goto L_ext_9cde;
    /* 09cb2 */ rax = *(u64*)(rbp - 0x10);
    /* 09cb6 */ rcx = (s32)*(u32*)(rbp - 0x38);
    /* 09cba */ edi = (u8)*(u8*)(rax rcx);
    /* 09cbe */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 09cc3 */ dl = al;
    /* 09cc5 */ rcx = (s32)*(u32*)(rbp - 0x38);
    /* 09cc9 */ rax = (u64)&g_4c220;
    /* 09cd0 */ *(u8*)(rax rcx) = dl;
    /* 09cd3 */ eax = *(u32*)(rbp - 0x38);
    /* 09cd6 */ eax += 0x1;
    /* 09cd9 */ *(u32*)(rbp - 0x38) = eax;
    /* 09cdc */ goto L_ext_9c7d;
    /* 09cde */ rcx = (s32)*(u32*)(rbp - 0x38);
    /* 09ce2 */ rax = (u64)&g_4c220;
    /* 09ce9 */ *(u8*)(rax rcx) = 0x0;
    /* 09ced */ /* cmp *(u8*)(g_4c220), 0x0 */
    /* 09cf4 */ if ((*(u8*)(g_4c220) != 0x0)) goto L_ext_9d10; /* outside */
    /* 09cf6 */ rdi = (u64)&g_4c220;
    /* 09cfd */ esi = 0x40;
    /* 09d02 */ rdx = (u64)&g_2d87d;
    /* 09d09 */ al = 0x0;
    /* 09d0b */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 09d10 */ *(u32*)(g_4c264) = 0x0;
    /* 09d1a */ *(u32*)(g_4c260) = 0x0;
    /* 09d24 */ rax = *(u64*)(rbp - 0x8);
    /* 09d28 */ *(u64*)(g_4bff0) = rax;
    /* 09d2f */ rdi = (u64)(rbp - 0x48);
    /* 09d33 */ esi ^= esi;
    /* 09d35 */ edx = 0x10;
    /* 09d3a */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 09d3f */ rax = *(u64*)(g_41820);
    /* 09d46 */ rax += 0x3D6CC70;
    /* 09d4c */ rdi = *(u64*)(g_4e070);
    /* 09d53 */ rsi = (u64)(rbp - 0x48);
    /* 09d57 */ ecx ^= ecx;
    /* 09d59 */ edx = ecx;
    /* 09d5b */ rcx = (u64)&g_4be60;
    /* 09d62 */ call rax;
    /* 09d64 */ rax = *(u64*)(rbp - 0x8);
    /* 09d68 */ *(u64*)(rbp - 0x70) = rax;
    /* 09d6c */ eax = *(u32*)(g_4c264);
    /* 09d72 */ *(u32*)(rbp - 0x64) = eax;
    /* 09d75 */ eax = *(u32*)(g_4c260);
    /* 09d7b */ *(u32*)(rbp - 0x60) = eax;
    /* 09d7e */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 09d83 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_ext_9d8f; /* outside */
    /* 09d85 */ rax = *(u64*)(rbp - 0x10);
    /* 09d89 */ *(u64*)(rbp - 0x78) = rax;
    /* 09d8d */ goto L_ext_9d9c;
    /* 09d8f */ rax = (u64)&g_3dd87;
    /* 09d96 */ *(u64*)(rbp - 0x78) = rax;
    /* 09d9a */ goto L_ext_9d9c;
    /* 09d9c */ rax = *(u64*)(rbp - 0x78);
    /* 09da0 */ *(u64*)(rbp - 0x88) = rax;
    /* 09da7 */ eax ^= eax;
    /* 09da9 */ /* cmp *(u32*)(g_4c260), 0x0 */
    /* 09db0 */ *(u8*)(rbp - 0x79) = al;
    /* 09db3 */ if (/* e */ flags) goto L_ext_9dc4; /* outside */
    /* 09db5 */ /* cmp *(u32*)(g_4c264), 0x0 */
    /* 09dbc */ al = ((*(u32*)(g_4c264) != 0x0) ? 1 : 0); /* setne */
    /* 09dbf */ al ^= 0xFF;
    /* 09dc1 */ *(u8*)(rbp - 0x79) = al;
    /* 09dc4 */ r8 = *(u64*)(rbp - 0x88);
    /* 09dcb */ ecx = *(u32*)(rbp - 0x60);
    /* 09dce */ edx = *(u32*)(rbp - 0x64);
    /* 09dd1 */ rdi = *(u64*)(rbp - 0x70);
    /* 09dd5 */ sil = *(u8*)(rbp - 0x79);
    /* 09dd9 */ r9 = (u64)&g_3dd87;
    /* 09de0 */ rax = (u64)&str_32b4f; /* " - that plugin isn't registered with the" */
    /* 09de7 */ /* test sil, 0x1 */
    /* 09deb */ if (((sil & 0x1) != 0)) r9 = rax;
    /* 09def */ rsi = (u64)&str_32e72; /* "[gfstate] %d of %d listed lines matched " */
    /* 09df6 */ al = 0x0;
    /* 09df8 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09dfd */ *(u8*)(g_4c220) = 0x0;
    /* 09e04 */ rsp += 0x90;
    /* 09e0b */ pop(rbp);
    /* 09e0c */ return rax;
}
