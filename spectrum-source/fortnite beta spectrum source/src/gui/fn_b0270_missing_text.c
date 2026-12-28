// fn_b0270_missing_text
// address 0xb0270  size 0x52  instructions 146
// callers: fn_b0460
// calls:   fn_938e0, fn_ae100, fn_ae740, fn_ae9f0, fn_bc330, fn_ca6f0
// str 0xef48a "*Missing Text*"
// str 0xef499 "<Unknown>"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b0270_missing_text(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b0270 */ push(r13);
    /* b0272 */ push(r12);
    /* b0274 */ push(rbp);
    /* b0275 */ ebp = esi;
    /* b0277 */ push(rbx);
    /* b0278 */ push(rcx);
    /* b0279 */ r12 = *(u64*)(g_ef650);
    /* b0280 */ rdx = *(u64*)(r12);
    /* b0284 */ rax = *(u64*)(rdx + 0x1390);
    /* b028b */ sil = *(u8*)(rax + 0xD1);
    /* b0292 */ /* test sil, sil */
    /* b0295 */ if (((sil & sil) != 0)) goto L_ext_b0458; /* outside */
    /* b029b */ rax = (s16)*(u16*)(rdi + 0x224);
    /* b02a3 */ /* test ax, ax */
    /* b02a6 */ if (((ax & ax) /* s */)) goto L_b02b2;
    /* b02a8 */ r13d = (s16)ax;
    /* b02ac */ /* cmp r13d, *(u32*)(rdi + 0x6C) */
    /* b02b0 */ if (((s32)r13d < (s32)*(u32*)(rdi + 0x6C))) goto L_b02ba;

    L_b02b2:
    /* b02b2 */ r13d |= 0xFFFFFFFF;
    /* b02b6 */ eax ^= eax;
    /* b02b8 */ goto L_ext_b02c2;

    L_b02ba:
    /* b02ba */ /* asm: rax, rax, 0x74 */
    /* b02be */ rax += *(u64*)(rdi + 0x18);
    /* b02c2 */ rbx = rdi;
    /* b02c5 */ /* test ebp, 0x1 */
    /* b02cb */ if (((ebp & 0x1) == 0)) goto L_ext_b0370; /* outside */
    /* b02d1 */ /* test rax, rax */
    /* b02d4 */ if (((rax & rax) == 0)) goto L_ext_b0310; /* outside */
    /* b02d6 */ /* test *(u8*)(rax), 0x20 */
    /* b02d9 */ if (((*(u8*)(rax) & 0x20) != 0)) goto L_ext_b02df; /* outside */
    /* b02db */ sil = *(u8*)(rax + 0x66);
    /* b02df */ rdi = *(u64*)(rdx + 0x2618);
    /* b02e6 */ rax = (u64)&str_ef48a; /* "*Missing Text*" */
    /* b02ed */ ecx = (u8)sil;
    /* b02f1 */ /* test rdi, rdi */
    /* b02f4 */ if (((rdi & rdi) == 0)) rdi = rax;
    /* b02f8 */ edx ^= edx;
    /* b02fa */ esi ^= esi;
    /* b02fc */ fn_ca6f0(a0, a1, a2, a3, a4, a5);
    /* b0301 */ /* test al, al */
    /* b0303 */ if (((al & al) == 0)) goto L_ext_b0310; /* outside */
    /* b0305 */ esi = r13d;
    /* b0308 */ rdi = rbx;
    /* b030b */ fn_ae740(a0, a1, a2, a3, a4, a5);
    /* b0310 */ rdx = *(u64*)(r12);
    /* b0314 */ ax = *(u16*)(rbx + 0x202);
    /* b031b */ /* cmp *(u16*)(rbx + 0x204), ax */
    /* b0322 */ if ((*(u16*)(rbx + 0x204) != ax)) goto L_ext_b033c; /* outside */
    /* b0324 */ eax = *(u32*)(rbx + 0x4);
    /* b0327 */ eax &= 0xE000;
    /* b032c */ /* cmp eax, 0x4000 */
    /* b0331 */ if ((eax == 0x4000)) goto L_ext_b033c; /* outside */
    /* b0333 */ rdi = *(u64*)(rdx + 0x2620);
    /* b033a */ goto L_ext_b0343;
    /* b033c */ rdi = *(u64*)(rdx + 0x2628);
    /* b0343 */ /* test rdi, rdi */
    /* b0346 */ push(0x1);
    /* b0348 */ rax = (u64)&str_ef48a; /* "*Missing Text*" */
    /* b034f */ pop(rcx);
    /* b0350 */ if (/* e */ flags) rdi = rax;
    /* b0354 */ esi ^= esi;
    /* b0356 */ edx ^= edx;
    /* b0358 */ fn_ca6f0(a0, a1, a2, a3, a4, a5);
    /* b035d */ esi = eax;
    /* b035f */ /* test al, al */
    /* b0361 */ if (((al & al) == 0)) goto L_ext_b036d; /* outside */
    /* b0363 */ rdi = rbx;
    /* b0366 */ fn_ae9f0(a0, a1, a2, a3, a4, a5);
    /* b036b */ goto L_ext_b0370;
    /* b036d */ sil = 0x1;
    /* b0370 */ /* test ebp, 0x2 */
    /* b0376 */ if (((ebp & 0x2) == 0)) goto L_ext_b03b8; /* outside */
    /* b0378 */ rax = *(u64*)(r12);
    /* b037c */ cl = *(u8*)(rbx + 0x240);
    /* b0382 */ rdi = *(u64*)(rax + 0x2630);
    /* b0389 */ ecx ^= 0x1;
    /* b038c */ rax = (u64)&str_ef48a; /* "*Missing Text*" */
    /* b0393 */ ecx = (u8)cl;
    /* b0396 */ /* test rdi, rdi */
    /* b0399 */ if (((rdi & rdi) == 0)) rdi = rax;
    /* b039d */ esi ^= esi;
    /* b039f */ edx ^= edx;
    /* b03a1 */ fn_ca6f0(a0, a1, a2, a3, a4, a5);
    /* b03a6 */ esi = eax;
    /* b03a8 */ /* test al, al */
    /* b03aa */ if (((al & al) == 0)) goto L_ext_b03b5; /* outside */
    /* b03ac */ *(u8*)(rbx + 0x242) = 0x1;
    /* b03b3 */ goto L_ext_b03b8;
    /* b03b5 */ sil = 0x1;
    /* b03b8 */ ebp &= 0x4;
    /* b03bb */ if (/* e */ flags) goto L_ext_b0458; /* outside */
    /* b03c1 */ /* test sil, sil */
    /* b03c4 */ if (((sil & sil) == 0)) goto L_ext_b03cb; /* outside */
    /* b03c6 */ fn_bc330(a0, a1, a2, a3, a4, a5);
    /* b03cb */ push(0x10);
    /* b03cd */ esi ^= esi;
    /* b03cf */ pop(rdi);
    /* b03d0 */ r13d ^= r13d;
    /* b03d3 */ r12 = (u64)&str_ef499; /* "<Unknown>" */
    /* b03da */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* b03df */ /* cmp *(u32*)(rbx + 0x6C), r13d */
    /* b03e3 */ if (((s32)*(u32*)(rbx + 0x6C) <= (s32)r13d)) goto L_ext_b044c; /* outside */
    /* b03e5 */ /* asm: rbp, r13, 0x74 */
    /* b03e9 */ rbp += *(u64*)(rbx + 0x18);
    /* b03ed */ ecx = *(u32*)(rbp);
    /* b03f0 */ /* test cl, 0x1 */
    /* b03f3 */ if (((cl & 0x1) != 0)) goto L_ext_b0447; /* outside */
    /* b03f5 */ rdi = rbx;
    /* b03f8 */ esi = r13d;
    /* b03fb */ fn_ae100(a0, a1, a2, a3, a4, a5);
    /* b0400 */ rdi = (u64)&str_ef499; /* "<Unknown>" */
    /* b0407 */ /* test rax, rax */
    /* b040a */ if (((rax & rax) == 0)) goto L_ext_b0415; /* outside */
    /* b040c */ /* cmp *(u8*)(rax), 0x0 */
    /* b040f */ if ((*(u8*)(rax) == 0x0)) rax = r12;
    /* b0413 */ /* asm: rdi, rax */
    /* b0415 */ edx = (u8)*(u8*)(rbp + 0x67);
    /* b0419 */ cl >>= 0x7;
    /* b041c */ ecx ^= 0x1;
    /* b041f */ /* test dl, dl */
    /* b0421 */ if (((dl & dl) == 0)) goto L_ext_b0430; /* outside */
    /* b0423 */ /* cmp *(u16*)(rbx + 0x202), 0x1 */
    /* b042b */ al = (((s16)*(u16*)(rbx + 0x202) > (s16)0x1) ? 1 : 0); /* setg */
    /* b042e */ ecx &= eax;
    /* b0430 */ esi ^= esi;
    /* b0432 */ ecx = (u8)cl;
    /* b0435 */ fn_ca6f0(a0, a1, a2, a3, a4, a5);
    /* b043a */ /* test al, al */
    /* b043c */ if (((al & al) == 0)) goto L_ext_b0447; /* outside */
    /* b043e */ al = *(u8*)(rbp + 0x67);
    /* b0441 */ eax ^= 0x1;
    /* b0444 */ *(u8*)(rbp + 0x68) = al;
    /* b0447 */ r13++;
    /* b044a */ goto L_ext_b03df;
    /* b044c */ pop(rdx);
    /* b044d */ pop(rbx);
    /* b044e */ pop(rbp);
    /* b044f */ pop(r12);
    /* b0451 */ pop(r13);
    /* b0453 */ return fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5); /* tail */
    /* b0458 */ pop(rax);
    /* b0459 */ pop(rbx);
    /* b045a */ pop(rbp);
    /* b045b */ pop(r12);
    /* b045d */ pop(r13);
    /* b045f */ return rax;
}
