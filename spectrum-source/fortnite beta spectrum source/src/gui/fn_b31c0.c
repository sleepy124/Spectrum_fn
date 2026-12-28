// fn_b31c0
// address 0xb31c0  size 0x30a  instructions 202
// callers: fn_960f0_calling_end_too_many_times
// calls:   fn_84fb0, fn_86ef0, fn_890f0, fn_8a770, fn_8b8a0_calling_popitemwidth_too_many_times, fn_95620_333, fn_a68b0, fn_a77e0, fn_b2b70, fn_b2c20, fn_b96f0_333
// global g_ef5ec (width 4)
// global g_ef5f8 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b31c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b31c0 */ push(r15);
    /* b31c2 */ push(r14);
    /* b31c4 */ push(r13);
    /* b31c6 */ push(r12);
    /* b31c8 */ push(rbp);
    /* b31c9 */ push(rbx);
    /* b31ca */ rsp -= 0x68;
    /* b31ce */ rax = *(u64*)(g_ef650);
    /* b31d5 */ rax = *(u64*)(rax);
    /* b31d8 */ *(u64*)(rsp + 0x18) = rax;
    /* b31dd */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b31e2 */ rbx = *(u64*)(rax + 0x1C0);
    /* b31e9 */ r14 = rax;
    /* b31ec */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* b31f1 */ /* cmp *(u32*)(rbx + 0x10), 0x1 */
    /* b31f5 */ if (((s32)*(u32*)(rbx + 0x10) <= (s32)0x1)) goto L_b320c;
    /* b31f7 */ fn_890f0(a0, a1, a2, a3, a4, a5);
    /* b31fc */ rsi = *(u64*)(r14 + 0x2C0);
    /* b3203 */ rdi = (u64)(rbx + 0x70);
    /* b3207 */ fn_a68b0(a0, a1, a2, a3, a4, a5);

    L_b320c:
    /* b320c */ xmm1 = *(f32*)(rbx + 0x20);
    /* b3211 */ eax = *(u32*)(rbx + 0x4);
    /* b3214 */ xmm0 = *(f32*)(r14 + 0x11C);
    /* b321d */ *(u32*)(rsp + 0x10) = eax;
    /* b3221 */ /* asm: xmm1, xmm0 */
    /* b3224 */ if (/* b */ flags) goto L_b3229;
    /* b3226 */ xmm0 = xmm1;

    L_b3229:
    /* b3229 */ *(f32*)(rbx + 0x20) = xmm0;
    /* b322e */ *(f32*)(r14 + 0x11C) = xmm0;
    /* b3237 */ /* test *(u8*)(rsp + 0x10), 0x10 */
    /* b323c */ if (((*(u8*)(rsp + 0x10) & 0x10) != 0)) goto L_b324c;
    /* b323e */ xmm1 = *(f32*)(rbx + 0x28);
    /* b3243 */ *(f32*)(r14 + 0x130) = xmm1;

    L_b324c:
    /* b324c */ /* test *(u8*)(rsp + 0x10), 0x1 */
    /* b3251 */ if (((*(u8*)(rsp + 0x10) & 0x1) != 0)) goto L_b325f;
    /* b3253 */ r13b = *(u8*)(r14 + 0xD1);
    /* b325a */ /* test r13b, r13b */
    /* b325d */ if (((r13b & r13b) == 0)) goto L_b3267;

    L_b325f:
    /* b325f */ r13d ^= r13d;
    /* b3262 */ goto L_ext_b34ca;

    L_b3267:
    /* b3267 */ xmm5 = *(f32*)(r14 + 0x25C);
    /* b3270 */ xmm1 = *(f32*)(rbx + 0x24);
    /* b3275 */ /* asm: xmm1, xmm5 */
    /* b3278 */ *(f32*)(rsp + 0xC) = xmm5;
    /* b327e */ if (/* b */ flags) goto L_b3286;
    /* b3280 */ *(f32*)(rsp + 0xC) = xmm1;

    L_b3286:
    /* b3286 */ /* asm: xmm0, dword ptr [r14 + 0x264] */
    /* b328f */ ebp |= 0xFFFFFFFF;
    /* b3292 */ *(f32*)(rsp + 0x28) = xmm0;
    /* b3298 */ push(0x1C);
    /* b329a */ pop(r15);
    /* b329c */ push(0x1);
    /* b329e */ pop(r12);

    L_b32a0:
    /* b32a0 */ ecx = *(u32*)(rbx + 0x10);
    /* b32a3 */ /* cmp ecx, r12d */
    /* b32a6 */ if (((s32)ecx <= (s32)r12d)) goto L_b340c;
    /* b32ac */ rax = *(u64*)(rbx + 0x68);
    /* b32b0 */ edi = r12d;
    /* b32b3 */ xmm2 = *(f32*)(r14 + 0x28);
    /* b32b9 */ edx ^= edx;
    /* b32bb */ *(u64*)(rsp + 0x20) = rax;
    /* b32c0 */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b32c5 */ rax = *(u64*)(rsp + 0x18);
    /* b32ca */ xmm7 = *(f32*)(rsp + 0xC);
    /* b32d0 */ /* asm: xmm2, xmm0 */
    /* b32d4 */ xmm0 = *(f32*)(g_ef5f8);
    /* b32dc */ xmm6 = *(f32*)(rsp + 0x28);
    /* b32e2 */ /* asm: xmm0, dword ptr [rax + 0x10b4] */
    /* b32ea */ esi = *(u32*)(rbx);
    /* b32ec */ *(f32*)(rsp + 0x54) = xmm7;
    /* b32f2 */ *(f32*)(rsp + 0x5C) = xmm6;
    /* b32f8 */ xmm1 = xmm2;
    /* b32fb */ *(f32*)(rsp + 0x14) = xmm2;
    /* b3301 */ esi += r12d;
    /* b3304 */ /* asm: eax, xmm0 */
    /* b3308 */ /* asm: xmm0, eax */
    /* b330c */ /* asm: xmm1, xmm0 */
    /* b3310 */ /* asm: xmm0, xmm2 */
    /* b3314 */ *(f32*)(rsp + 0x50) = xmm1;
    /* b331a */ *(f32*)(rsp + 0x58) = xmm0;
    /* b3320 */ push(0x2);
    /* b3322 */ pop(rcx);
    /* b3323 */ rdi = (u64)(rsp + 0x50);
    /* b3328 */ *(u32*)(rsp + 0x2C) = esi;
    /* b332c */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b3331 */ /* test al, al */
    /* b3333 */ if (((al & al) == 0)) goto L_b3400;
    /* b3339 */ /* test *(u8*)(rsp + 0x10), 0x2 */
    /* b333e */ esi = *(u32*)(rsp + 0x2C);
    /* b3342 */ *(u8*)(rsp + 0x3E) = 0x0;
    /* b3347 */ *(u8*)(rsp + 0x3F) = 0x0;
    /* b334c */ if (/* ne */ flags) goto L_b3396;
    /* b334e */ r8d ^= r8d;
    /* b3351 */ rcx = (u64)(rsp + 0x3F);
    /* b3356 */ rdx = (u64)(rsp + 0x3E);
    /* b335b */ rdi = (u64)(rsp + 0x50);
    /* b3360 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* b3365 */ /* cmp *(u8*)(rsp + 0x3E), 0x0 */
    /* b336a */ if ((*(u8*)(rsp + 0x3E) != 0x0)) goto L_b3373;
    /* b336c */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* b3371 */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_b3396;

    L_b3373:
    /* b3373 */ push(0x4);
    /* b3375 */ pop(rdi);
    /* b3376 */ fn_8a770(a0, a1, a2, a3, a4, a5);
    /* b337b */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* b3380 */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_b3396;
    /* b3382 */ push(0x1D);
    /* b3384 */ pop(rdi);
    /* b3385 */ rax = *(u64*)(rsp + 0x20);
    /* b338a */ /* test *(u8*)(rax r15 + 0x8), 0x2 */
    /* b3390 */ if (((*(u8*)(rax r15 + 0x8) & 0x2) == 0)) ebp = r12d;
    /* b3394 */ goto L_b339e;

    L_b3396:
    /* b3396 */ edi = (u8)*(u8*)(rsp + 0x3E);
    /* b339b */ edi += 0x1B;

    L_b339e:
    /* b339e */ xmm0 = *(f32*)(g_ef5ec);
    /* b33a6 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b33ab */ /* asm: edx, dword ptr [rsp + 0x14] */
    /* b33b1 */ xmm7 = *(f32*)(rsp + 0x28);
    /* b33b7 */ rsi = (u64)(rsp + 0x40);
    /* b33bc */ rdi = *(u64*)(r14 + 0x2C0);
    /* b33c3 */ /* asm: ecx, eax */
    /* b33c4 */ *(f32*)(rsp + 0x4C) = xmm7;
    /* b33ca */ /* asm: xmm0, edx */
    /* b33ce */ rdx = (u64)(rsp + 0x48);
    /* b33d3 */ *(f32*)(rsp + 0x48) = xmm0;
    /* b33d9 */ *(f32*)(rsp + 0x40) = xmm0;
    /* b33df */ xmm0 = *(f32*)(g_ef5ec);
    /* b33e7 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* b33ed */ *(f32*)(rsp + 0x44) = xmm0;
    /* b33f3 */ xmm0 = *(f32*)(g_ef5ec);
    /* b33fb */ fn_a77e0(a0, a1, a2, a3, a4, a5);

    L_b3400:
    /* b3400 */ r12d++;
    /* b3403 */ r15 += 0x1C;
    /* b3407 */ goto L_b32a0;

    L_b340c:
    /* b340c */ /* cmp ebp, -0x1 */
    /* b340f */ if ((ebp == -0x1)) goto L_ext_b34ca; /* outside */
    /* b3415 */ eax ^= eax;
    /* b3417 */ /* cmp *(u8*)(rbx + 0x9), 0x0 */
    /* b341b */ if ((*(u8*)(rbx + 0x9) != 0x0)) goto L_b3437;

    L_b341d:
    /* b341d */ /* cmp ecx, eax */
    /* b341f */ if (((s32)ecx < (s32)eax)) goto L_b3437;
    /* b3421 */ /* asm: rdx, rax, 0x1c */
    /* b3425 */ rdx += *(u64*)(rbx + 0x68);
    /* b3429 */ rax++;
    /* b342c */ xmm0 = *(f32*)(rdx);
    /* b3430 */ *(f32*)(rdx + 0x4) = xmm0;
    /* b3435 */ goto L_b341d;

    L_b3437:
    /* b3437 */ rax = *(u64*)(g_ef650);
    /* b343e */ edi = (u64)(rbp - 0x1);
    /* b3441 */ ecx = *(u32*)(rbx + 0x4);
    /* b3444 */ *(u8*)(rbx + 0x9) = 0x1;
    /* b3448 */ xmm0 = *(f32*)(g_ef5f8);
    /* b3450 */ rdx = *(u64*)(rax);
    /* b3453 */ /* asm: xmm0, dword ptr [rdx + 0x10b4] */
    /* b345b */ /* asm: eax, xmm0 */
    /* b345f */ xmm0 = *(f32*)(rdx + 0xE8);
    /* b3467 */ /* asm: xmm0, dword ptr [rdx + 0x141c] */
    /* b346f */ /* asm: xmm3, eax */
    /* b3473 */ rax = *(u64*)(rdx + 0x1390);
    /* b347a */ /* asm: xmm3, xmm0 */
    /* b347e */ /* asm: xmm3, dword ptr [rax + 0x28] */
    /* b3483 */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b3488 */ xmm4 = *(f32*)(rdx + 0xC84);
    /* b3490 */ cl &= 0x4;
    /* b3493 */ /* asm: xmm0, xmm4 */
    /* b3497 */ xmm2 = xmm0;
    /* b349a */ /* asm: xmm2, xmm3 */
    /* b349f */ /* asm: xmm3, xmm2 */
    /* b34a2 */ /* asm: xmm2, xmm0 */
    /* b34a5 */ /* asm: xmm2, xmm3 */
    /* b34a8 */ xmm0 = xmm2;
    /* b34ab */ if (/* e */ flags) goto L_b34c0;
    /* b34ad */ edi = (u64)(rbp + 0x1);
    /* b34b0 */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b34b5 */ /* asm: xmm0, xmm4 */
    /* b34b9 */ /* asm: xmm2, xmm0 */
    /* b34bd */ xmm0 = xmm2;

    L_b34c0:
    /* b34c0 */ edi = ebp;
    /* b34c2 */ r13b = 0x1;
    /* b34c5 */ fn_b2c20(a0, a1, a2, a3, a4, a5);
    /* b34ca */ xmm0 = *(v4f32*)(r14 + 0x248);
    /* b34d2 */ *(u8*)(rbx + 0x9) = r13b;
    /* b34d6 */ xmm1 = 0;
    /* b34d9 */ *(v4f32*)(r14 + 0x238) = xmm0;
    /* b34e1 */ xmm0 = *(v4f32*)(rbx + 0x4C);
    /* b34e5 */ *(u32*)(r14 + 0x160) = 0x0;
    /* b34f0 */ *(v4f32*)(r14 + 0x248) = xmm0;
    /* b34f8 */ xmm0 = *(f32*)(r14 + 0x28);
    /* b34fe */ /* asm: xmm0, dword ptr [r14 + 0x15c] */
    /* b3507 */ *(u64*)(r14 + 0x1C0) &= 0x0;
    /* b350f */ /* asm: xmm0, xmm1 */
    /* b3513 */ /* asm: eax, xmm0 */
    /* b3517 */ /* asm: xmm0, eax */
    /* b351b */ *(f32*)(r14 + 0x118) = xmm0;
    /* b3524 */ rsp += 0x68;
    /* b3528 */ pop(rbx);
    /* b3529 */ pop(rbp);
    /* b352a */ pop(r12);
    /* b352c */ pop(r13);
    /* b352e */ pop(r14);
    /* b3530 */ pop(r15);
    /* b3532 */ goto L_ext_8cd10;
}
