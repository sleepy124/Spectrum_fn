// fn_d92c0
// address 0xd92c0  size 0x65  instructions 69
// callers: fn_d93a0_primitivecomponent, fn_d9590, fn_d9f50_fortplayerpawnathena, fn_daba0_infinity_landing_rejected_next_source, fn_dcd50_enabled_2fx_close_menu_last
// calls:   fn_12ee0, fn_6f23e, fn_6f318, fn_d8600, imp_1c980
// global g_d6fcb0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d92c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d92c0 */ push(r12);
    /* d92c2 */ /* test rsi, rsi */
    /* d92c5 */ r12 = rdi;
    /* d92c8 */ push(rbp);
    /* d92c9 */ r9b = (/* ne */ flags ? 1 : 0); /* setne */
    /* d92cd */ rbp = rsi;
    /* d92d0 */ push(rbx);
    /* d92d1 */ rbx = (u64)&g_d6fcb0;
    /* d92d8 */ r8 = (u64)(rbx + 0x640);

    L_d92df:
    /* d92df */ rdi = *(u64*)(rbx);
    /* d92e2 */ /* test rdi, rdi */
    /* d92e5 */ if (((rdi & rdi) == 0)) goto L_d931e;
    /* d92e7 */ rsi = r12;
    /* d92ea */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* d92ef */ /* test al, al */
    /* d92f1 */ if (((al & al) == 0)) goto L_d9313;
    /* d92f3 */ rdi = *(u64*)(rbx + 0x8);
    /* d92f7 */ /* test rdi, rdi */
    /* d92fa */ al = (((rdi & rdi) != 0) ? 1 : 0); /* setne */
    /* d92fd */ /* cmp al, r9b */
    /* d9300 */ if ((al != r9b)) goto L_d9313;
    /* d9302 */ /* test rbp, rbp */
    /* d9305 */ if (((rbp & rbp) == 0)) goto L_ext_d9325; /* outside */
    /* d9307 */ rsi = rbp;
    /* d930a */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* d930f */ /* test al, al */
    /* d9311 */ if (((al & al) != 0)) goto L_ext_d9325; /* outside */

    L_d9313:
    /* d9313 */ rbx += 0x28;
    /* d9317 */ /* cmp rbx, r8 */
    /* d931a */ if ((rbx != r8)) goto L_d92df;
    /* d931c */ goto L_ext_d9381;

    L_d931e:
    /* d931e */ *(u64*)(rbx) = r12;
    /* d9321 */ *(u64*)(rbx + 0x8) = rbp;
    /* d9325 */ rdi = *(u64*)(rbx + 0x10);
    /* d9329 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d932e */ /* test eax, eax */
    /* d9330 */ if (((eax & eax) == 0)) goto L_ext_d933e; /* outside */
    /* d9332 */ rax = *(u64*)(rbx + 0x10);
    /* d9336 */ ecx = *(u32*)(rbx + 0x18);
    /* d9339 */ /* cmp *(u32*)(rax + 0xC), ecx */
    /* d933c */ if ((*(u32*)(rax + 0xC) == ecx)) goto L_ext_d938f; /* outside */
    /* d933e */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* d9343 */ /* cmp rax, *(u64*)(rbx + 0x20) */
    /* d9347 */ if (((u64)rax < (u64)*(u64*)(rbx + 0x20))) goto L_ext_d9381; /* outside */
    /* d9349 */ rax += 0xF4240;
    /* d934f */ *(u64*)(rbx + 0x20) = rax;
    /* d9353 */ /* test rbp, rbp */
    /* d9356 */ if (((rbp & rbp) == 0)) goto L_ext_d9365; /* outside */
    /* d9358 */ rsi = rbp;
    /* d935b */ rdi = r12;
    /* d935e */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* d9363 */ goto L_ext_d936d;
    /* d9365 */ rdi = r12;
    /* d9368 */ fn_12ee0(a0, a1, a2, a3, a4, a5);
    /* d936d */ *(u64*)(rbx + 0x10) = rax;
    /* d9371 */ /* asm: rdi, rax */
    /* d9373 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9378 */ /* test eax, eax */
    /* d937a */ if (((eax & eax) != 0)) goto L_ext_d9385; /* outside */
    /* d937c */ *(u64*)(rbx + 0x10) &= 0x0;
    /* d9381 */ eax ^= eax;
    /* d9383 */ goto L_ext_d938f;
    /* d9385 */ rax = *(u64*)(rbx + 0x10);
    /* d9389 */ edx = *(u32*)(rax + 0xC);
    /* d938c */ *(u32*)(rbx + 0x18) = edx;
    /* d938f */ pop(rbx);
    /* d9390 */ pop(rbp);
    /* d9391 */ pop(r12);
    /* d9393 */ return rax;
}
