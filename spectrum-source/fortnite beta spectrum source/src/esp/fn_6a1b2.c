// fn_6a1b2
// address 0x6a1b2  size 0x99  instructions 232
// callers: fn_63810
// calls:   fn_6eaca, fn_6eeb9, fn_6f23e
// global g_3d810 (width 8)
// global g_73fe8 (width 8)
// global g_73ff0 (width 8)
// global g_74000 (width 16)
// global g_74018 (width 8)
// global g_74020 (width 8)
// global g_74028 (width 8)
// global g_74158 (width 8)
// global g_741d8 (width 8)
// global g_741e0 (width 8)
// global g_741e8 (width 4)
// global g_741ec (width 4)
// global g_741f0 (width 4)
// global g_741f8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6a1b2(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6a1b2 */ push(r15);
    /* 6a1b4 */ r15 = rdi;
    /* 6a1b7 */ push(r14);
    /* 6a1b9 */ push(r13);
    /* 6a1bb */ r13 = rsi;
    /* 6a1be */ push(r12);
    /* 6a1c0 */ r12 = xmm0;
    /* 6a1c5 */ push(rbp);
    /* 6a1c6 */ rbp = xmm1;
    /* 6a1cb */ push(rbx);
    /* 6a1cc */ rax = (u64)&g_3d810;
    /* 6a1d3 */ rsp -= 0x78;
    /* 6a1d7 */ *(u32*)(rax + 0x1BFC4)++;
    /* 6a1dd */ rbx = *(u64*)(rsi + 0x1B0);
    /* 6a1e4 */ rdi = rbx;
    /* 6a1e7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6a1ec */ /* test eax, eax */
    /* 6a1ee */ if (((eax & eax) == 0)) goto L_ext_6a5bb; /* outside */
    /* 6a1f4 */ /* cmp *(u64*)(r13 + 0x2F8), rbx */
    /* 6a1fb */ if ((*(u64*)(r13 + 0x2F8) == rbx)) goto L_6a20f;

    L_6a1fd:
    /* 6a1fd */ xmm3 = *(f64*)(g_741d8);
    /* 6a205 */ xmm0 = *(f64*)(g_741e0);
    /* 6a20d */ goto L_ext_6a24b;

    L_6a20f:
    /* 6a20f */ xmm3 = *(f32*)(rbx + 0x57C);
    /* 6a217 */ /* asm: xmm3, dword ptr [rip + 0x9fca] */
    /* 6a21e */ if (/* b */ flags) goto L_6a1fd;
    /* 6a220 */ xmm0 = *(f32*)(g_741ec);
    /* 6a228 */ /* asm: xmm0, xmm3 */
    /* 6a22b */ if (/* b */ flags) goto L_6a1fd;
    /* 6a22d */ xmm0 = *(f32*)(rbx + 0x580);
    /* 6a235 */ /* asm: xmm0, dword ptr [rip + 0x9fb4] */
    /* 6a23c */ if (/* b */ flags) goto L_6a1fd;
    /* 6a23e */ /* asm: xmm3, xmm0 */
    /* 6a241 */ if (/* b */ flags) goto L_6a1fd;
    /* 6a243 */ /* asm: xmm0, xmm0 */
    /* 6a247 */ /* asm: xmm3, xmm3 */
    /* 6a24b */ xmm4 = *(f64*)(rbx + 0x200);
    /* 6a253 */ xmm5 = *(f64*)(rbx + 0x208);
    /* 6a25b */ r13d ^= r13d;
    /* 6a25e */ r14 = *(u64*)(g_74020);
    /* 6a265 */ xmm7 = *(f64*)(g_74028);
    /* 6a26d */ *(f64*)(rsp + 0x8) = xmm4;
    /* 6a273 */ xmm4 = *(f64*)(rbx + 0x210);
    /* 6a27b */ *(f64*)(rsp) = xmm5;
    /* 6a280 */ xmm5 = xmm3;
    /* 6a283 */ rbx = r14;
    /* 6a286 */ xmm10 = xmm7;
    /* 6a28a */ /* asm: xmm5, xmmword ptr [rip + 0x9d6f] */
    /* 6a291 */ *(f64*)(rsp + 0x10) = xmm4;
    /* 6a297 */ xmm1 = xmm0;
    /* 6a29a */ /* test r13d, 0x1 */
    /* 6a2a1 */ if (((r13d & 0x1) != 0)) goto L_ext_6a2aa; /* outside */
    /* 6a2a3 */ /* asm: xmm1, xmmword ptr [rip + 0x9d56] */
    /* 6a2aa */ /* asm: xmm1, qword ptr [rsp + 8] */
    /* 6a2b0 */ *(f64*)(rsp + 0x58) = xmm1;
    /* 6a2b6 */ xmm1 = xmm0;
    /* 6a2b9 */ /* test r13d, 0x2 */
    /* 6a2c0 */ if (((r13d & 0x2) != 0)) goto L_ext_6a2c9; /* outside */
    /* 6a2c2 */ /* asm: xmm1, xmmword ptr [rip + 0x9d37] */
    /* 6a2c9 */ /* asm: xmm1, qword ptr [rsp] */
    /* 6a2ce */ *(f64*)(rsp + 0x60) = xmm1;
    /* 6a2d4 */ xmm1 = xmm3;
    /* 6a2d7 */ /* cmp r13d, 0x3 */
    /* 6a2db */ if (((s32)r13d > (s32)0x3)) goto L_ext_6a2e0; /* outside */
    /* 6a2dd */ xmm1 = xmm5;
    /* 6a2e0 */ /* asm: xmm1, qword ptr [rsp + 0x10] */
    /* 6a2e6 */ rdx = (u64)(rsp + 0x48);
    /* 6a2eb */ rdi = r15;
    /* 6a2ee */ *(f64*)(rsp + 0x38) = xmm5;
    /* 6a2f4 */ rsi = (u64)(rsp + 0x58);
    /* 6a2f9 */ *(f64*)(rsp + 0x30) = xmm10;
    /* 6a300 */ *(f64*)(rsp + 0x28) = xmm3;
    /* 6a306 */ *(f64*)(rsp + 0x20) = xmm0;
    /* 6a30c */ *(f64*)(rsp + 0x18) = xmm7;
    /* 6a312 */ *(f64*)(rsp + 0x68) = xmm1;
    /* 6a318 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 6a31d */ /* test eax, eax */
    /* 6a31f */ if (((eax & eax) == 0)) goto L_ext_6a5bb; /* outside */
    /* 6a325 */ xmm2 = *(f64*)(rsp + 0x48);
    /* 6a32b */ xmm5 = rbx;
    /* 6a330 */ r13d++;
    /* 6a333 */ xmm4 = *(f64*)(rsp + 0x50);
    /* 6a339 */ xmm7 = *(f64*)(rsp + 0x18);
    /* 6a33f */ /* cmp r13d, 0x8 */
    /* 6a343 */ xmm10 = *(f64*)(rsp + 0x30);
    /* 6a34a */ xmm1 = xmm2;
    /* 6a34d */ /* asm: xmm2, xmm5 */
    /* 6a351 */ xmm5 = r14;
    /* 6a356 */ xmm0 = *(f64*)(rsp + 0x20);
    /* 6a35c */ /* asm: xmm1, xmm10 */
    /* 6a361 */ xmm3 = *(f64*)(rsp + 0x28);
    /* 6a367 */ rbx = xmm2;
    /* 6a36c */ xmm2 = xmm4;
    /* 6a36f */ /* asm: xmm4, xmm5 */
    /* 6a373 */ xmm5 = *(f64*)(rsp + 0x38);
    /* 6a379 */ /* asm: xmm2, xmm7 */
    /* 6a37d */ xmm10 = xmm1;
    /* 6a381 */ r14 = xmm4;
    /* 6a386 */ xmm7 = xmm2;
    /* 6a389 */ if (/* ne */ flags) goto L_ext_6a297; /* outside */
    /* 6a38f */ xmm8 = rbx;
    /* 6a394 */ xmm0 = 0;
    /* 6a397 */ /* asm: xmm8, xmm1 */
    /* 6a39c */ /* asm: xmm8, xmm0 */
    /* 6a3a1 */ if (/* be */ flags) goto L_ext_6a5bb; /* outside */
    /* 6a3a7 */ xmm9 = xmm4;
    /* 6a3ab */ /* asm: xmm9, xmm2 */
    /* 6a3b0 */ /* asm: xmm9, xmm0 */
    /* 6a3b5 */ if (/* be */ flags) goto L_ext_6a5bb; /* outside */
    /* 6a3bb */ xmm6 = *(f64*)(g_74018);
    /* 6a3c3 */ /* asm: xmm6, xmm8 */
    /* 6a3c8 */ if (/* be */ flags) goto L_ext_6a3ef; /* outside */
    /* 6a3ca */ xmm0 = xmm6;
    /* 6a3cd */ /* asm: xmm6, xmm9 */
    /* 6a3d2 */ /* asm: xmm0, xmm8 */
    /* 6a3d7 */ /* asm: xmm0, qword ptr [rip + 0x9c09] */
    /* 6a3df */ xmm8 = xmm6;
    /* 6a3e3 */ /* asm: xmm1, xmm0 */
    /* 6a3e7 */ xmm10 = xmm1;
    /* 6a3eb */ if (/* be */ flags) goto L_ext_6a431; /* outside */
    /* 6a3ed */ goto L_ext_6a3f6;
    /* 6a3ef */ /* asm: xmm6, xmm9 */
    /* 6a3f4 */ if (/* be */ flags) goto L_ext_6a413; /* outside */
    /* 6a3f6 */ xmm0 = xmm6;
    /* 6a3f9 */ xmm7 = xmm2;
    /* 6a3fc */ /* asm: xmm0, xmm9 */
    /* 6a401 */ /* asm: xmm0, qword ptr [rip + 0x9bdf] */
    /* 6a409 */ xmm9 = xmm6;
    /* 6a40d */ /* asm: xmm7, xmm0 */
    /* 6a411 */ goto L_ext_6a431;
    /* 6a413 */ xmm0 = *(f64*)(g_74158);
    /* 6a41b */ /* asm: xmm8, xmm0 */
    /* 6a420 */ if (/* b */ flags) goto L_ext_6a431; /* outside */
    /* 6a422 */ /* asm: xmm9, xmm0 */
    /* 6a427 */ if (/* b */ flags) goto L_ext_6a431; /* outside */
    /* 6a429 */ xmm6 = *(f64*)(g_73ff0);
    /* 6a431 */ r13d ^= r13d;
    /* 6a434 */ /* cmp r13d, 0x3 */
    /* 6a438 */ if ((r13d != 0x3)) goto L_ext_6a44b; /* outside */
    /* 6a43a */ xmm0 = rbx;
    /* 6a43f */ xmm2 = xmm6;
    /* 6a442 */ xmm1 = xmm7;
    /* 6a445 */ /* asm: xmm0, xmm6 */
    /* 6a449 */ goto L_ext_6a480;
    /* 6a44b */ /* cmp r13d, 0x1 */
    /* 6a44f */ if ((r13d != 0x1)) goto L_ext_6a460; /* outside */
    /* 6a451 */ xmm1 = r14;
    /* 6a456 */ xmm2 = xmm8;
    /* 6a45a */ /* asm: xmm1, xmm6 */
    /* 6a45e */ goto L_ext_6a46d;
    /* 6a460 */ /* cmp r13d, 0x2 */
    /* 6a464 */ if ((r13d == 0x2)) goto L_ext_6a476; /* outside */
    /* 6a466 */ xmm2 = xmm8;
    /* 6a46a */ xmm1 = xmm7;
    /* 6a46d */ xmm0 = xmm10;
    /* 6a471 */ xmm3 = xmm6;
    /* 6a474 */ goto L_ext_6a484;
    /* 6a476 */ xmm2 = xmm6;
    /* 6a479 */ xmm1 = xmm7;
    /* 6a47c */ xmm0 = xmm10;
    /* 6a480 */ xmm3 = xmm9;
    /* 6a484 */ /* asm: xmm0, qword ptr [rip + 0x9d6c] */
    /* 6a48c */ eax = 0x1F933333;
    /* 6a491 */ xmm4 = 0;
    /* 6a494 */ r13d++;
    /* 6a497 */ /* asm: xmm3, qword ptr [rip + 0x9b51] */
    /* 6a49f */ /* asm: xmm2, qword ptr [rip + 0x9b49] */
    /* 6a4a7 */ rax <<= 0x21;
    /* 6a4ab */ *(f64*)(rsp + 0x20) = xmm9;
    /* 6a4b2 */ /* asm: xmm1, qword ptr [rip + 0x9d3e] */
    /* 6a4ba */ xmm5 = rax;
    /* 6a4bf */ *(f64*)(rsp + 0x18) = xmm8;
    /* 6a4c6 */ *(f64*)(rsp + 0x10) = xmm6;
    /* 6a4cc */ *(f64*)(rsp + 0x8) = xmm10;
    /* 6a4d3 */ *(f64*)(rsp) = xmm7;
    /* 6a4d8 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6a4dd */ /* cmp r13d, 0x4 */
    /* 6a4e1 */ xmm7 = *(f64*)(rsp);
    /* 6a4e6 */ xmm10 = *(f64*)(rsp + 0x8);
    /* 6a4ed */ xmm6 = *(f64*)(rsp + 0x10);
    /* 6a4f3 */ xmm8 = *(f64*)(rsp + 0x18);
    /* 6a4fa */ xmm9 = *(f64*)(rsp + 0x20);
    /* 6a501 */ if (/* ne */ flags) goto L_ext_6a434; /* outside */
    /* 6a507 */ r13d ^= r13d;
    /* 6a50a */ /* cmp r13d, 0x1 */
    /* 6a50e */ if (((s32)r13d > (s32)0x1)) goto L_ext_6a520; /* outside */
    /* 6a510 */ xmm1 = xmm7;
    /* 6a513 */ if (/* ne */ flags) goto L_ext_6a53b; /* outside */
    /* 6a515 */ xmm1 = r14;
    /* 6a51a */ /* asm: xmm1, xmm6 */
    /* 6a51e */ goto L_ext_6a53b;
    /* 6a520 */ /* cmp r13d, 0x3 */
    /* 6a524 */ if ((r13d != 0x3)) goto L_ext_6a544; /* outside */
    /* 6a526 */ xmm0 = rbx;
    /* 6a52b */ xmm1 = xmm7;
    /* 6a52e */ xmm2 = xmm6;
    /* 6a531 */ /* asm: xmm0, xmm6 */
    /* 6a535 */ xmm3 = xmm9;
    /* 6a539 */ goto L_ext_6a552;
    /* 6a53b */ xmm2 = xmm8;
    /* 6a53f */ xmm3 = xmm6;
    /* 6a542 */ goto L_ext_6a54e;
    /* 6a544 */ xmm1 = xmm7;
    /* 6a547 */ xmm2 = xmm6;
    /* 6a54a */ xmm3 = xmm9;
    /* 6a54e */ xmm0 = xmm10;
    /* 6a552 */ xmm4 = r12;
    /* 6a557 */ xmm5 = rbp;
    /* 6a55c */ r13d++;
    /* 6a55f */ *(f64*)(rsp + 0x20) = xmm9;
    /* 6a566 */ *(f64*)(rsp + 0x18) = xmm8;
    /* 6a56d */ *(f64*)(rsp + 0x10) = xmm6;
    /* 6a573 */ *(f64*)(rsp + 0x8) = xmm10;
    /* 6a57a */ *(f64*)(rsp) = xmm7;
    /* 6a57f */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6a584 */ /* cmp r13d, 0x4 */
    /* 6a588 */ xmm7 = *(f64*)(rsp);
    /* 6a58d */ xmm10 = *(f64*)(rsp + 0x8);
    /* 6a594 */ xmm6 = *(f64*)(rsp + 0x10);
    /* 6a59a */ xmm8 = *(f64*)(rsp + 0x18);
    /* 6a5a1 */ xmm9 = *(f64*)(rsp + 0x20);
    /* 6a5a8 */ if (/* ne */ flags) goto L_ext_6a50a; /* outside */
    /* 6a5ae */ rax = (u64)&g_3d810;
    /* 6a5b5 */ *(u32*)(rax + 0x1BFC8)++;
    /* 6a5bb */ rsp += 0x78;
    /* 6a5bf */ pop(rbx);
    /* 6a5c0 */ pop(rbp);
    /* 6a5c1 */ pop(r12);
    /* 6a5c3 */ pop(r13);
    /* 6a5c5 */ pop(r14);
    /* 6a5c7 */ pop(r15);
    /* 6a5c9 */ return rax;
}
