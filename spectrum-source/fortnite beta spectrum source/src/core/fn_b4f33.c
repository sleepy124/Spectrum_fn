// fn_b4f33
// address 0xb4f33  size 0x354  instructions 204
// callers: (none)
// global g_ef5ec (width 4)
// global g_ef600 (width 4)
// global g_ef604 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4f33(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4f33 */ rsp -= 0x28;
    /* b4f37 */ rax = *(u64*)(g_ef650);
    /* b4f3e */ r13 = *(u64*)(rax);
    /* b4f41 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b4f46 */ rdi = rbx;
    /* b4f49 */ esi = r12d;
    /* b4f4c */ /* asm: rbp, rax */
    /* b4f4e */ fn_b2fd0_columns(a0, a1, a2, a3, a4, a5);
    /* b4f53 */ rdi = rbp;
    /* b4f56 */ /* asm: esi, eax */
    /* b4f57 */ fn_b2e30(a0, a1, a2, a3, a4, a5);
    /* b4f5c */ xmm0 = *(f32*)(rbp + 0x130);
    /* b4f64 */ xmm4 = *(f32*)(rbp + 0x11C);
    /* b4f6c */ *(u32*)(rax + 0xC) &= 0x0;
    /* b4f70 */ xmm1 = *(f32*)(rbp + 0x58);
    /* b4f75 */ xmm3 = *(f32*)(g_ef604);
    /* b4f7d */ rbx = rax;
    /* b4f80 */ *(u32*)(rax + 0x10) = r12d;
    /* b4f84 */ xmm5 = *(f32*)(rbp + 0x240);
    /* b4f8c */ *(u32*)(rax + 0x4) = r14d;
    /* b4f90 */ /* asm: xmm3, xmm1 */
    /* b4f94 */ *(u64*)(rbp + 0x1C0) = rax;
    /* b4f9b */ *(u8*)(rbp + 0x178) = 0x0;
    /* b4fa2 */ *(f32*)(rax + 0x28) = xmm0;
    /* b4fa7 */ xmm0 = *(v4f32*)(rbp + 0x258);
    /* b4fae */ *(f32*)(rax + 0x24) = xmm4;
    /* b4fb3 */ *(v4f32*)(rax + 0x2C) = xmm0;
    /* b4fb7 */ xmm0 = *(v4f32*)(rbp + 0x248);
    /* b4fbe */ *(v4f32*)(rax + 0x4C) = xmm0;
    /* b4fc2 */ xmm0 = *(v4f32*)(rbp + 0x238);
    /* b4fc9 */ *(v4f32*)(rbp + 0x248) = xmm0;
    /* b4fd0 */ r13d = *(u32*)(r13 + 0xC60);
    /* b4fd7 */ xmm0 = r13d;
    /* b4fdc */ xmm2 = r13d;
    /* b4fe1 */ /* asm: xmm0, xmm1 */
    /* b4fe5 */ xmm1 = 0;
    /* b4fe8 */ /* asm: xmm2, xmm5 */
    /* b4fec */ /* asm: xmm1, xmm0 */
    /* b4ff1 */ /* asm: xmm1, xmm0 */
    /* b4ff4 */ xmm0 = *(f32*)(rbp + 0x64);
    /* b4ff9 */ /* asm: xmm2, xmm1 */
    /* b4ffd */ /* asm: xmm3, xmm0 */
    /* b5000 */ if (/* b */ flags) goto L_b5005;
    /* b5002 */ xmm0 = xmm3;

    L_b5005:
    /* b5005 */ /* asm: eax, xmm0 */
    /* b5009 */ xmm0 = *(f32*)(rbp + 0x15C);
    /* b5011 */ xmm6 = r13d;
    /* b5016 */ /* asm: xmm0, xmm6 */
    /* b501a */ /* asm: xmm3, eax */
    /* b501e */ /* asm: xmm0, xmm1 */
    /* b5022 */ /* asm: xmm3, xmm5 */
    /* b5026 */ *(f32*)(rbx + 0x14) = xmm0;
    /* b502b */ /* asm: xmm0, dword ptr [rip + 0x3a5b9] */
    /* b5033 */ /* asm: xmm2, xmm3 */
    /* b5037 */ xmm1 = xmm2;
    /* b503a */ /* asm: xmm1, dword ptr [rbp + 0x28] */
    /* b503f */ /* asm: xmm1, xmm0 */
    /* b5042 */ if (/* b */ flags) goto L_b5047;
    /* b5044 */ xmm0 = xmm1;

    L_b5047:
    /* b5047 */ r14d = *(u32*)(rbx + 0x60);
    /* b504b */ *(f32*)(rbx + 0x18) = xmm0;
    /* b5050 */ *(f32*)(rbx + 0x20) = xmm4;
    /* b5055 */ *(f32*)(rbx + 0x1C) = xmm4;
    /* b505a */ /* test r14d, r14d */
    /* b505d */ if (((r14d & r14d) == 0)) goto L_b5081;
    /* b505f */ eax = (u64)(r12 + 0x1);
    /* b5064 */ /* cmp r14d, eax */
    /* b5067 */ if ((r14d == eax)) goto L_b5081;
    /* b5069 */ /* cmp *(u32*)(rbx + 0x64), 0x0 */
    /* b506d */ if ((*(u32*)(rbx + 0x64) /* ns */ 0x0)) goto L_b507a;
    /* b506f */ rdi = (u64)(rbx + 0x60);
    /* b5073 */ esi ^= esi;
    /* b5075 */ fn_b4ed0(a0, a1, a2, a3, a4, a5);

    L_b507a:
    /* b507a */ *(u32*)(rbx + 0x60) &= 0x0;
    /* b507e */ r14d ^= r14d;

    L_b5081:
    /* b5081 */ /* test r14d, r14d */
    /* b5084 */ *(u8*)(rbx + 0x8) = (((r14d & r14d) == 0) ? 1 : 0); /* sete */
    /* b5088 */ if (((r14d & r14d) != 0)) goto L_b512c;
    /* b508e */ r15 = (u64)(rbx + 0x60);
    /* b5092 */ esi = (u64)(r12 + 0x1);
    /* b5097 */ rdi = r15;
    /* b509a */ fn_b4ed0(a0, a1, a2, a3, a4, a5);

    L_b509f:
    /* b509f */ /* cmp r14d, r12d */
    /* b50a2 */ if (((s32)r14d > (s32)r12d)) goto L_b512c;
    /* b50a8 */ *(u32*)(rsp + 0x1C) = 0x0;
    /* b50b0 */ esi ^= esi;
    /* b50b2 */ *(u64*)(rsp + 0xC) &= 0x0;
    /* b50b8 */ *(u64*)(rsp + 0x14) &= 0x0;
    /* b50be */ push(0x1C);
    /* b50c0 */ pop(rdx);
    /* b50c1 */ rdi = (u64)(rsp + 0x4);
    /* b50c6 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b50cb */ /* asm: xmm0, r14d */
    /* b50d0 */ ecx = *(u32*)(rbx + 0x60);
    /* b50d3 */ /* asm: xmm1, r12d */
    /* b50d8 */ /* asm: xmm0, xmm1 */
    /* b50dc */ *(f32*)(rsp + 0x4) = xmm0;
    /* b50e2 */ /* cmp ecx, *(u32*)(rbx + 0x64) */
    /* b50e5 */ if ((ecx != *(u32*)(rbx + 0x64))) goto L_b5108;
    /* b50e7 */ push(0x8);
    /* b50e9 */ esi = (u64)(rcx + 0x1);
    /* b50ec */ pop(rax);
    /* b50ed */ /* test ecx, ecx */
    /* b50ef */ if (((ecx & ecx) == 0)) goto L_b50fb;
    /* b50f1 */ eax = ecx;
    /* b50f3 */ push(0x2);
    /* b50f5 */ pop(rdi);
    /* b50f6 */ /* sign extend for idiv */
    /* b50f7 */ /* rax = rdx:rax s/ edi */
    /* b50f9 */ eax += ecx;

    L_b50fb:
    /* b50fb */ /* cmp esi, eax */
    /* b50fd */ rdi = r15;
    /* b5100 */ if (/* l */ flags) esi = eax;
    /* b5103 */ fn_b4ed0(a0, a1, a2, a3, a4, a5);

    L_b5108:
    /* b5108 */ rdi = (s32)*(u32*)(rbx + 0x60);
    /* b510c */ r14d++;
    /* b510f */ /* asm: rdi, rdi, 0x1c */
    /* b5113 */ rdi += *(u64*)(rbx + 0x68);
    /* b5117 */ push(0x1C);
    /* b5119 */ pop(rdx);
    /* b511a */ rsi = (u64)(rsp + 0x4);
    /* b511f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b5124 */ *(u32*)(rbx + 0x60)++;
    /* b5127 */ goto L_b509f;

    L_b512c:
    /* b512c */ r14d ^= r14d;

    L_b512f:
    /* b512f */ /* cmp r12d, r14d */
    /* b5132 */ if (((s32)r12d <= (s32)r14d)) goto L_b51af;
    /* b5134 */ xmm2 = *(f32*)(rbp + 0x28);
    /* b5139 */ edi = r14d;
    /* b513c */ /* asm: rdx, r14, 0x1c */
    /* b5140 */ rdx += *(u64*)(rbx + 0x68);
    /* b5144 */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b5149 */ edi = (u64)(r14 + 0x1);
    /* b514d */ rsi = (u64)(rbp + 0x258);
    /* b5154 */ r14++;
    /* b5157 */ /* asm: xmm0, xmm2 */
    /* b515b */ /* asm: xmm0, dword ptr [rip + 0x3a4a1] */
    /* b5163 */ /* asm: eax, xmm0 */
    /* b5167 */ /* asm: xmm3, eax */
    /* b516b */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b5170 */ *(u32*)(rdx + 0x10) = 0xFF7FFFFF;
    /* b5177 */ rdi = (u64)(rdx + 0xC);
    /* b517b */ /* asm: xmm2, xmm0 */
    /* b517f */ /* asm: xmm2, dword ptr [rip + 0x3a465] */
    /* b5187 */ *(u32*)(rdx + 0x18) = 0x7F7FFFFF;
    /* b518e */ /* asm: xmm2, dword ptr [rip + 0x3a46e] */
    /* b5196 */ *(f32*)(rdx + 0xC) = xmm3;
    /* b519b */ /* asm: eax, xmm2 */
    /* b519f */ /* asm: xmm0, eax */
    /* b51a3 */ *(f32*)(rdx + 0x14) = xmm0;
    /* b51a8 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* b51ad */ goto L_b512f;

    L_b51af:
    /* b51af */ edx = *(u32*)(rbx + 0x10);
    /* b51b2 */ /* cmp edx, 0x1 */
    /* b51b5 */ if (((s32)edx <= (s32)0x1)) goto L_b51e3;
    /* b51b7 */ rsi = *(u64*)(rbp + 0x2C0);
    /* b51be */ edx++;
    /* b51c0 */ rdi = (u64)(rbx + 0x70);
    /* b51c4 */ fn_a9ff0(a0, a1, a2, a3, a4, a5);
    /* b51c9 */ rsi = *(u64*)(rbp + 0x2C0);
    /* b51d0 */ push(0x1);
    /* b51d2 */ rdi = (u64)(rbx + 0x70);
    /* b51d6 */ pop(rdx);
    /* b51d7 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b51dc */ edi ^= edi;
    /* b51de */ fn_b2d60(a0, a1, a2, a3, a4, a5);

    L_b51e3:
    /* b51e3 */ edx = *(u32*)(rbx + 0xC);
    /* b51e6 */ edi = edx;
    /* b51e8 */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b51ed */ edi = (u64)(rdx + 0x1);
    /* b51f0 */ xmm2 = xmm0;
    /* b51f3 */ fn_b2b70(a0, a1, a2, a3, a4, a5);
    /* b51f8 */ ebx = xmm0;
    /* b51fc */ /* asm: xmm0, xmm2 */
    /* b5200 */ /* asm: xmm0, dword ptr [rip + 0x3a3f8] */
    /* b5208 */ fn_93cc0(a0, a1, a2, a3, a4, a5);
    /* b520d */ xmm0 = r13d;
    /* b5212 */ xmm1 = 0;
    /* b5215 */ xmm7 = ebx;
    /* b5219 */ /* asm: xmm0, dword ptr [rbp + 0x58] */
    /* b521e */ xmm2 = *(f32*)(rbp + 0x15C);
    /* b5226 */ xmm6 = r13d;
    /* b522b */ /* asm: xmm1, xmm0 */
    /* b5230 */ /* asm: xmm1, xmm0 */
    /* b5233 */ xmm0 = *(f32*)(rbp + 0x28);
    /* b5238 */ *(f32*)(rbp + 0x160) = xmm1;
    /* b5240 */ /* asm: xmm2, xmm0 */
    /* b5244 */ /* asm: xmm0, xmm7 */
    /* b5248 */ /* asm: xmm1, xmm2 */
    /* b524c */ /* asm: xmm0, xmm6 */
    /* b5250 */ /* asm: eax, xmm1 */
    /* b5254 */ *(f32*)(rbp + 0x240) = xmm0;
    /* b525c */ xmm0 = *(f32*)(rbp + 0x274);
    /* b5264 */ *(f32*)(rbp + 0x244) = xmm0;
    /* b526c */ /* asm: xmm1, eax */
    /* b5270 */ *(f32*)(rbp + 0x118) = xmm1;
    /* b5278 */ rsp += 0x28;
    /* b527c */ pop(rbx);
    /* b527d */ pop(rbp);
    /* b527e */ pop(r12);
    /* b5280 */ pop(r13);
    /* b5282 */ pop(r14);
    /* b5284 */ pop(r15);
    /* b5286 */ return rax;
}
