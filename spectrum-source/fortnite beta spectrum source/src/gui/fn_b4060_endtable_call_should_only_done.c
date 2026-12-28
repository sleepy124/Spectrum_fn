// fn_b4060_endtable_call_should_only_done
// address 0xb4060  size 0x12f  instructions 432
// callers: fn_95f00_missing_endmultiselect, fn_96520_missing_endtable
// calls:   fn_89650, fn_8aa80, fn_8af50, fn_8b340_calling_popid_too_many_times, fn_8b470, fn_8bbf0, fn_95620_333, fn_962d0, fn_a6610, fn_a6730, fn_a68b0, fn_ade50, fn_ae6d0, fn_aeeb0, fn_afae0_contextmenu, fn_b0460, fn_b1990, fn_b3540, fn_b3f00
// str 0xef4ef "EndTable() call should only be done while in BeginTable() scope!"
// str 0xef530 "Mismatching PushID/PopID!"
// str 0xef54a "Too many PopItemWidth!"
// global g_ef5e8 (width 4)
// global g_ef5ec (width 4)
// global g_ef5f8 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4060_endtable_call_should_only_done(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4060 */ push(r15);
    /* b4062 */ push(r14);
    /* b4064 */ push(r13);
    /* b4066 */ push(r12);
    /* b4068 */ push(rbp);
    /* b4069 */ push(rbx);
    /* b406a */ rsp -= 0x28;
    /* b406e */ rax = *(u64*)(g_ef650);
    /* b4075 */ r12 = *(u64*)(rax);
    /* b4078 */ r15 = *(u64*)(r12 + 0x21C8);
    /* b4080 */ /* test r15, r15 */
    /* b4083 */ if (((r15 & r15) != 0)) goto L_b409f;
    /* b4085 */ rsp += 0x28;
    /* b4089 */ rdi = (u64)&str_ef4ef; /* "EndTable() call should only be done whil" */
    /* b4090 */ pop(rbx);
    /* b4091 */ pop(rbp);
    /* b4092 */ pop(r12);
    /* b4094 */ pop(r13);
    /* b4096 */ pop(r14);
    /* b4098 */ pop(r15);
    /* b409a */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_b409f:
    /* b409f */ /* cmp *(u8*)(r15 + 0x237), 0x0 */
    /* b40a7 */ if ((*(u8*)(r15 + 0x237) != 0x0)) goto L_b40b1;
    /* b40a9 */ rdi = r15;
    /* b40ac */ fn_b0460(a0, a1, a2, a3, a4, a5);

    L_b40b1:
    /* b40b1 */ r14d = *(u32*)(r15 + 0x4);
    /* b40b5 */ rbx = *(u64*)(r15 + 0x188);
    /* b40bc */ rbp = *(u64*)(r15 + 0x180);
    /* b40c3 */ r13 = *(u64*)(r15 + 0x10);
    /* b40c7 */ /* cmp *(u8*)(r15 + 0x238), 0x0 */
    /* b40cf */ if ((*(u8*)(r15 + 0x238) == 0x0)) goto L_b40d9;
    /* b40d1 */ rdi = r15;
    /* b40d4 */ fn_b1990(a0, a1, a2, a3, a4, a5);

    L_b40d9:
    /* b40d9 */ /* test r14d, 0x20 */
    /* b40e0 */ if (((r14d & 0x20) == 0)) goto L_b410f;
    /* b40e2 */ /* cmp *(u16*)(r15 + 0x20A), -0x1 */
    /* b40eb */ if ((*(u16*)(r15 + 0x20A) == -0x1)) goto L_b410f;
    /* b40ed */ fn_89650(a0, a1, a2, a3, a4, a5);
    /* b40f2 */ /* test al, al */
    /* b40f4 */ if (((al & al) != 0)) goto L_b410f;
    /* b40f6 */ push(0x1);
    /* b40f8 */ pop(rdi);
    /* b40f9 */ fn_8aa80(a0, a1, a2, a3, a4, a5);
    /* b40fe */ /* test al, al */
    /* b4100 */ if (((al & al) == 0)) goto L_b410f;
    /* b4102 */ edi = (s16)*(u16*)(r15 + 0x20A);
    /* b410a */ fn_afae0_contextmenu(a0, a1, a2, a3, a4, a5);

    L_b410f:
    /* b410f */ esi = (s16)*(u16*)(r15 + 0x78);
    /* b4114 */ rdi = r15;
    /* b4117 */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* b411c */ xmm7 = *(f32*)(r15 + 0x80);
    /* b4125 */ *(u64*)(rsp) = rax;
    /* b4129 */ rax = *(u64*)(r13 + 0x60);
    /* b412d */ *(f32*)(rsp + 0x8) = xmm7;
    /* b4133 */ *(u64*)(rbx + 0x148) = rax;
    /* b413a */ rax = *(u64*)(r13 + 0x68);
    /* b413e */ *(u64*)(rbx + 0x140) = rax;
    /* b4145 */ rax = *(u64*)(r13 + 0x70);
    /* b4149 */ *(u64*)(rbx + 0x130) = rax;
    /* b4150 */ /* cmp rbx, rbp */
    /* b4153 */ if ((rbx == rbp)) goto L_b415f;
    /* b4155 */ *(f32*)(rbx + 0x134) = xmm7;
    /* b415d */ goto L_ext_b418f;

    L_b415f:
    /* b415f */ /* r14d, 0x11 */
    /* b4164 */ if (/* b */ flags) goto L_ext_b418f; /* outside */
    /* b4166 */ xmm1 = *(f32*)(r15 + 0xFC);
    /* b416f */ xmm0 = *(f32*)(rsp + 0x8);
    /* b4175 */ /* asm: xmm1, xmm0 */
    /* b4178 */ if (/* b */ flags) goto L_b417d;
    /* b417a */ xmm0 = xmm1;

    L_b417d:
    /* b417d */ *(f32*)(r15 + 0x10C) = xmm0;
    /* b4186 */ *(f32*)(r15 + 0xFC) = xmm0;
    /* b418f */ xmm0 = *(f32*)(r15 + 0xFC);
    /* b4198 */ xmm2 = *(f32*)(r15 + 0x11C);
    /* b41a1 */ /* asm: xmm2, xmm0 */
    /* b41a4 */ xmm1 = xmm0;
    /* b41a7 */ if (/* b */ flags) goto L_ext_b41ac; /* outside */
    /* b41a9 */ xmm1 = xmm2;
    /* b41ac */ /* asm: xmm0, dword ptr [r15 + 0xf4] */
    /* b41b5 */ rax = *(u64*)(rsp);
    /* b41b9 */ *(f32*)(r15 + 0x11C) = xmm1;
    /* b41c2 */ *(f32*)(rax + 0x4) = xmm0;
    /* b41c7 */ eax = *(u32*)(r15 + 0x4);
    /* b41cb */ /* eax, 0x18 */
    /* b41cf */ if (/* ae */ flags) goto L_ext_b4261; /* outside */
    /* b41d5 */ /* eax, 0xa */
    /* b41d9 */ xmm2 = 0;
    /* b41dc */ if (/* ae */ flags) goto L_ext_b41e6; /* outside */
    /* b41de */ xmm2 = *(f32*)(g_ef5ec);
    /* b41e6 */ rax = *(u64*)(r15 + 0x188);
    /* b41ed */ rdx = (s16)*(u16*)(r15 + 0x21E);
    /* b41f5 */ xmm1 = *(f32*)(rax + 0x130);
    /* b41fd */ /* cmp dx, -0x1 */
    /* b4201 */ if ((dx == -0x1)) goto L_ext_b4231; /* outside */
    /* b4203 */ /* asm: rdx, rdx, 0x74 */
    /* b4207 */ rdx += *(u64*)(r15 + 0x18);
    /* b420b */ xmm0 = *(f32*)(rdx + 0x3C);
    /* b4210 */ /* asm: xmm0, dword ptr [r15 + 0xc0] */
    /* b4219 */ /* asm: xmm0, dword ptr [r15 + 0xbc] */
    /* b4222 */ /* asm: xmm0, xmm2 */
    /* b4226 */ /* asm: xmm1, xmm0 */
    /* b4229 */ if (/* b */ flags) goto L_ext_b422e; /* outside */
    /* b422b */ xmm0 = xmm1;
    /* b422e */ xmm1 = xmm0;
    /* b4231 */ /* cmp *(u16*)(r15 + 0x212), -0x1 */
    /* b423a */ if ((*(u16*)(r15 + 0x212) == -0x1)) goto L_ext_b4250; /* outside */
    /* b423c */ xmm0 = *(f32*)(r15 + 0xE0);
    /* b4245 */ /* asm: xmm1, xmm0 */
    /* b4248 */ if (/* b */ flags) goto L_ext_b424d; /* outside */
    /* b424a */ xmm0 = xmm1;
    /* b424d */ xmm1 = xmm0;
    /* b4250 */ rdx = *(u64*)(r15 + 0x10);
    /* b4254 */ /* asm: xmm1, dword ptr [rdx + 8] */
    /* b4259 */ *(f32*)(rax + 0x130) = xmm1;
    /* b4261 */ /* r14d, 0x14 */
    /* b4266 */ if (/* b */ flags) goto L_ext_b4274; /* outside */
    /* b4268 */ rdi = *(u64*)(rbx + 0x2C0);
    /* b426f */ fn_a6610(a0, a1, a2, a3, a4, a5);
    /* b4274 */ rdx = *(u64*)(rbx + 0x2C0);
    /* b427b */ rax = (s32)*(u32*)(rdx + 0x98);
    /* b4282 */ rax--;
    /* b4285 */ rax <<= 0x4;
    /* b4289 */ rax += *(u64*)(rdx + 0xA0);
    /* b4290 */ r14d &= 0x780;
    /* b4297 */ rdx = *(u64*)(rax);
    /* b429a */ rax = *(u64*)(rax + 0x8);
    /* b429e */ *(u64*)(rbx + 0x258) = rdx;
    /* b42a5 */ *(u64*)(rbx + 0x260) = rax;
    /* b42ac */ if (/* e */ flags) goto L_ext_b42b6; /* outside */
    /* b42ae */ rdi = r15;
    /* b42b1 */ fn_aeeb0(a0, a1, a2, a3, a4, a5);
    /* b42b6 */ r14 = *(u64*)(r15 + 0x1A0);
    /* b42bd */ rsi = *(u64*)(rbx + 0x2C0);
    /* b42c4 */ edx ^= edx;
    /* b42c6 */ rdi = r14;
    /* b42c9 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b42ce */ /* test *(u8*)(r15 + 0x6), 0x10 */
    /* b42d3 */ if (((*(u8*)(r15 + 0x6) & 0x10) != 0)) goto L_ext_b42dd; /* outside */
    /* b42d5 */ rdi = r15;
    /* b42d8 */ fn_b3540(a0, a1, a2, a3, a4, a5);
    /* b42dd */ rsi = *(u64*)(rbx + 0x2C0);
    /* b42e4 */ rdi = r14;
    /* b42e7 */ fn_a68b0(a0, a1, a2, a3, a4, a5);
    /* b42ec */ xmm4 = 0;
    /* b42ef */ edx = *(u32*)(r15 + 0x6C);
    /* b42f3 */ ecx ^= ecx;
    /* b42f5 */ xmm3 = xmm4;
    /* b42f8 */ xmm5 = xmm4;
    /* b42fb */ /* cmp edx, ecx */
    /* b42fd */ if (((s32)edx <= (s32)ecx)) goto L_ext_b4373; /* outside */
    /* b42ff */ rax = *(u64*)(r15 + 0x50);
    /* b4303 */ esi = ecx;
    /* b4305 */ esi >>= 0x5;
    /* b4308 */ eax = *(u32*)(rax rsi * 4);
    /* b430b */ /* eax, ecx */
    /* b430e */ if (/* ae */ flags) goto L_ext_b436e; /* outside */
    /* b4310 */ /* asm: rsi, rcx, 0x74 */
    /* b4314 */ rsi += *(u64*)(r15 + 0x18);
    /* b4318 */ r9d = *(u32*)(rsi);
    /* b431b */ eax = r9d;
    /* b431e */ eax &= 0x30;
    /* b4321 */ /* cmp eax, 0x10 */
    /* b4324 */ if ((eax != 0x10)) goto L_ext_b432d; /* outside */
    /* b4326 */ xmm0 = *(f32*)(rsi + 0x10);
    /* b432b */ goto L_ext_b433e;
    /* b432d */ rdi = r15;
    /* b4330 */ fn_ae6d0(a0, a1, a2, a3, a4, a5);
    /* b4335 */ /* test r9d, 0x10 */
    /* b433c */ if (((r9d & 0x10) == 0)) goto L_ext_b4344; /* outside */
    /* b433e */ /* asm: xmm5, xmm0 */
    /* b4342 */ goto L_ext_b4348;
    /* b4344 */ /* asm: xmm3, xmm0 */
    /* b4348 */ r9d = ~r9d;
    /* b434b */ r9d &= 0x28;
    /* b434f */ if (/* ne */ flags) goto L_ext_b436e; /* outside */
    /* b4351 */ xmm1 = *(f32*)(rsi + 0x1C);
    /* b4356 */ /* asm: xmm1, dword ptr [r15 + 0xd8] */
    /* b435f */ /* asm: xmm0, xmm1 */
    /* b4363 */ /* asm: xmm4, xmm0 */
    /* b4366 */ if (/* b */ flags) goto L_ext_b436b; /* outside */
    /* b4368 */ xmm0 = xmm4;
    /* b436b */ xmm4 = xmm0;
    /* b436e */ rcx++;
    /* b4371 */ goto L_ext_b42fb;
    /* b4373 */ eax = (s16)*(u16*)(r15 + 0x202);
    /* b437b */ xmm1 = *(f32*)(r15 + 0xC4);
    /* b4384 */ /* asm: xmm1, dword ptr [r15 + 0xc8] */
    /* b438d */ xmm0 = *(f32*)(r15 + 0xC0);
    /* b4396 */ edx = (u64)(rax - 0x1);
    /* b4399 */ /* asm: xmm2, edx */
    /* b439d */ /* asm: xmm0, xmm0 */
    /* b43a1 */ /* asm: xmm1, xmm2 */
    /* b43a5 */ xmm2 = *(f32*)(r15 + 0xBC);
    /* b43ae */ /* asm: xmm2, xmm2 */
    /* b43b2 */ /* asm: xmm1, xmm2 */
    /* b43b6 */ /* asm: xmm2, eax */
    /* b43ba */ /* asm: xmm2, xmm0 */
    /* b43be */ /* asm: xmm1, xmm2 */
    /* b43c2 */ xmm2 = xmm4;
    /* b43c5 */ /* asm: xmm2, xmm3 */
    /* b43ca */ /* asm: xmm1, xmm5 */
    /* b43ce */ /* asm: xmm3, xmm2 */
    /* b43d1 */ /* asm: xmm2, xmm4 */
    /* b43d4 */ /* asm: xmm2, xmm3 */
    /* b43d7 */ /* asm: xmm1, xmm2 */
    /* b43db */ *(f32*)(r15 + 0xD4) = xmm1;
    /* b43e4 */ /* test *(u8*)(r15 + 0x7), 0x1 */
    /* b43e9 */ if (((*(u8*)(r15 + 0x7) & 0x1) != 0)) goto L_ext_b43ff; /* outside */
    /* b43eb */ /* cmp rbx, rbp */
    /* b43ee */ if ((rbx == rbp)) goto L_ext_b43ff; /* outside */
    /* b43f0 */ *(u32*)(rbx + 0x98) = 0x0;
    /* b43fa */ goto L_ext_b4482;
    /* b43ff */ rax = (s16)*(u16*)(r15 + 0x214);
    /* b4407 */ /* cmp ax, -0x1 */
    /* b440b */ if ((ax == -0x1)) goto L_ext_b4482; /* outside */
    /* b440d */ /* cmp *(u16*)(r15 + 0x212), -0x1 */
    /* b4416 */ if ((*(u16*)(r15 + 0x212) != -0x1)) goto L_ext_b4482; /* outside */
    /* b4418 */ /* cmp *(u8*)(rbx + 0xC8), 0x0 */
    /* b441f */ if ((*(u8*)(rbx + 0xC8) == 0x0)) goto L_ext_b4482; /* outside */
    /* b4421 */ ecx = *(u32*)(r15 + 0x78);
    /* b4425 */ /* cmp *(u16*)(r15 + 0x7A), cx */
    /* b442a */ if ((*(u16*)(r15 + 0x7A) != cx)) goto L_ext_b4482; /* outside */
    /* b442c */ xmm1 = *(f32*)(r15 + 0xB8);
    /* b4435 */ /* asm: rax, rax, 0x74 */
    /* b4439 */ rax += *(u64*)(r15 + 0x18);
    /* b443d */ xmm2 = *(f32*)(r15 + 0x120);
    /* b4446 */ /* asm: xmm1, xmm0 */
    /* b444a */ xmm0 = *(f32*)(rax + 0xC);
    /* b444f */ /* asm: xmm2, xmm0 */
    /* b4452 */ if (/* be */ flags) goto L_ext_b445f; /* outside */
    /* b4454 */ /* asm: xmm0, dword ptr [rbx + 0x28] */
    /* b4459 */ /* asm: xmm0, xmm1 */
    /* b445d */ goto L_ext_b4472;
    /* b445f */ /* asm: xmm0, dword ptr [r15 + 0x128] */
    /* b4467 */ if (/* be */ flags) goto L_ext_b4482; /* outside */
    /* b4469 */ /* asm: xmm0, dword ptr [rbx + 0x28] */
    /* b446e */ /* asm: xmm0, xmm1 */
    /* b4472 */ xmm1 = *(f32*)(g_ef5ec);
    /* b447a */ rdi = rbx;
    /* b447d */ fn_8bbf0(a0, a1, a2, a3, a4, a5);
    /* b4482 */ rax = (s16)*(u16*)(r15 + 0x212);
    /* b448a */ /* cmp ax, -0x1 */
    /* b448e */ if ((ax == -0x1)) goto L_ext_b4506; /* outside */
    /* b4490 */ cx = *(u16*)(r15 + 0x7A);
    /* b4495 */ /* cmp *(u16*)(r15 + 0x78), cx */
    /* b449a */ if ((*(u16*)(r15 + 0x78) != cx)) goto L_ext_b4506; /* outside */
    /* b449c */ xmm0 = *(f32*)(g_ef5f8);
    /* b44a4 */ /* asm: rax, rax, 0x74 */
    /* b44a8 */ rax += *(u64*)(r15 + 0x18);
    /* b44ac */ /* asm: xmm0, dword ptr [r12 + 0x10b4] */
    /* b44b6 */ xmm1 = *(f32*)(r12 + 0xE8);
    /* b44c0 */ /* asm: xmm1, dword ptr [r12 + 0x141c] */
    /* b44ca */ /* asm: edx, xmm0 */
    /* b44ce */ /* asm: xmm0, edx */
    /* b44d2 */ /* asm: xmm0, xmm1 */
    /* b44d6 */ /* asm: xmm0, dword ptr [rax + 8] */
    /* b44db */ xmm1 = *(f32*)(r15 + 0xC0);
    /* b44e4 */ /* asm: xmm0, dword ptr [r15 + 0xc4] */
    /* b44ed */ /* asm: xmm1, xmm1 */
    /* b44f1 */ /* asm: xmm0, xmm1 */
    /* b44f5 */ /* asm: eax, xmm0 */
    /* b44f9 */ /* asm: xmm0, eax */
    /* b44fd */ *(f32*)(r15 + 0xDC) = xmm0;
    /* b4506 */ eax ^= eax;
    /* b4508 */ /* cmp *(u32*)(r12 + 0x1408), 0x0 */
    /* b4511 */ if ((*(u32*)(r12 + 0x1408) == 0x0)) goto L_ext_b451d; /* outside */
    /* b4513 */ al = *(u8*)(r15 + 0x245);
    /* b451a */ eax ^= 0x1;
    /* b451d */ *(u8*)(r15 + 0x246) = al;
    /* b4524 */ rcx = *(u64*)(rsp);
    /* b4528 */ rdx = (s32)*(u32*)(rbx + 0x108);
    /* b452f */ rax = *(u64*)(rbx + 0x110);
    /* b4536 */ ecx = *(u32*)(rcx);
    /* b4538 */ /* cmp *(u32*)(rax rdx * 4 - 0x4), ecx */
    /* b453c */ if ((*(u32*)(rax rdx * 4 - 0x4) == ecx)) goto L_ext_b454a; /* outside */
    /* b453e */ rdi = (u64)&str_ef530; /* "Mismatching PushID/PopID!" */
    /* b4545 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* b454a */ eax = *(u32*)(r13 + 0x80);
    /* b4551 */ /* cmp *(u32*)(rbp + 0x1E8), eax */
    /* b4557 */ if (((s32)*(u32*)(rbp + 0x1E8) >= (s32)eax)) goto L_ext_b4565; /* outside */
    /* b4559 */ rdi = (u64)&str_ef54a; /* "Too many PopItemWidth!" */
    /* b4560 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* b4565 */ /* cmp *(u16*)(r15 + 0x78), 0x0 */
    /* b456b */ if (((s16)*(u16*)(r15 + 0x78) <= (s16)0x0)) goto L_ext_b4572; /* outside */
    /* b456d */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* b4572 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* b4577 */ xmm0 = *(v4f32*)(r13 + 0x40);
    /* b457c */ al = *(u8*)(r15 + 0x24A);
    /* b4583 */ xmm1 = *(f32*)(rbp + 0x130);
    /* b458b */ xmm6 = *(f32*)(rbp + 0x134);
    /* b4593 */ *(v4f32*)(rbx + 0x238) = xmm0;
    /* b459a */ xmm0 = *(v4f32*)(r13 + 0x50);
    /* b459f */ *(u8*)(rbx + 0xD1) = al;
    /* b45a5 */ rax = *(u64*)(r15 + 0xF0);
    /* b45ac */ *(v4f32*)(rbx + 0x248) = xmm0;
    /* b45b3 */ xmm0 = *(f32*)(r13 + 0x7C);
    /* b45b9 */ *(u64*)(rbp + 0x118) = rax;
    /* b45c0 */ eax = *(u32*)(r13 + 0x80);
    /* b45c7 */ *(f32*)(rbp + 0x1E0) = xmm0;
    /* b45cf */ xmm0 = *(f32*)(r13 + 0x78);
    /* b45d5 */ *(u32*)(rbp + 0x1E8) = eax;
    /* b45db */ *(f32*)(rbp + 0x160) = xmm0;
    /* b45e3 */ *(f32*)(rsp + 0xC) = xmm6;
    /* b45e9 */ *(f32*)(rsp) = xmm1;
    /* b45ee */ /* cmp rbx, rbp */
    /* b45f1 */ if ((rbx == rbp)) goto L_ext_b463c; /* outside */
    /* b45f3 */ ecx = (s8)*(u8*)(r15 + 0x236);
    /* b45fb */ r14d = *(u32*)(rbx + 0x174);
    /* b4602 */ push(0x1);
    /* b4604 */ pop(rax);
    /* b4605 */ eax <<= cl;
    /* b4607 */ eax |= r14d;
    /* b460a */ *(u16*)(rbx + 0x174) = ax;
    /* b4611 */ *(u64*)(r12 + 0x21C8) &= 0x0;
    /* b461a */ fn_962d0(a0, a1, a2, a3, a4, a5);
    /* b461f */ xmm1 = *(f32*)(rsp);
    /* b4624 */ *(u64*)(r12 + 0x21C8) = r15;
    /* b462c */ xmm6 = *(f32*)(rsp + 0xC);
    /* b4632 */ *(u16*)(rbx + 0x174) = r14w;
    /* b463a */ goto L_ext_b469b;
    /* b463c */ xmm0 = *(f32*)(r15 + 0xFC);
    /* b4645 */ rdi = (u64)(rsp + 0x18);
    /* b464a */ /* asm: xmm0, dword ptr [r15 + 0xf4] */
    /* b4653 */ xmm2 = *(f32*)(r15 + 0xF8);
    /* b465c */ /* asm: xmm2, dword ptr [r15 + 0xf0] */
    /* b4665 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* b466b */ xmm0 = *(f32*)(g_ef5e8);
    /* b4673 */ *(f32*)(rsp + 0x18) = xmm2;
    /* b4679 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b467e */ rdi = (u64)(r15 + 0xF0);
    /* b4685 */ ecx ^= ecx;
    /* b4687 */ edx ^= edx;
    /* b4689 */ esi ^= esi;
    /* b468b */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b4690 */ xmm6 = *(f32*)(rsp + 0xC);
    /* b4696 */ xmm1 = *(f32*)(rsp);
    /* b469b */ eax = *(u32*)(r15 + 0x4);
    /* b469f */ /* eax, 0x10 */
    /* b46a3 */ if (/* ae */ flags) goto L_ext_b46b9; /* outside */
    /* b46a5 */ xmm2 = *(f32*)(r15 + 0xF0);
    /* b46ae */ /* asm: xmm2, dword ptr [r15 + 0xd4] */
    /* b46b7 */ goto L_ext_b472b;
    /* b46b9 */ xmm4 = *(f32*)(r13 + 0x20);
    /* b46bf */ xmm0 = 0;
    /* b46c2 */ xmm2 = *(f32*)(r15 + 0xF8);
    /* b46cb */ /* asm: xmm0, xmm4 */
    /* b46ce */ if (/* b */ flags) goto L_ext_b472b; /* outside */
    /* b46d0 */ xmm0 = *(f32*)(r15 + 0xF0);
    /* b46d9 */ rdx = *(u64*)(r15 + 0x10);
    /* b46dd */ /* eax, 0x19 */
    /* b46e1 */ xmm5 = 0;
    /* b46e4 */ xmm3 = *(f32*)(r15 + 0xD4);
    /* b46ed */ /* asm: xmm3, xmm0 */
    /* b46f1 */ xmm0 = *(f32*)(rdx + 0x8);
    /* b46f6 */ if (/* ae */ flags) goto L_ext_b4700; /* outside */
    /* b46f8 */ xmm5 = *(f32*)(rbx + 0xC0);
    /* b4700 */ /* asm: xmm0, xmm5 */
    /* b4704 */ /* asm: xmm0, xmm3 */
    /* b4708 */ xmm3 = xmm0;
    /* b470b */ /* asm: xmm3, xmm4 */
    /* b470f */ xmm4 = *(f32*)(rbp + 0x138);
    /* b4717 */ /* asm: xmm4, xmm3 */
    /* b471a */ if (/* b */ flags) goto L_ext_b471f; /* outside */
    /* b471c */ xmm3 = xmm4;
    /* b471f */ /* asm: xmm2, xmm0 */
    /* b4723 */ *(f32*)(rbp + 0x138) = xmm3;
    /* b472b */ xmm0 = xmm2;
    /* b472e */ xmm3 = *(f32*)(r13 + 0x24);
    /* b4734 */ /* asm: xmm0, xmm1 */
    /* b4739 */ /* asm: xmm1, xmm0 */
    /* b473c */ /* asm: xmm0, xmm2 */
    /* b473f */ /* asm: xmm0, xmm1 */
    /* b4742 */ xmm1 = *(f32*)(r15 + 0xFC);
    /* b474b */ *(f32*)(rbp + 0x130) = xmm0;
    /* b4753 */ xmm0 = 0;
    /* b4756 */ /* asm: xmm0, xmm3 */
    /* b4759 */ if (/* b */ flags) goto L_ext_b4792; /* outside */
    /* b475b */ /* eax, 0x18 */
    /* b475f */ if (/* ae */ flags) goto L_ext_b4769; /* outside */
    /* b4761 */ xmm0 = *(f32*)(rbx + 0xC4);
    /* b4769 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* b476f */ xmm2 = xmm0;
    /* b4772 */ /* asm: xmm2, xmm3 */
    /* b4776 */ xmm3 = *(f32*)(rbp + 0x13C);
    /* b477e */ /* asm: xmm3, xmm2 */
    /* b4781 */ if (/* b */ flags) goto L_ext_b4786; /* outside */
    /* b4783 */ xmm2 = xmm3;
    /* b4786 */ /* asm: xmm1, xmm0 */
    /* b478a */ *(f32*)(rbp + 0x13C) = xmm2;
    /* b4792 */ xmm0 = xmm1;
    /* b4795 */ /* asm: xmm0, xmm6 */
    /* b479a */ /* asm: xmm6, xmm0 */
    /* b479d */ /* asm: xmm0, xmm1 */
    /* b47a0 */ /* asm: xmm0, xmm6 */
    /* b47a3 */ *(f32*)(rbp + 0x134) = xmm0;
    /* b47ab */ /* cmp *(u8*)(r15 + 0x23F), 0x0 */
    /* b47b3 */ if ((*(u8*)(r15 + 0x23F) == 0x0)) goto L_ext_b47bd; /* outside */
    /* b47b5 */ rdi = r15;
    /* b47b8 */ fn_b3f00(a0, a1, a2, a3, a4, a5);
    /* b47bd */ eax = *(u32*)(r12 + 0x21D4);
    /* b47c5 */ *(u8*)(r15 + 0x239) = 0x0;
    /* b47cd */ edx = (u64)(rax - 0x1);
    /* b47d0 */ *(u32*)(r12 + 0x21D4) = edx;
    /* b47d8 */ /* test edx, edx */
    /* b47da */ if (((edx & edx) /* le */)) goto L_ext_b47f0; /* outside */
    /* b47dc */ eax -= 0x2;
    /* b47df */ /* asm: rax, rax, 0x88 */
    /* b47e6 */ rax += *(u64*)(r12 + 0x21E0);
    /* b47ee */ if (/* ne */ flags) goto L_ext_b47fe; /* outside */
    /* b47f0 */ *(u64*)(r12 + 0x21C8) &= 0x0;
    /* b47f9 */ eax |= 0xFFFFFFFF;
    /* b47fc */ goto L_ext_b4836;
    /* b47fe */ rdx = (s32)*(u32*)(rax);
    /* b4801 */ /* asm: rdx, rdx, 0x250 */
    /* b4808 */ rcx = rdx;
    /* b480b */ rcx += *(u64*)(r12 + 0x21F0);
    /* b4813 */ *(u64*)(r12 + 0x21C8) = rcx;
    /* b481b */ if (/* e */ flags) goto L_ext_b47f9; /* outside */
    /* b481d */ *(u64*)(rcx + 0x10) = rax;
    /* b4821 */ rdx >>= 0x4;
    /* b4825 */ rax += 0x28;
    /* b4829 */ *(u64*)(rcx + 0x1A0) = rax;
    /* b4830 */ /* asm: eax, edx, 0x914c1bad */
    /* b4836 */ *(u32*)(rbp + 0x1C8) = eax;
    /* b483c */ rsp += 0x28;
    /* b4840 */ pop(rbx);
    /* b4841 */ pop(rbp);
    /* b4842 */ pop(r12);
    /* b4844 */ pop(r13);
    /* b4846 */ pop(r14);
    /* b4848 */ pop(r15);
    /* b484a */ goto L_ext_8cd10;
}
