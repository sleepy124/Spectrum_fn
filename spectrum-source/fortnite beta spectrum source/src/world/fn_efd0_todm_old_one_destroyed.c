// fn_efd0_todm_old_one_destroyed
// address 0xefd0  size 0x48  instructions 159
// callers: fn_75c0_mount_parts_loadable_yet_retrying, fn_7770_todm_now_using_loaded_map
// calls:   fn_15a90, fn_20a0, fn_6200, fn_cef0_p_live, fn_f2f0_begindeferredactorspawnfromclass, fn_f570_normal, fn_f6d0, imp_-14e0
// str 0x3236b "[todm] spawned %s"
// str 0x32aa3 "[todm] old one destroyed"
// str 0x332f3 "[todm] current: %s"
// global g_3d5d2 (width 8)
// global g_3d5ef (width 8)
// global g_40038 (width 8)
// global g_4b650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_efd0_todm_old_one_destroyed(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0efd0 */ push(rbp);
    /* 0efd1 */ rbp = rsp;
    /* 0efd4 */ rsp -= 0x160;
    /* 0efdb */ *(u64*)(rbp - 0x10) = rdi;
    /* 0efdf */ *(u64*)(rbp - 0x18) = rsi;
    /* 0efe3 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 0efe8 */ *(u64*)(rbp - 0xC8) = rax;
    /* 0efef */ /* cmp *(u64*)(rbp - 0xC8), 0x0 */
    /* 0eff7 */ if ((*(u64*)(rbp - 0xC8) == 0x0)) goto L_f00d;
    /* 0eff9 */ rax = *(u64*)(rbp - 0xC8);
    /* 0f000 */ rax = *(u64*)(rax + 0x70);
    /* 0f004 */ *(u64*)(rbp - 0x118) = rax;
    /* 0f00b */ goto L_ext_f018;

    L_f00d:
    /* 0f00d */ eax ^= eax;
    /* 0f00f */ *(u64*)(rbp - 0x118) = rax;
    /* 0f016 */ goto L_ext_f018;
    /* 0f018 */ rax = *(u64*)(rbp - 0x118);
    /* 0f01f */ *(u64*)(rbp - 0xD0) = rax;
    /* 0f026 */ /* cmp *(u64*)(rbp - 0xD0), 0x0 */
    /* 0f02e */ if ((*(u64*)(rbp - 0xD0) == 0x0)) goto L_ext_f07b; /* outside */
    /* 0f030 */ rax = *(u64*)(rbp - 0xD0);
    /* 0f037 */ rdi = *(u64*)(rax + 0x1A8);
    /* 0f03e */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f043 */ /* test al, 0x1 */
    /* 0f045 */ if (((al & 0x1) != 0)) goto L_ext_f049; /* outside */
    /* 0f047 */ goto L_ext_f060;
    /* 0f049 */ rax = *(u64*)(rbp - 0xD0);
    /* 0f050 */ rax = *(u64*)(rax + 0x1A8);
    /* 0f057 */ *(u64*)(rbp - 0x120) = rax;
    /* 0f05e */ goto L_ext_f06b;
    /* 0f060 */ eax ^= eax;
    /* 0f062 */ *(u64*)(rbp - 0x120) = rax;
    /* 0f069 */ goto L_ext_f06b;
    /* 0f06b */ rax = *(u64*)(rbp - 0x120);
    /* 0f072 */ *(u64*)(rbp - 0x128) = rax;
    /* 0f079 */ goto L_ext_f086;
    /* 0f07b */ eax ^= eax;
    /* 0f07d */ *(u64*)(rbp - 0x128) = rax;
    /* 0f084 */ goto L_ext_f086;
    /* 0f086 */ rax = *(u64*)(rbp - 0x128);
    /* 0f08d */ *(u64*)(rbp - 0xD8) = rax;
    /* 0f094 */ /* cmp *(u64*)(rbp - 0xD8), 0x0 */
    /* 0f09c */ if ((*(u64*)(rbp - 0xD8) == 0x0)) goto L_ext_f0a5; /* outside */
    /* 0f09e */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0f0a3 */ if ((*(u64*)(rbp - 0x18) != 0x0)) goto L_ext_f0c4; /* outside */
    /* 0f0a5 */ rdi = *(u64*)(rbp - 0x10);
    /* 0f0a9 */ rsi = (u64)&g_3d5d2;
    /* 0f0b0 */ al = 0x0;
    /* 0f0b2 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f0b7 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0f0bf */ goto L_ext_f2da;
    /* 0f0c4 */ rax = *(u64*)(rbp - 0xD8);
    /* 0f0cb */ rax = *(u64*)(rax + 0x330);
    /* 0f0d2 */ *(u64*)(rbp - 0xE0) = rax;
    /* 0f0d9 */ rax = *(u64*)(rbp - 0xD8);
    /* 0f0e0 */ rax = *(u64*)(rax + 0x338);
    /* 0f0e7 */ *(u64*)(rbp - 0xE8) = rax;
    /* 0f0ee */ rax = *(u64*)(rbp - 0x10);
    /* 0f0f2 */ *(u64*)(rbp - 0x130) = rax;
    /* 0f0f9 */ rdi = *(u64*)(rbp - 0xE0);
    /* 0f100 */ rsi = (u64)(rbp - 0xC0);
    /* 0f107 */ edx = 0xA0;
    /* 0f10c */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0f111 */ rdi = *(u64*)(rbp - 0x130);
    /* 0f118 */ rdx = rax;
    /* 0f11b */ rsi = (u64)&str_332f3; /* "[todm] current: %s" */
    /* 0f122 */ al = 0x0;
    /* 0f124 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f129 */ /* cmp *(u64*)(rbp - 0xE0), 0x0 */
    /* 0f131 */ if ((*(u64*)(rbp - 0xE0) == 0x0)) goto L_ext_f157; /* outside */
    /* 0f133 */ /* cmp *(u64*)(rbp - 0xE8), 0x0 */
    /* 0f13b */ if ((*(u64*)(rbp - 0xE8) == 0x0)) goto L_ext_f157; /* outside */
    /* 0f13d */ rax = *(u64*)(rbp - 0xE8);
    /* 0f144 */ rcx = *(u64*)(rbp - 0xE0);
    /* 0f14b */ rax -= rcx;
    /* 0f14e */ *(u64*)(rbp - 0x138) = rax;
    /* 0f155 */ goto L_ext_f162;
    /* 0f157 */ eax ^= eax;
    /* 0f159 */ *(u64*)(rbp - 0x138) = rax;
    /* 0f160 */ goto L_ext_f162;
    /* 0f162 */ rax = *(u64*)(rbp - 0x138);
    /* 0f169 */ *(u64*)(rbp - 0xF0) = rax;
    /* 0f170 */ /* cmp *(u64*)(rbp - 0xE0), 0x0 */
    /* 0f178 */ if ((*(u64*)(rbp - 0xE0) == 0x0)) goto L_ext_f1a8; /* outside */
    /* 0f17a */ rdi = *(u64*)(rbp - 0xE0);
    /* 0f181 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f186 */ /* test al, 0x1 */
    /* 0f188 */ if (((al & 0x1) != 0)) goto L_ext_f18c; /* outside */
    /* 0f18a */ goto L_ext_f1a8;
    /* 0f18c */ /* cmp *(u64*)(g_4b650), 0x0 */
    /* 0f194 */ if ((*(u64*)(g_4b650) != 0x0)) goto L_ext_f1a8; /* outside */
    /* 0f196 */ rax = *(u64*)(rbp - 0xE0);
    /* 0f19d */ rax = *(u64*)(rax + 0x10);
    /* 0f1a1 */ *(u64*)(g_4b650) = rax;
    /* 0f1a8 */ rdi = (u64)(rbp - 0x108);
    /* 0f1af */ esi ^= esi;
    /* 0f1b1 */ edx = 0x18;
    /* 0f1b6 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0f1bb */ rdi = *(u64*)(rbp - 0x10);
    /* 0f1bf */ rsi = (u64)&g_3d5ef;
    /* 0f1c6 */ al = 0x0;
    /* 0f1c8 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f1cd */ rdi = *(u64*)(rbp - 0xD0);
    /* 0f1d4 */ rsi = *(u64*)(rbp - 0x18);
    /* 0f1d8 */ rax = (u64)(rbp - 0x108);
    /* 0f1df */ xmm0 = 0;
    /* 0f1e2 */ rcx = *(u64*)(rax);
    /* 0f1e5 */ *(u64*)(rsp) = rcx;
    /* 0f1e9 */ rcx = *(u64*)(rax + 0x8);
    /* 0f1ed */ *(u64*)(rsp + 0x8) = rcx;
    /* 0f1f2 */ rax = *(u64*)(rax + 0x10);
    /* 0f1f6 */ *(u64*)(rsp + 0x10) = rax;
    /* 0f1fb */ fn_f2f0_begindeferredactorspawnfromclass(a0, a1, a2, a3, a4, a5);
    /* 0f200 */ *(u64*)(rbp - 0x110) = rax;
    /* 0f207 */ rax = *(u64*)(rbp - 0x10);
    /* 0f20b */ *(u64*)(rbp - 0x140) = rax;
    /* 0f212 */ rdi = *(u64*)(rbp - 0x110);
    /* 0f219 */ rsi = (u64)(rbp - 0xC0);
    /* 0f220 */ edx = 0xA0;
    /* 0f225 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0f22a */ rdi = *(u64*)(rbp - 0x140);
    /* 0f231 */ rdx = rax;
    /* 0f234 */ rsi = (u64)&str_3236b; /* "[todm] spawned %s" */
    /* 0f23b */ al = 0x0;
    /* 0f23d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f242 */ /* cmp *(u64*)(rbp - 0x110), 0x0 */
    /* 0f24a */ if ((*(u64*)(rbp - 0x110) != 0x0)) goto L_ext_f259; /* outside */
    /* 0f24c */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0f254 */ goto L_ext_f2da;
    /* 0f259 */ rdi = *(u64*)(rbp - 0x110);
    /* 0f260 */ rsi = *(u64*)(rbp - 0x110);
    /* 0f267 */ rsi += *(u64*)(rbp - 0xF0);
    /* 0f26e */ fn_f570_normal(a0, a1, a2, a3, a4, a5);
    /* 0f273 */ rdi = *(u64*)(rbp - 0x10);
    /* 0f277 */ rsi = (u64)&g_40038;
    /* 0f27e */ al = 0x0;
    /* 0f280 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f285 */ /* cmp *(u64*)(rbp - 0xE0), 0x0 */
    /* 0f28d */ if ((*(u64*)(rbp - 0xE0) == 0x0)) goto L_ext_f2bd; /* outside */
    /* 0f28f */ rdi = *(u64*)(rbp - 0xE0);
    /* 0f296 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f29b */ /* test al, 0x1 */
    /* 0f29d */ if (((al & 0x1) != 0)) goto L_ext_f2a1; /* outside */
    /* 0f29f */ goto L_ext_f2bd;
    /* 0f2a1 */ rax = *(u64*)(rbp - 0xE0);
    /* 0f2a8 */ /* cmp rax, *(u64*)(rbp - 0x110) */
    /* 0f2af */ if ((rax == *(u64*)(rbp - 0x110))) goto L_ext_f2bd; /* outside */
    /* 0f2b1 */ rdi = *(u64*)(rbp - 0xE0);
    /* 0f2b8 */ fn_f6d0(a0, a1, a2, a3, a4, a5);
    /* 0f2bd */ rdi = *(u64*)(rbp - 0x10);
    /* 0f2c1 */ rsi = (u64)&str_32aa3; /* "[todm] old one destroyed" */
    /* 0f2c8 */ al = 0x0;
    /* 0f2ca */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f2cf */ rax = *(u64*)(rbp - 0x110);
    /* 0f2d6 */ *(u64*)(rbp - 0x8) = rax;
    /* 0f2da */ rax = *(u64*)(rbp - 0x8);
    /* 0f2de */ rsp += 0x160;
    /* 0f2e5 */ pop(rbp);
    /* 0f2e6 */ return rax;
}
