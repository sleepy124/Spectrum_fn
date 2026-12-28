// fn_8e260
// address 0x8e260  size 0x2a2  instructions 147
// callers: fn_965b0_collapse
// calls:   fn_83c10, fn_84420, fn_845d0, fn_8c580, fn_8dc00, fn_8e180
// global g_e8664 (width 4)
// global g_e8668 (width 4)
// global g_e86ac (width 4)
// global g_e86f4 (width 4)
// global g_e86f8 (width 4)
// global g_e86fc (width 4)
// global g_e8700 (width 4)
// global g_e8704 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e260(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e260 */ push(r13);
    /* 8e262 */ push(r12);
    /* 8e264 */ push(rbp);
    /* 8e265 */ rbp = rdi;
    /* 8e268 */ push(rbx);
    /* 8e269 */ rsp -= 0x48;
    /* 8e26d */ r13 = *(u64*)(g_143850);
    /* 8e274 */ fn_8e180(a0, a1, a2, a3, a4, a5);
    /* 8e279 */ eax = *(u32*)(rbp + 0x14);
    /* 8e27c */ *(f64*)(rsp + 0x20) = xmm0;
    /* 8e282 */ /* eax, 0x1c */
    /* 8e286 */ *(f64*)(rsp + 0x28) = xmm1;
    /* 8e28c */ if (/* ae */ flags) goto L_8e328;
    /* 8e292 */ eax = *(u32*)(r13 + 0x1360);
    /* 8e299 */ eax -= 0x2;
    /* 8e29c */ rax = (s64)eax;
    /* 8e29e */ /* asm: rax, rax, 0x78 */
    /* 8e2a2 */ rax += *(u64*)(r13 + 0x1368);
    /* 8e2a9 */ rax = *(u64*)(rax);
    /* 8e2ac */ /* cmp *(u8*)(rax + 0x17B), 0x0 */
    /* 8e2b3 */ if ((*(u8*)(rax + 0x17B) == 0x0)) goto L_8e2d7;
    /* 8e2b5 */ xmm2 = *(f32*)(rax + 0x264);
    /* 8e2bd */ xmm3 = *(f32*)(rax + 0x25C);
    /* 8e2c5 */ xmm1 = *(f32*)(g_e86ac);
    /* 8e2cd */ xmm0 = *(f32*)(g_e8664);
    /* 8e2d5 */ goto L_8e30e;

    L_8e2d7:
    /* 8e2d7 */ xmm1 = *(f32*)(rax + 0x28);
    /* 8e2dc */ xmm0 = *(f32*)(rax + 0x30);
    /* 8e2e1 */ xmm2 = *(f32*)(r13 + 0xC68);
    /* 8e2ea */ xmm3 = *(f32*)(g_e86ac);
    /* 8e2f2 */ /* asm: xmm0, xmm1 */
    /* 8e2f6 */ /* asm: xmm1, xmm2 */
    /* 8e2fa */ /* asm: xmm0, xmm2 */
    /* 8e2fe */ /* asm: xmm0, dword ptr [rax + 0xc0] */
    /* 8e306 */ xmm2 = *(f32*)(g_e8664);

    L_8e30e:
    /* 8e30e */ *(f32*)(rsp + 0x30) = xmm1;
    /* 8e314 */ *(f32*)(rsp + 0x34) = xmm3;
    /* 8e31a */ *(f32*)(rsp + 0x38) = xmm0;
    /* 8e320 */ *(f32*)(rsp + 0x3C) = xmm2;
    /* 8e326 */ goto L_8e33c;

    L_8e328:
    /* 8e328 */ /* eax, 0x1a */
    /* 8e32c */ if (/* ae */ flags) goto L_8e35d;
    /* 8e32e */ rax = *(u64*)(rbp + 0x28);
    /* 8e332 */ *(u64*)(rsp + 0x30) = rax;
    /* 8e337 */ *(u64*)(rsp + 0x38) = rax;

    L_8e33c:
    /* 8e33c */ rcx = (u64)(rsp + 0x20);
    /* 8e341 */ rdx = (u64)(rbp + 0xE8);
    /* 8e348 */ r9d ^= r9d;
    /* 8e34b */ rsi = (u64)(rbp + 0x30);
    /* 8e34f */ rdi = (u64)(rbp + 0x28);
    /* 8e353 */ r8 = (u64)(rsp + 0x30);
    /* 8e358 */ goto L_8e4f2;

    L_8e35d:
    /* 8e35d */ /* eax, 0x19 */
    /* 8e361 */ if (/* ae */ flags) goto L_8e4fe;
    /* 8e367 */ fn_8dc00(a0, a1, a2, a3, a4, a5);
    /* 8e36c */ r12d = *(u32*)(r13 + 0xCFC);
    /* 8e373 */ xmm5 = xmm0;
    /* 8e376 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8e37a */ xmm4 = xmm0;
    /* 8e37d */ /* cmp *(u32*)(r13 + 0x100), 0x1 */
    /* 8e385 */ if ((*(u32*)(r13 + 0x100) != 0x1)) goto L_8e43e;
    /* 8e38b */ fn_83c10(a0, a1, a2, a3, a4, a5);
    /* 8e390 */ eax--;
    /* 8e392 */ if (/* ne */ flags) goto L_8e43e;
    /* 8e398 */ xmm1 = r12d;
    /* 8e39d */ xmm7 = r12d;
    /* 8e3a2 */ xmm6 = 0;
    /* 8e3a5 */ xmm2 = *(f32*)(rbp + 0x30);
    /* 8e3aa */ /* asm: xmm6, xmm7 */
    /* 8e3ae */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8e3b4 */ xmm3 = *(f32*)(rbp + 0x34);
    /* 8e3b9 */ rsi = (u64)(rsp + 0x30);
    /* 8e3be */ /* asm: xmm1, dword ptr [rip + 0x5a32e] */
    /* 8e3c6 */ *(f32*)(rsp + 0x8) = xmm5;
    /* 8e3cc */ rdi = (u64)(rsp + 0x20);
    /* 8e3d1 */ /* asm: xmm6, xmm5 */
    /* 8e3d5 */ /* asm: xmm1, xmm0 */
    /* 8e3d9 */ xmm0 = *(f32*)(g_e8668);
    /* 8e3e1 */ /* asm: xmm0, xmm2 */
    /* 8e3e5 */ /* asm: xmm1, xmm3 */
    /* 8e3e9 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 8e3ef */ /* asm: xmm6, xmm0 */
    /* 8e3f3 */ xmm0 = xmm6;
    /* 8e3f6 */ ebx = xmm6;
    /* 8e3fa */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8e3ff */ xmm1 = *(f32*)(rsp + 0x4);
    /* 8e405 */ *(f32*)(rsp + 0x30) = xmm6;
    /* 8e40b */ *(f64*)(rsp + 0x38) = xmm0;
    /* 8e411 */ *(f32*)(rsp + 0x34) = xmm1;
    /* 8e417 */ fn_845d0(a0, a1, a2, a3, a4, a5);
    /* 8e41c */ xmm5 = *(f32*)(rsp + 0x8);
    /* 8e422 */ xmm4 = *(f32*)(rsp + 0xC);
    /* 8e428 */ /* test al, al */
    /* 8e42a */ if (((al & al) == 0)) goto L_8e43e;
    /* 8e42c */ edx = *(u32*)(rsp + 0x4);
    /* 8e430 */ eax = ebx;
    /* 8e432 */ rdx <<= 0x20;
    /* 8e436 */ rax |= rdx;
    /* 8e439 */ goto L_ext_8e502;

    L_8e43e:
    /* 8e43e */ xmm0 = *(f32*)(g_e86f8);
    /* 8e446 */ xmm1 = r12d;
    /* 8e44b */ xmm2 = xmm4;
    /* 8e44e */ xmm3 = xmm5;
    /* 8e451 */ /* asm: xmm1, xmm0 */
    /* 8e455 */ /* asm: xmm3, xmm0 */
    /* 8e459 */ /* asm: xmm1, xmm5 */
    /* 8e45d */ *(f32*)(rsp + 0x18) = xmm1;
    /* 8e463 */ xmm1 = r12d;
    /* 8e468 */ /* asm: xmm1, dword ptr [rip + 0x5a28c] */
    /* 8e470 */ /* asm: xmm1, xmm4 */
    /* 8e474 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* 8e47a */ xmm1 = *(f32*)(g_e8700);
    /* 8e482 */ /* asm: xmm2, xmm1 */
    /* 8e486 */ /* cmp *(u8*)(r13 + 0x1EE0), 0x0 */
    /* 8e48e */ if ((*(u8*)(r13 + 0x1EE0) == 0x0)) goto L_8e4a7;
    /* 8e490 */ /* cmp *(u8*)(r13 + 0x1EE1), 0x0 */
    /* 8e498 */ if ((*(u8*)(r13 + 0x1EE1) == 0x0)) goto L_8e4a7;
    /* 8e49a */ /* cmp *(u8*)(r13 + 0x59), 0x0 */
    /* 8e49f */ if ((*(u8*)(r13 + 0x59) != 0x0)) goto L_8e4a7;
    /* 8e4a1 */ /* asm: xmm4, xmm1 */
    /* 8e4a5 */ goto L_8e4b8;

    L_8e4a7:
    /* 8e4a7 */ xmm0 = r12d;
    /* 8e4ac */ /* asm: xmm0, dword ptr [rip + 0x5a250] */
    /* 8e4b4 */ /* asm: xmm4, xmm0 */

    L_8e4b8:
    /* 8e4b8 */ /* asm: xmm0, xmm5 */
    /* 8e4bc */ *(f32*)(rsp + 0x30) = xmm3;
    /* 8e4c2 */ rdi = (u64)(rsp + 0x18);
    /* 8e4c7 */ *(f32*)(rsp + 0x34) = xmm2;
    /* 8e4cd */ rdx = (u64)(rbp + 0xE8);
    /* 8e4d4 */ rsi = (u64)(rbp + 0x30);
    /* 8e4d8 */ *(f32*)(rsp + 0x3C) = xmm4;
    /* 8e4de */ *(f32*)(rsp + 0x38) = xmm0;
    /* 8e4e4 */ push(0x2);
    /* 8e4e6 */ pop(r9);
    /* 8e4e8 */ r8 = (u64)(rsp + 0x30);
    /* 8e4ed */ rcx = (u64)(rsp + 0x20);

    L_8e4f2:
    /* 8e4f2 */ fn_8c580(a0, a1, a2, a3, a4, a5);
    /* 8e4f7 */ rax = xmm0;
    /* 8e4fc */ goto L_ext_8e502;

    L_8e4fe:
    /* 8e4fe */ rax = *(u64*)(rbp + 0x28);
    /* 8e502 */ rsp += 0x48;
    /* 8e506 */ xmm0 = rax;
    /* 8e50b */ pop(rbx);
    /* 8e50c */ pop(rbp);
    /* 8e50d */ pop(r12);
    /* 8e50f */ pop(r13);
    /* 8e511 */ return rax;
}
