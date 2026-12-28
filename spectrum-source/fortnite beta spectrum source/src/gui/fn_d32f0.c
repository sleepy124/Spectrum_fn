// fn_d32f0
// address 0xd32f0  size 0xd8  instructions 219
// callers: (none)
// calls:   fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_877e0, fn_87950, fn_89140, fn_8aae0, fn_8ac80, fn_8f400, fn_8f570, fn_91540, fn_94000, fn_94d60, fn_95620_333, fn_9d290, fn_a8680, fn_b80c0, fn_b89f0, fn_bd590, fn_d2550
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d32f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d32f0 */ push(r15);
    /* d32f2 */ r15 = rsi;
    /* d32f5 */ push(r14);
    /* d32f7 */ push(r13);
    /* d32f9 */ push(r12);
    /* d32fb */ r12d ^= r12d;
    /* d32fe */ push(rbp);
    /* d32ff */ push(rbx);
    /* d3300 */ rsp -= 0xB8;
    /* d3307 */ *(u64*)(rsp + 0x8) = rdi;
    /* d330c */ r14 = *(u64*)(rsp + 0xF0);
    /* d3314 */ *(u32*)(rsp + 0x14) = edx;
    /* d3318 */ *(u64*)(rsp + 0x18) = rcx;
    /* d331d */ *(u64*)(rsp + 0x20) = r8;
    /* d3322 */ *(u64*)(rsp + 0x28) = r9;
    /* d3327 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* d332c */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* d3333 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_d3649; /* outside */
    /* d3339 */ /* asm: r13, rax */
    /* d333b */ rsi = *(u64*)(rsp + 0x8);
    /* d3340 */ rax = *(u64*)(g_ef650);
    /* d3347 */ edx ^= edx;
    /* d3349 */ rdi = r13;
    /* d334c */ rbx = *(u64*)(rax);
    /* d334f */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* d3354 */ push(0x1);
    /* d3356 */ pop(rdx);
    /* d3357 */ esi ^= esi;
    /* d3359 */ xmm0 = *(f32*)(g_efbd0);
    /* d3361 */ rdi = *(u64*)(rsp + 0x8);
    /* d3366 */ /* asm: ebp, eax */
    /* d3367 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* d336c */ xmm3 = *(f32*)(r15 + 0x4);
    /* d3372 */ xmm2 = *(f32*)(r15);
    /* d3377 */ xmm1 = *(f32*)(r13 + 0x11C);
    /* d3380 */ xmm4 = xmm0;
    /* d3383 */ xmm0 = *(f32*)(r13 + 0x118);
    /* d338c */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* d3391 */ *(f32*)(rsp + 0x10) = xmm4;
    /* d3397 */ xmm5 = *(f32*)(rsp + 0x10);
    /* d339d */ rax = *(u64*)(r13 + 0x118);
    /* d33a4 */ *(f64*)(rsp + 0x48) = xmm0;
    /* d33aa */ xmm0 = 0;
    /* d33ad */ /* asm: xmm5, xmm0 */
    /* d33b0 */ *(u64*)(rsp + 0x40) = rax;
    /* d33b5 */ if (/* be */ flags) goto L_d33c5;
    /* d33b7 */ xmm0 = *(f32*)(rbx + 0xC68);
    /* d33bf */ /* asm: xmm0, xmm5 */
    /* d33c3 */ goto L_ext_d33c8;

    L_d33c5:
    /* d33c5 */ xmm0 = 0;
    /* d33c8 */ /* asm: xmm0, dword ptr [rsp + 0x48] */
    /* d33ce */ xmm1 = 0;
    /* d33d1 */ /* asm: xmm1, dword ptr [rsp + 0x4c] */
    /* d33d7 */ rax = *(u64*)(rsp + 0x40);
    /* d33dc */ rdi = (u64)(rsp + 0x50);
    /* d33e1 */ *(f32*)(rsp + 0x58) = xmm0;
    /* d33e7 */ xmm0 = *(f32*)(rbx + 0xC54);
    /* d33ef */ *(u64*)(rsp + 0x50) = rax;
    /* d33f4 */ *(f32*)(rsp + 0x5C) = xmm1;
    /* d33fa */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* d33ff */ ecx ^= ecx;
    /* d3401 */ edx ^= edx;
    /* d3403 */ esi = ebp;
    /* d3405 */ rdi = (u64)(rsp + 0x40);
    /* d340a */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* d340f */ r12d = eax;
    /* d3412 */ /* test al, al */
    /* d3414 */ if (((al & al) == 0)) goto L_ext_d3649; /* outside */
    /* d341a */ /* test r14, r14 */
    /* d341d */ if (((r14 & r14) != 0)) goto L_ext_d3434; /* outside */
    /* d341f */ rax = (s32)*(u32*)(rsp + 0x14);
    /* d3424 */ rdx = (u64)&g_efe70;
    /* d342b */ rax <<= 0x5;
    /* d342f */ r14 = *(u64*)(rdx rax + 0x10);
    /* d3434 */ edx = *(u32*)(rbx + 0x1D74);
    /* d343a */ esi = ebp;
    /* d343c */ rdi = (u64)(rsp + 0x40);
    /* d3441 */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* d3446 */ r12d = eax;
    /* d3449 */ /* test al, al */
    /* d344b */ if (((al & al) == 0)) goto L_ext_d346c; /* outside */
    /* d344d */ esi ^= esi;
    /* d344f */ edi ^= edi;
    /* d3451 */ edx = ebp;
    /* d3453 */ fn_8aae0(a0, a1, a2, a3, a4, a5);
    /* d3458 */ /* test al, al */
    /* d345a */ if (((al & al) == 0)) goto L_ext_d346c; /* outside */
    /* d345c */ edx ^= edx;
    /* d345e */ esi = ebp;
    /* d3460 */ edi = 0x290;
    /* d3465 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* d346a */ goto L_ext_d3474;
    /* d346c */ /* cmp *(u32*)(rbx + 0x1EF8), ebp */
    /* d3472 */ if ((*(u32*)(rbx + 0x1EF8) != ebp)) goto L_ext_d3499; /* outside */
    /* d3474 */ rsi = r13;
    /* d3477 */ edi = ebp;
    /* d3479 */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* d347e */ rsi = r13;
    /* d3481 */ edi = ebp;
    /* d3483 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* d3488 */ esi ^= esi;
    /* d348a */ rdi = r13;
    /* d348d */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* d3492 */ *(u32*)(rbx + 0x1D20) |= 0xC;
    /* d3499 */ edi = (u8)r12b;
    /* d349d */ xmm0 = *(f32*)(g_efb48);
    /* d34a5 */ edi += 0x7;
    /* d34a8 */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* d34ae */ push(0x9);
    /* d34b0 */ pop(rax);
    /* d34b1 */ if ((*(u32*)(rbx + 0x1404) == ebp)) edi = eax;
    /* d34b4 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* d34b9 */ rdi = (u64)(rsp + 0x40);
    /* d34be */ edx ^= edx;
    /* d34c0 */ esi = ebp;
    /* d34c2 */ /* asm: r12d, eax */
    /* d34c4 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* d34c9 */ xmm2 = *(f32*)(rbx + 0xC58);
    /* d34d1 */ push(0x1);
    /* d34d3 */ edi = r12d;
    /* d34d6 */ pop(rsi);
    /* d34d7 */ xmm1 = *(f64*)(rsp + 0x48);
    /* d34dd */ xmm0 = *(f64*)(rsp + 0x40);
    /* d34e3 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* d34e8 */ xmm0 = 0;
    /* d34eb */ *(v4f32*)(rsp + 0x60) = xmm0;
    /* d34f0 */ push(rsi);
    /* d34f1 */ esi = ebp;
    /* d34f3 */ r15 = (u64)(rsp + 0x68);
    /* d34f8 */ push(r15);
    /* d34fa */ eax = *(u32*)(rsp + 0x108);
    /* d3501 */ eax |= 0x100000;
    /* d3506 */ push(rax);
    /* d3507 */ push(r14);
    /* d3509 */ r9 = *(u64*)(rsp + 0x48);
    /* d350e */ r8 = *(u64*)(rsp + 0x40);
    /* d3513 */ rcx = *(u64*)(rsp + 0x38);
    /* d3518 */ edx = *(u32*)(rsp + 0x34);
    /* d351c */ rdi = (u64)(rsp + 0x60);
    /* d3521 */ fn_d2550(a0, a1, a2, a3, a4, a5);
    /* d3526 */ rsp += 0x20;
    /* d352a */ r12d = eax;
    /* d352d */ /* test al, al */
    /* d352f */ if (((al & al) == 0)) goto L_ext_d3538; /* outside */
    /* d3531 */ edi = ebp;
    /* d3533 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* d3538 */ xmm0 = *(f32*)(rsp + 0x6C);
    /* d353e */ /* asm: xmm0, dword ptr [rsp + 0x64] */
    /* d3543 */ if (/* be */ flags) goto L_ext_d3590; /* outside */
    /* d3545 */ xmm6 = *(f32*)(rbx + 0xC94);
    /* d354d */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* d3553 */ r13 = *(u64*)(r13 + 0x2C0);
    /* d355a */ xmm0 = *(f32*)(g_efb48);
    /* d3562 */ *(f32*)(rsp + 0x20) = xmm6;
    /* d3568 */ push(0x14);
    /* d356a */ pop(rdi);
    /* d356b */ push(0x13);
    /* d356d */ pop(rax);
    /* d356e */ if (/* ne */ flags) edi = eax;
    /* d3571 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* d3576 */ rdx = (u64)(rsp + 0x68);
    /* d357b */ r8d ^= r8d;
    /* d357e */ rsi = r15;
    /* d3581 */ xmm0 = *(f32*)(rsp + 0x20);
    /* d3587 */ /* asm: ecx, eax */
    /* d3588 */ rdi = r13;
    /* d358b */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* d3590 */ rcx = *(u64*)(rsp + 0x18);
    /* d3595 */ edx = *(u32*)(rsp + 0x14);
    /* d3599 */ push(0x40);
    /* d359b */ r8 = r14;
    /* d359e */ pop(rsi);
    /* d359f */ rdi = (u64)(rsp + 0x70);
    /* d35a4 */ fn_bd590(a0, a1, a2, a3, a4, a5);
    /* d35a9 */ xmm0 = *(f32*)(rsp + 0x44);
    /* d35af */ xmm1 = *(f32*)(rsp + 0x40);
    /* d35b5 */ *(u64*)(rsp + 0x38) = 0x3F000000;
    /* d35be */ rcx = (s32)eax;
    /* d35c1 */ rsi = (u64)(rsp + 0x48);
    /* d35c6 */ rdi = (u64)(rsp + 0x30);
    /* d35cb */ r8d ^= r8d;
    /* d35ce */ *(f32*)(rsp + 0x30) = xmm1;
    /* d35d4 */ rcx = (u64)(rsp rcx + 0x70);
    /* d35d9 */ rdx = (u64)(rsp + 0x70);
    /* d35de */ /* asm: xmm0, dword ptr [rbx + 0xc54] */
    /* d35e6 */ *(f32*)(rsp + 0x34) = xmm0;
    /* d35ec */ push(rax);
    /* d35ed */ push(0x0);
    /* d35ef */ r9 = (u64)(rsp + 0x48);
    /* d35f4 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* d35f9 */ pop(rdx);
    /* d35fa */ pop(rcx);
    /* d35fb */ xmm0 = 0;
    /* d35fe */ xmm7 = *(f32*)(rsp + 0x10);
    /* d3604 */ /* asm: xmm7, xmm0 */
    /* d3607 */ if (/* be */ flags) goto L_ext_d3649; /* outside */
    /* d3609 */ xmm1 = *(f32*)(rsp + 0x44);
    /* d360f */ /* asm: xmm1, dword ptr [rbx + 0xc54] */
    /* d3617 */ esi ^= esi;
    /* d3619 */ xmm0 = *(f32*)(rsp + 0x48);
    /* d361f */ /* asm: xmm0, dword ptr [rbx + 0xc68] */
    /* d3627 */ push(0x1);
    /* d3629 */ rdx = xmm1;
    /* d362e */ rdx <<= 0x20;
    /* d3632 */ eax = xmm0;
    /* d3636 */ rax |= rdx;
    /* d3639 */ pop(rdx);
    /* d363a */ rdi = *(u64*)(rsp + 0x8);
    /* d363f */ xmm0 = rax;
    /* d3644 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* d3649 */ rsp += 0xB8;
    /* d3650 */ eax = r12d;
    /* d3653 */ pop(rbx);
    /* d3654 */ pop(rbp);
    /* d3655 */ pop(r12);
    /* d3657 */ pop(r13);
    /* d3659 */ pop(r14);
    /* d365b */ pop(r15);
    /* d365d */ return rax;
}
