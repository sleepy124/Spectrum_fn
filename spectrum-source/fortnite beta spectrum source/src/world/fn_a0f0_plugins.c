// fn_a0f0_plugins
// address 0xa0f0  size 0x135  instructions 127
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_11db0_file_s_s_s_uplugin, fn_12090, fn_12240, fn_15aa0, fn_15ab0, fn_15b30, fn_15b80
// str 0x31859 "Plugins/"
// global g_3b71b (width 8)
// global g_3bb6f (width 8)
// global g_3bb79 (width 8)
// global g_3c220 (width 8)
// global g_3c7cd (width 8)
// global g_3e5b2 (width 8)
// global g_40316 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a0f0_plugins(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0a0f0 */ push(rbp);
    /* 0a0f1 */ rbp = rsp;
    /* 0a0f4 */ rsp -= 0x380;
    /* 0a0fb */ *(u64*)(rbp - 0x8) = rdi;
    /* 0a0ff */ *(u32*)(rbp - 0xC) = esi;
    /* 0a102 */ rax = *(u64*)(rbp - 0x8);
    /* 0a106 */ *(u64*)(rbp - 0x18) = rax;

    L_a10a:
    /* 0a10a */ rax = *(u64*)(rbp - 0x18);
    /* 0a10e */ /* cmp *(u8*)(rax), 0x0 */
    /* 0a111 */ if ((*(u8*)(rax) == 0x0)) goto L_a136;
    /* 0a113 */ rax = *(u64*)(rbp - 0x18);
    /* 0a117 */ eax = (s8)*(u8*)(rax);
    /* 0a11a */ /* cmp eax, 0x5C */
    /* 0a11d */ if ((eax != 0x5C)) goto L_a126;
    /* 0a11f */ rax = *(u64*)(rbp - 0x18);
    /* 0a123 */ *(u8*)(rax) = 0x2F;

    L_a126:
    /* 0a126 */ goto L_a128;

    L_a128:
    /* 0a128 */ rax = *(u64*)(rbp - 0x18);
    /* 0a12c */ rax += 0x1;
    /* 0a130 */ *(u64*)(rbp - 0x18) = rax;
    /* 0a134 */ goto L_a10a;

    L_a136:
    /* 0a136 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a13a */ rsi = (u64)&g_3b71b;
    /* 0a141 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0a146 */ *(u64*)(rbp - 0x20) = rax;
    /* 0a14a */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0a14f */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_a158;
    /* 0a151 */ rax = *(u64*)(rbp - 0x20);
    /* 0a155 */ *(u8*)(rax) = 0x0;

    L_a158:
    /* 0a158 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a15c */ rsi = (u64)&g_3bb6f;
    /* 0a163 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0a168 */ *(u64*)(rbp - 0x28) = rax;
    /* 0a16c */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0a171 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_a184;
    /* 0a173 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a177 */ esi = *(u32*)(rbp - 0xC);
    /* 0a17a */ fn_12090(a0, a1, a2, a3, a4, a5);
    /* 0a17f */ goto L_ext_a335;

    L_a184:
    /* 0a184 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a188 */ rsi = (u64)&str_31859; /* "Plugins/" */
    /* 0a18f */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0a194 */ /* cmp rax, 0x0 */
    /* 0a198 */ if ((rax == 0x0)) goto L_ext_a238; /* outside */
    /* 0a19e */ rdi = (u64)(rbp - 0x130);
    /* 0a1a5 */ rax = *(u64*)(rbp - 0x28);
    /* 0a1a9 */ rcx = *(u64*)(rbp - 0x8);
    /* 0a1ad */ rax -= rcx;
    /* 0a1b0 */ ecx = eax;
    /* 0a1b2 */ r8 = *(u64*)(rbp - 0x8);
    /* 0a1b6 */ esi = 0x100;
    /* 0a1bb */ rdx = (u64)&g_40316;
    /* 0a1c2 */ al = 0x0;
    /* 0a1c4 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a1c9 */ rdi = (u64)(rbp - 0x130);
    /* 0a1d0 */ rsi = (u64)(rbp - 0x230);
    /* 0a1d7 */ edx = 0x100;
    /* 0a1dc */ fn_11db0_file_s_s_s_uplugin(a0, a1, a2, a3, a4, a5);
    /* 0a1e1 */ rdi = (u64)(rbp - 0x130);
    /* 0a1e8 */ esi = 0x2F;
    /* 0a1ed */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0a1f2 */ *(u64*)(rbp - 0x238) = rax;
    /* 0a1f9 */ /* cmp *(u64*)(rbp - 0x238), 0x0 */
    /* 0a201 */ if ((*(u64*)(rbp - 0x238) == 0x0)) goto L_a217;
    /* 0a203 */ rax = *(u64*)(rbp - 0x238);
    /* 0a20a */ rax += 0x1;
    /* 0a20e */ *(u64*)(rbp - 0x370) = rax;
    /* 0a215 */ goto L_ext_a225;

    L_a217:
    /* 0a217 */ rax = (u64)(rbp - 0x130);
    /* 0a21e */ *(u64*)(rbp - 0x370) = rax;
    /* 0a225 */ rdi = *(u64*)(rbp - 0x370);
    /* 0a22c */ rsi = (u64)(rbp - 0x230);
    /* 0a233 */ fn_12240(a0, a1, a2, a3, a4, a5);
    /* 0a238 */ rdi = (u64)(rbp - 0x300);
    /* 0a23f */ rcx = *(u64*)(rbp - 0x28);
    /* 0a243 */ rcx += 0x9;
    /* 0a247 */ esi = 0xC8;
    /* 0a24c */ rdx = (u64)&g_3c220;
    /* 0a253 */ al = 0x0;
    /* 0a255 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a25a */ rax = *(u64*)(rbp - 0x28);
    /* 0a25e */ *(u8*)(rax) = 0x0;
    /* 0a261 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a265 */ esi = 0x2F;
    /* 0a26a */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0a26f */ *(u64*)(rbp - 0x368) = rax;
    /* 0a276 */ rax = (u64)(rbp - 0x360);
    /* 0a27d */ *(u64*)(rbp - 0x378) = rax;
    /* 0a284 */ /* cmp *(u64*)(rbp - 0x368), 0x0 */
    /* 0a28c */ if ((*(u64*)(rbp - 0x368) == 0x0)) goto L_ext_a2a2; /* outside */
    /* 0a28e */ rax = *(u64*)(rbp - 0x368);
    /* 0a295 */ rax += 0x1;
    /* 0a299 */ *(u64*)(rbp - 0x380) = rax;
    /* 0a2a0 */ goto L_ext_a2ad;
    /* 0a2a2 */ rax = *(u64*)(rbp - 0x8);
    /* 0a2a6 */ *(u64*)(rbp - 0x380) = rax;
    /* 0a2ad */ rdi = *(u64*)(rbp - 0x378);
    /* 0a2b4 */ rcx = *(u64*)(rbp - 0x380);
    /* 0a2bb */ esi = 0x60;
    /* 0a2c0 */ rdx = (u64)&g_3c220;
    /* 0a2c7 */ al = 0x0;
    /* 0a2c9 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a2ce */ rdi = (u64)(rbp - 0x360);
    /* 0a2d5 */ rsi = (u64)&g_3c7cd;
    /* 0a2dc */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0a2e1 */ /* cmp eax, 0x0 */
    /* 0a2e4 */ if ((eax != 0x0)) goto L_ext_a305; /* outside */
    /* 0a2e6 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a2ea */ rsi = (s32)*(u32*)(rbp - 0xC);
    /* 0a2ee */ rcx = (u64)(rbp - 0x300);
    /* 0a2f5 */ rdx = (u64)&g_3e5b2;
    /* 0a2fc */ al = 0x0;
    /* 0a2fe */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a303 */ goto L_ext_a329;
    /* 0a305 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a309 */ rsi = (s32)*(u32*)(rbp - 0xC);
    /* 0a30d */ rcx = (u64)(rbp - 0x360);
    /* 0a314 */ r8 = (u64)(rbp - 0x300);
    /* 0a31b */ rdx = (u64)&g_3bb79;
    /* 0a322 */ al = 0x0;
    /* 0a324 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a329 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a32d */ esi = *(u32*)(rbp - 0xC);
    /* 0a330 */ fn_12090(a0, a1, a2, a3, a4, a5);
    /* 0a335 */ rsp += 0x380;
    /* 0a33c */ pop(rbp);
    /* 0a33d */ return rax;
}
