// fn_a5120
// address 0xa5120  size 0xad  instructions 169
// callers: fn_a5c20, fn_a7a40, fn_a84f0
// calls:   fn_a2a50, fn_a50e0
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5120(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5120 */ push(r15);
    /* a5122 */ r15 = (u64)(rdi + 0x50);
    /* a5126 */ push(r14);
    /* a5128 */ push(r13);
    /* a512a */ push(r12);
    /* a512c */ push(rbp);
    /* a512d */ push(rbx);
    /* a512e */ rsp -= 0x18;
    /* a5132 */ xmm1 = *(f32*)(g_e9388);
    /* a513a */ /* asm: xmm1, xmm0 */
    /* a513d */ if (/* be */ flags) goto L_a5155;
    /* a513f */ rsp += 0x18;
    /* a5143 */ rdi = r15;
    /* a5146 */ pop(rbx);
    /* a5147 */ pop(rbp);
    /* a5148 */ pop(r12);
    /* a514a */ pop(r13);
    /* a514c */ pop(r14);
    /* a514e */ pop(r15);
    /* a5150 */ return fn_8eba0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a5155:
    /* a5155 */ /* asm: r8d, eax */
    /* a5157 */ ebx = edx;
    /* a5159 */ r12d = ecx;
    /* a515c */ r13 = rsi;
    /* a515f */ r14 = rdi;
    /* a5162 */ /* test eax, eax */
    /* a5164 */ if (((eax & eax) /* g */)) goto L_a5183;
    /* a5166 */ *(f32*)(rsp) = xmm0;
    /* a516b */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* a5170 */ push(0x30);
    /* a5172 */ /* asm: ecx, eax */
    /* a5173 */ pop(rax);
    /* a5174 */ push(0x1);
    /* a5176 */ /* sign extend for idiv */
    /* a5177 */ /* rax = rdx:rax s/ ecx */
    /* a5179 */ pop(rcx);
    /* a517a */ xmm0 = *(f32*)(rsp);
    /* a517f */ /* test eax, eax */
    /* a5181 */ if (((eax & eax) == 0)) goto L_a518b;

    L_a5183:
    /* a5183 */ push(0xC);
    /* a5185 */ pop(rcx);
    /* a5186 */ /* cmp eax, ecx */
    /* a5188 */ if (((s32)eax <= (s32)ecx)) ecx = eax;

    L_a518b:
    /* a518b */ edx = r12d;
    /* a518e */ edx -= ebx;
    /* a5190 */ eax = edx;
    /* a5192 */ eax = -eax;
    /* a5194 */ if (/* s */ flags) eax = edx;
    /* a5197 */ /* cmp ecx, 0x1 */
    /* a519a */ if ((ecx != 0x1)) goto L_a51a5;
    /* a519c */ push(0x1);
    /* a519e */ ebp = (u64)(rax + 0x1);
    /* a51a1 */ pop(r8);
    /* a51a3 */ goto L_a51b2;

    L_a51a5:
    /* a51a5 */ /* sign extend for idiv */
    /* a51a6 */ /* rax = rdx:rax s/ ecx */
    /* a51a8 */ /* test edx, edx */
    /* a51aa */ if (((edx & edx) != 0)) goto L_a51b7;
    /* a51ac */ ebp = (u64)(rax + 0x1);
    /* a51af */ r8d = ecx;

    L_a51b2:
    /* a51b2 */ r9d ^= r9d;
    /* a51b5 */ goto L_ext_a51cd;

    L_a51b7:
    /* a51b7 */ ebp = (u64)(rax + 0x2);
    /* a51ba */ eax = ecx;
    /* a51bc */ push(0x2);
    /* a51be */ pop(rsi);
    /* a51bf */ eax -= edx;
    /* a51c1 */ r8d = ecx;
    /* a51c4 */ r9b = 0x1;
    /* a51c7 */ /* sign extend for idiv */
    /* a51c8 */ /* rax = rdx:rax s/ esi */
    /* a51ca */ r8d -= eax;
    /* a51cd */ esi = *(u32*)(r14 + 0x50);
    /* a51d1 */ rdi = r15;
    /* a51d4 */ *(u32*)(rsp + 0x8) = ecx;
    /* a51d8 */ *(u8*)(rsp + 0x7) = r9b;
    /* a51dd */ esi += ebp;
    /* a51df */ *(u32*)(rsp) = r8d;
    /* a51e3 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a51e9 */ fn_a50e0(a0, a1, a2, a3, a4, a5);
    /* a51ee */ eax = *(u32*)(r14 + 0x50);
    /* a51f2 */ rdx = *(u64*)(r14 + 0x58);
    /* a51f6 */ r8d = *(u32*)(rsp);
    /* a51fa */ r9b = *(u8*)(rsp + 0x7);
    /* a51ff */ eax -= ebp;
    /* a5201 */ /* cmp ebx, 0x2F */
    /* a5204 */ ecx = *(u32*)(rsp + 0x8);
    /* a5208 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a520e */ rax = (s64)eax;
    /* a5210 */ rsi = (u64)(rdx rax * 8);
    /* a5214 */ edx = ebx;
    /* a5216 */ if (/* be */ flags) goto L_ext_a5228; /* outside */
    /* a5218 */ eax = ebx;
    /* a521a */ push(0x30);
    /* a521c */ pop(rdi);
    /* a521d */ /* sign extend for idiv */
    /* a521e */ /* rax = rdx:rax s/ edi */
    /* a5220 */ eax = (u64)(rdx + 0x30);
    /* a5223 */ /* test edx, edx */
    /* a5225 */ if (((edx & edx) /* s */)) edx = eax;
    /* a5228 */ rdi = *(u64*)(r14 + 0x38);
    /* a522c */ /* cmp r12d, ebx */
    /* a522f */ if (((s32)r12d < (s32)ebx)) goto L_ext_a527e; /* outside */
    /* a5231 */ rax = (s32)edx;
    /* a5234 */ ebx += r8d;
    /* a5237 */ rsi += 0x8;
    /* a523b */ rax += 0xA;
    /* a523f */ xmm2 = *(f32*)(rdi rax * 8);
    /* a5244 */ xmm1 = *(f32*)(rdi rax * 8 + 0x4);
    /* a524a */ /* asm: xmm2, xmm0 */
    /* a524e */ /* asm: xmm2, dword ptr [r13] */
    /* a5254 */ /* asm: xmm1, xmm0 */
    /* a5258 */ *(f32*)(rsi - 0x8) = xmm2;
    /* a525d */ /* asm: xmm1, dword ptr [r13 + 4] */
    /* a5263 */ *(f32*)(rsi - 0x4) = xmm1;
    /* a5268 */ /* cmp r12d, ebx */
    /* a526b */ if (((s32)r12d < (s32)ebx)) goto L_ext_a52c8; /* outside */
    /* a526d */ edx += r8d;
    /* a5270 */ r8d = ecx;
    /* a5273 */ eax = (u64)(rdx - 0x30);
    /* a5276 */ /* cmp edx, 0x2F */
    /* a5279 */ if (((s32)edx > (s32)0x2F)) edx = eax;
    /* a527c */ goto L_ext_a5231;
    /* a527e */ rax = (s32)edx;
    /* a5281 */ ebx -= r8d;
    /* a5284 */ rsi += 0x8;
    /* a5288 */ rax += 0xA;
    /* a528c */ xmm2 = *(f32*)(rdi rax * 8);
    /* a5291 */ xmm1 = *(f32*)(rdi rax * 8 + 0x4);
    /* a5297 */ /* asm: xmm2, xmm0 */
    /* a529b */ /* asm: xmm2, dword ptr [r13] */
    /* a52a1 */ /* asm: xmm1, xmm0 */
    /* a52a5 */ *(f32*)(rsi - 0x8) = xmm2;
    /* a52aa */ /* asm: xmm1, dword ptr [r13 + 4] */
    /* a52b0 */ *(f32*)(rsi - 0x4) = xmm1;
    /* a52b5 */ /* cmp r12d, ebx */
    /* a52b8 */ if (((s32)r12d > (s32)ebx)) goto L_ext_a52c8; /* outside */
    /* a52ba */ edx -= r8d;
    /* a52bd */ r8d = ecx;
    /* a52c0 */ eax = (u64)(rdx + 0x30);
    /* a52c3 */ if (/* s */ flags) edx = eax;
    /* a52c6 */ goto L_ext_a527e;
    /* a52c8 */ /* test r9b, r9b */
    /* a52cb */ if (((r9b & r9b) == 0)) goto L_ext_a5309; /* outside */
    /* a52cd */ /* asm: r12d, eax */
    /* a52cf */ push(0x30);
    /* a52d1 */ pop(rcx);
    /* a52d2 */ /* sign extend for idiv */
    /* a52d3 */ /* rax = rdx:rax s/ ecx */
    /* a52d5 */ /* test edx, edx */
    /* a52d7 */ eax = (u64)(rdx + 0x30);
    /* a52da */ if (/* s */ flags) edx = eax;
    /* a52dd */ rdx += 0xA;
    /* a52e1 */ xmm2 = *(f32*)(rdi rdx * 8 + 0x4);
    /* a52e7 */ xmm1 = *(f32*)(rdi rdx * 8);
    /* a52ec */ /* asm: xmm1, xmm0 */
    /* a52f0 */ /* asm: xmm0, xmm2 */
    /* a52f4 */ /* asm: xmm1, dword ptr [r13] */
    /* a52fa */ /* asm: xmm0, dword ptr [r13 + 4] */
    /* a5300 */ *(f32*)(rsi) = xmm1;
    /* a5304 */ *(f32*)(rsi + 0x4) = xmm0;
    /* a5309 */ rsp += 0x18;
    /* a530d */ pop(rbx);
    /* a530e */ pop(rbp);
    /* a530f */ pop(r12);
    /* a5311 */ pop(r13);
    /* a5313 */ pop(r14);
    /* a5315 */ pop(r15);
    /* a5317 */ return rax;
}
