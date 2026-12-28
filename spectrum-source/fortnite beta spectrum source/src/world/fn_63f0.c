// fn_63f0
// address 0x63f0  size 0x6c  instructions 49
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_ae70
// global g_41878 (width 8)
// global g_427a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_63f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 063f0 */ push(rbp);
    /* 063f1 */ rbp = rsp;
    /* 063f4 */ rsp -= 0x30;
    /* 063f8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 063fc */ *(u64*)(rbp - 0x10) = rsi;
    /* 06400 */ *(u32*)(rbp - 0x14) = 0x0;

    L_6407:
    /* 06407 */ rax = *(u64*)(rbp - 0x10);
    /* 0640b */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 0640f */ ecx = (s8)*(u8*)(rax rcx);
    /* 06413 */ eax ^= eax;
    /* 06415 */ /* cmp ecx, 0x0 */
    /* 06418 */ *(u8*)(rbp - 0x29) = al;
    /* 0641b */ if (/* e */ flags) goto L_642a;
    /* 0641d */ /* cmp *(u32*)(rbp - 0x14), 0xFF */
    /* 06424 */ al = (((s32)*(u32*)(rbp - 0x14) < (s32)0xFF) ? 1 : 0); /* setl */
    /* 06427 */ *(u8*)(rbp - 0x29) = al;

    L_642a:
    /* 0642a */ al = *(u8*)(rbp - 0x29);
    /* 0642d */ /* test al, 0x1 */
    /* 0642f */ if (((al & 0x1) != 0)) goto L_6433;
    /* 06431 */ goto L_ext_645c;

    L_6433:
    /* 06433 */ rax = *(u64*)(rbp - 0x10);
    /* 06437 */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 0643b */ eax = (u8)*(u8*)(rax rcx);
    /* 0643f */ dx = ax;
    /* 06442 */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 06446 */ rax = (u64)&g_427a0;
    /* 0644d */ *(u16*)(rax rcx * 2) = dx;
    /* 06451 */ eax = *(u32*)(rbp - 0x14);
    /* 06454 */ eax += 0x1;
    /* 06457 */ *(u32*)(rbp - 0x14) = eax;
    /* 0645a */ goto L_6407;
    /* 0645c */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 06460 */ rax = (u64)&g_427a0;
    /* 06467 */ *(u16*)(rax rcx * 2) = 0x0;
    /* 0646d */ rax = (u64)&g_427a0;
    /* 06474 */ *(u64*)(rbp - 0x28) = rax;
    /* 06478 */ eax = *(u32*)(rbp - 0x14);
    /* 0647b */ eax += 0x1;
    /* 0647e */ *(u32*)(rbp - 0x20) = eax;
    /* 06481 */ eax = *(u32*)(rbp - 0x14);
    /* 06484 */ eax += 0x1;
    /* 06487 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0648a */ rax = *(u64*)(g_41878);
    /* 06491 */ rdi = *(u64*)(rbp - 0x8);
    /* 06495 */ rsi = (u64)(rbp - 0x28);
    /* 06499 */ call rax;
    /* 0649b */ rsp += 0x30;
    /* 0649f */ pop(rbp);
    /* 064a0 */ return rax;
}
