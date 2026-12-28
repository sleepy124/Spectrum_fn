// fn_6dee6
// address 0x6dee6  size 0xbc  instructions 57
// callers: fn_68750_spread_hook_ranged_class_unavailable, fn_6c778_signature_bindings_exit_guard_validated, fn_dcd50_enabled_2fx_close_menu_last
// global g_3d810 (width 8)
// global g_74420 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6dee6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6dee6 */ push(rbx);
    /* 6dee7 */ rbx = (u64)&g_3d810;
    /* 6deee */ rsp -= 0x20;
    /* 6def2 */ push(0x1);
    /* 6def4 */ pop(rax);
    /* 6def5 */ /* cmp *(u64*)(rbx + 0x1E070), 0x0 */
    /* 6defd */ if ((*(u64*)(rbx + 0x1E070) != 0x0)) goto L_ext_6dfa2; /* outside */
    /* 6df03 */ *(u64*)(rsp) &= 0x0;
    /* 6df08 */ ecx = 0x1002;
    /* 6df0d */ r9d ^= r9d;
    /* 6df10 */ edi ^= edi;
    /* 6df12 */ push(rax);
    /* 6df13 */ r8d |= 0xFFFFFFFF;
    /* 6df17 */ rax = (u64)(rbx - 0x20C50);
    /* 6df1e */ esi = 0x4000;
    /* 6df23 */ rdx = (u64)(rsp + 0x8);
    /* 6df28 */ push(rdx);
    /* 6df29 */ push(0x7);
    /* 6df2b */ pop(rdx);
    /* 6df2c */ call rax;
    /* 6df2e */ pop(rdx);
    /* 6df2f */ pop(rcx);
    /* 6df30 */ /* test eax, eax */
    /* 6df32 */ if (((eax & eax) != 0)) goto L_6dfa0;
    /* 6df34 */ /* cmp *(u64*)(rsp), 0x0 */
    /* 6df39 */ if ((*(u64*)(rsp) == 0x0)) goto L_ext_6dfa2; /* outside */
    /* 6df3b */ xmm0 = *(v4f32*)(g_74420);
    /* 6df42 */ rax = (u64)(rsp + 0xD);
    /* 6df47 */ rbx += 0x1E060;
    /* 6df4e */ ecx ^= ecx;
    /* 6df50 */ rsi = rax;
    /* 6df53 */ *(v4f32*)(rsp + 0xD) = xmm0;
    /* 6df58 */ *(u32*)(rsp + 0x1C) = 0xC308C483;

    L_6df60:
    /* 6df60 */ rdx = rbx;
    /* 6df63 */ rax++;
    /* 6df66 */ rdx >>= cl;
    /* 6df69 */ ecx += 0x8;
    /* 6df6c */ *(u8*)(rax + 0x1) = dl;
    /* 6df6f */ /* cmp ecx, 0x40 */
    /* 6df72 */ if ((ecx != 0x40)) goto L_6df60;
    /* 6df74 */ eax ^= eax;

    L_6df76:
    /* 6df76 */ cl = *(u8*)(rsi rax);
    /* 6df79 */ rdx = *(u64*)(rsp);
    /* 6df7d */ *(u8*)(rdx rax) = cl;
    /* 6df80 */ rax++;
    /* 6df83 */ /* cmp rax, 0x13 */
    /* 6df87 */ if ((rax != 0x13)) goto L_6df76;
    /* 6df89 */ rdx = *(u64*)(rsp);
    /* 6df8d */ rax = (u64)&g_3d810;
    /* 6df94 */ *(u64*)(rax + 0x1E070) = rdx;
    /* 6df9b */ push(0x1);
    /* 6df9d */ pop(rax);
    /* 6df9e */ goto L_ext_6dfa2;

    L_6dfa0:
    /* 6dfa0 */ eax ^= eax;
    /* 6dfa2 */ rsp += 0x20;
    /* 6dfa6 */ pop(rbx);
    /* 6dfa7 */ return rax;
}
