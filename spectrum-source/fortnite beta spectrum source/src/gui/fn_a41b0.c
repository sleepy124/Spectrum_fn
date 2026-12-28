// fn_a41b0
// address 0xa41b0  size 0x22e  instructions 181
// callers: fn_a4440_proggyclean_ttf_dpx
// calls:   fn_87a80, fn_9f390, fn_9f7e0, fn_a36a0, fn_a4030
// global g_143860 (width 8)
// global g_143870 (width 8)
// global g_143880 (width 8)
// global g_143890 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a41b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a41b0 */ push(r15);
    /* a41b2 */ r15 = r8;
    /* a41b5 */ push(r14);
    /* a41b7 */ r14 = rsi;
    /* a41ba */ push(r13);
    /* a41bc */ push(r12);
    /* a41be */ push(rbp);
    /* a41bf */ rbp = rcx;
    /* a41c2 */ push(rbx);
    /* a41c3 */ rsp -= 0x98;
    /* a41ca */ r13d = *(u32*)(rsi + 0x8);
    /* a41ce */ *(u64*)(rsp) = rdi;
    /* a41d2 */ /* asm: r13d */
    /* a41d5 */ edi = r13d;
    /* a41d8 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a41de */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a41e3 */ /* asm: r12, rax */
    /* a41e5 */ /* cmp *(u32*)(r14), 0xBC57 */
    /* a41ec */ if ((*(u32*)(r14) != 0xBC57)) goto L_ext_a43ef; /* outside */
    /* a41f2 */ /* cmp *(u32*)(r14 + 0x4), 0x0 */
    /* a41f7 */ if ((*(u32*)(r14 + 0x4) != 0x0)) goto L_ext_a43ef; /* outside */
    /* a41fd */ ebx = *(u32*)(r14 + 0x8);
    /* a4201 */ *(u64*)(g_143880) = r12;
    /* a4208 */ *(u64*)(g_143860) = r12;
    /* a420f */ /* asm: ebx */
    /* a4211 */ ebx = ebx;
    /* a4213 */ *(u64*)(g_143870) = r14;
    /* a421a */ r14 += 0x10;
    /* a421e */ rbx += r12;
    /* a4221 */ *(u64*)(g_143890) = rbx;

    L_a4228:
    /* a4228 */ edx = (u8)*(u8*)(r14);
    /* a422c */ /* cmp dl, 0x1F */
    /* a422f */ if (((u8)dl <= (u8)0x1F)) goto L_a42a3;
    /* a4231 */ esi = (u8)dl;
    /* a4234 */ /* test dl, dl */
    /* a4236 */ if (((dl & dl) /* ns */)) goto L_a4258;
    /* a4238 */ edi = (u8)*(u8*)(r14 + 0x1);
    /* a423d */ esi -= 0x7F;
    /* a4240 */ rdi = ~rdi;
    /* a4243 */ rdi += *(u64*)(g_143860);
    /* a424a */ fn_9f7e0(a0, a1, a2, a3, a4, a5);
    /* a424f */ rdx = (u64)(r14 + 0x2);
    /* a4253 */ goto L_ext_a43de;

    L_a4258:
    /* a4258 */ /* cmp dl, 0x3F */
    /* a425b */ if (((u8)dl <= (u8)0x3F)) goto L_a428b;
    /* a425d */ dx = *(u16*)(r14);
    /* a4261 */ esi = (u8)*(u8*)(r14 + 0x2);
    /* a4266 */ /* asm: dl, dh */
    /* a4268 */ esi++;
    /* a426a */ edx = (u16)dx;
    /* a426d */ edi = (u64)(rdx - 0x4000);
    /* a4273 */ rdi = ~rdi;
    /* a4276 */ rdi += *(u64*)(g_143860);
    /* a427d */ fn_9f7e0(a0, a1, a2, a3, a4, a5);
    /* a4282 */ rdx = (u64)(r14 + 0x3);
    /* a4286 */ goto L_ext_a43de;

    L_a428b:
    /* a428b */ esi -= 0x1F;
    /* a428e */ rdi = (u64)(r14 + 0x1);
    /* a4292 */ fn_9f390(a0, a1, a2, a3, a4, a5);
    /* a4297 */ edx = (u8)*(u8*)(r14);
    /* a429b */ edx -= 0x1E;
    /* a429e */ goto L_a4331;

    L_a42a3:
    /* a42a3 */ /* cmp dl, 0x17 */
    /* a42a6 */ if (((u8)dl <= (u8)0x17)) goto L_a42db;
    /* a42a8 */ cx = *(u16*)(r14 + 0x1);
    /* a42ad */ edx <<= 0x10;
    /* a42b0 */ esi = (u8)*(u8*)(r14 + 0x3);
    /* a42b5 */ /* asm: cl, ch */
    /* a42b7 */ esi++;
    /* a42b9 */ ecx = (u16)cx;
    /* a42bc */ edi = (u64)(rcx rdx - 0x180000);
    /* a42c3 */ rdi = ~rdi;
    /* a42c6 */ rdi += *(u64*)(g_143860);
    /* a42cd */ fn_9f7e0(a0, a1, a2, a3, a4, a5);
    /* a42d2 */ rdx = (u64)(r14 + 0x4);
    /* a42d6 */ goto L_ext_a43de;

    L_a42db:
    /* a42db */ /* cmp dl, 0xF */
    /* a42de */ if (((u8)dl <= (u8)0xF)) goto L_a4305;
    /* a42e0 */ cx = *(u16*)(r14 + 0x3);
    /* a42e5 */ edx <<= 0x10;
    /* a42e8 */ /* asm: cl, ch */
    /* a42ea */ esi = (u16)cx;
    /* a42ed */ cx = *(u16*)(r14 + 0x1);
    /* a42f2 */ esi++;
    /* a42f4 */ /* asm: cl, ch */
    /* a42f6 */ ecx = (u16)cx;
    /* a42f9 */ edi = (u64)(rcx rdx - 0x100000);
    /* a4300 */ goto L_a438f;

    L_a4305:
    /* a4305 */ /* cmp dl, 0x7 */
    /* a4308 */ if (((u8)dl <= (u8)0x7)) goto L_a4345;
    /* a430a */ dx = *(u16*)(r14);
    /* a430e */ rdi = (u64)(r14 + 0x2);
    /* a4312 */ /* asm: dl, dh */
    /* a4314 */ esi = (u16)dx;
    /* a4317 */ esi -= 0x7FF;
    /* a431d */ fn_9f390(a0, a1, a2, a3, a4, a5);
    /* a4322 */ dx = *(u16*)(r14);
    /* a4326 */ /* asm: dl, dh */
    /* a4328 */ edx = (u16)dx;
    /* a432b */ edx -= 0x7FD;

    L_a4331:
    /* a4331 */ rdx = (s32)edx;
    /* a4334 */ rdx += r14;
    /* a4337 */ /* cmp r14, rdx */
    /* a433a */ if ((r14 != rdx)) goto L_ext_a43de; /* outside */
    /* a4340 */ goto L_ext_a43ef;

    L_a4345:
    /* a4345 */ if (/* ne */ flags) goto L_a436d;
    /* a4347 */ dx = *(u16*)(r14 + 0x1);
    /* a434c */ rdi = (u64)(r14 + 0x3);
    /* a4350 */ /* asm: dl, dh */
    /* a4352 */ esi = (u16)dx;
    /* a4355 */ esi++;
    /* a4357 */ fn_9f390(a0, a1, a2, a3, a4, a5);
    /* a435c */ dx = *(u16*)(r14 + 0x1);
    /* a4361 */ /* asm: dl, dh */
    /* a4363 */ edx = (u16)dx;
    /* a4366 */ rdx = (u64)(r14 rdx + 0x4);
    /* a436b */ goto L_ext_a43de;

    L_a436d:
    /* a436d */ /* cmp dl, 0x6 */
    /* a4370 */ if ((dl != 0x6)) goto L_a43a4;
    /* a4372 */ dx = *(u16*)(r14 + 0x2);
    /* a4377 */ edi = (u8)*(u8*)(r14 + 0x1);
    /* a437c */ esi = (u8)*(u8*)(r14 + 0x4);
    /* a4381 */ /* asm: dl, dh */
    /* a4383 */ edi <<= 0x10;
    /* a4386 */ edx = (u16)dx;
    /* a4389 */ esi++;
    /* a438b */ edi += edx;
    /* a438d */ edi = edi;

    L_a438f:
    /* a438f */ rdi = ~rdi;
    /* a4392 */ rdi += *(u64*)(g_143860);
    /* a4399 */ fn_9f7e0(a0, a1, a2, a3, a4, a5);
    /* a439e */ rdx = (u64)(r14 + 0x5);
    /* a43a2 */ goto L_ext_a43de;

    L_a43a4:
    /* a43a4 */ /* cmp dl, 0x4 */
    /* a43a7 */ if ((dl != 0x4)) goto L_ext_a43ef; /* outside */
    /* a43a9 */ dx = *(u16*)(r14 + 0x4);
    /* a43ae */ edi = (u8)*(u8*)(r14 + 0x1);
    /* a43b3 */ /* asm: dl, dh */
    /* a43b5 */ edi <<= 0x10;
    /* a43b8 */ esi = (u16)dx;
    /* a43bb */ dx = *(u16*)(r14 + 0x2);
    /* a43c0 */ esi++;
    /* a43c2 */ /* asm: dl, dh */
    /* a43c4 */ edx = (u16)dx;
    /* a43c7 */ edi += edx;
    /* a43c9 */ edi = edi;
    /* a43cb */ rdi = ~rdi;
    /* a43ce */ rdi += *(u64*)(g_143860);
    /* a43d5 */ fn_9f7e0(a0, a1, a2, a3, a4, a5);
    /* a43da */ rdx = (u64)(r14 + 0x6);
    /* a43de */ /* cmp rbx, *(u64*)(g_143860) */
    /* a43e5 */ if (((u64)rbx < (u64)*(u64*)(g_143860))) goto L_ext_a43ef; /* outside */
    /* a43e7 */ r14 = rdx;
    /* a43ea */ goto L_a4228;
    /* a43ef */ /* test rbp, rbp */
    /* a43f2 */ rbx = (u64)(rsp + 0x10);
    /* a43f7 */ if (/* e */ flags) goto L_ext_a4406; /* outside */
    /* a43f9 */ push(0x20);
    /* a43fb */ rdi = rbx;
    /* a43fe */ pop(rcx);
    /* a43ff */ rsi = rbp;
    /* a4402 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* a4404 */ goto L_ext_a440e;
    /* a4406 */ rdi = rbx;
    /* a4409 */ fn_a36a0(a0, a1, a2, a3, a4, a5);
    /* a440e */ xmm0 = *(f32*)(rsp + 0xC);
    /* a4414 */ rdi = *(u64*)(rsp);
    /* a4418 */ r8 = r15;
    /* a441b */ rcx = rbx;
    /* a441e */ edx = r13d;
    /* a4421 */ rsi = r12;
    /* a4424 */ *(u8*)(rsp + 0x1C) = 0x1;
    /* a4429 */ fn_a4030(a0, a1, a2, a3, a4, a5);
    /* a442e */ rsp += 0x98;
    /* a4435 */ pop(rbx);
    /* a4436 */ pop(rbp);
    /* a4437 */ pop(r12);
    /* a4439 */ pop(r13);
    /* a443b */ pop(r14);
    /* a443d */ pop(r15);
    /* a443f */ return rax;
}
