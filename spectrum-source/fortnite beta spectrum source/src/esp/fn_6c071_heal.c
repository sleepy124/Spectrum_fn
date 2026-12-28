// fn_6c071_heal
// address 0x6c071  size 0x1ae  instructions 139
// callers: fn_63810, fn_69c0e
// calls:   fn_6ea5b_fortpickup, fn_6ec08, fn_6f1a7, fn_6f23e, fn_6f32d, fn_6f366
// str 0x74710 "heal"
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6c071_heal(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6c071 */ push(r15);
    /* 6c073 */ push(r14);
    /* 6c075 */ push(r13);
    /* 6c077 */ push(r12);
    /* 6c079 */ r12 = rdi;
    /* 6c07c */ push(rbp);
    /* 6c07d */ push(rbx);
    /* 6c07e */ ebx |= 0xFFFFFFFF;
    /* 6c081 */ rsp -= 0x28;
    /* 6c085 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6c08a */ /* test eax, eax */
    /* 6c08c */ if (((eax & eax) == 0)) goto L_ext_6c24c; /* outside */
    /* 6c092 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6c097 */ r13d = *(u32*)(r12 + 0xC);
    /* 6c09c */ /* asm: rbp, rax */
    /* 6c09e */ eax ^= eax;
    /* 6c0a0 */ rdx = (u64)(rbp + 0x9418);

    L_6c0a7:
    /* 6c0a7 */ /* cmp *(u64*)(rdx), r12 */
    /* 6c0aa */ if ((*(u64*)(rdx) != r12)) goto L_6c0c2;
    /* 6c0ac */ /* cmp *(u32*)(rdx + 0x8), r13d */
    /* 6c0b0 */ if ((*(u32*)(rdx + 0x8) != r13d)) goto L_6c0c2;
    /* 6c0b2 */ rax <<= 0x4;
    /* 6c0b6 */ ebx = *(u32*)(rbp rax + 0x9424);
    /* 6c0bd */ goto L_ext_6c24c;

    L_6c0c2:
    /* 6c0c2 */ eax++;
    /* 6c0c4 */ rdx += 0x10;
    /* 6c0c8 */ /* cmp eax, 0x80 */
    /* 6c0cd */ if ((eax != 0x80)) goto L_6c0a7;
    /* 6c0cf */ push(0x3);
    /* 6c0d1 */ pop(rdi);
    /* 6c0d2 */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 6c0d7 */ rdi = r12;
    /* 6c0da */ /* asm: rsi, rax */
    /* 6c0dc */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 6c0e1 */ /* asm: ebx, eax */
    /* 6c0e2 */ /* test ebx, ebx */
    /* 6c0e4 */ if (((ebx & ebx) != 0)) goto L_6c21d;
    /* 6c0ea */ r14 = (u64)&g_3d810;
    /* 6c0f1 */ rax = *(u64*)(r14 + 0xAF10);
    /* 6c0f8 */ rdi = r12;
    /* 6c0fb */ rax += 0x7DD5A20;
    /* 6c101 */ call rax;
    /* 6c103 */ *(u32*)(rsp + 0xC) = eax;
    /* 6c107 */ /* test eax, eax */
    /* 6c109 */ if (((eax & eax) == 0)) goto L_6c201;
    /* 6c10f */ *(u64*)(rsp + 0x10) &= 0x0;
    /* 6c115 */ rsi = (u64)(rsp + 0xC);
    /* 6c11a */ rdi = (u64)(rsp + 0x10);
    /* 6c11f */ rax = *(u64*)(r14 + 0xAF10);
    /* 6c126 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* 6c12c */ rax += 0x97DCAA;
    /* 6c132 */ call rax;
    /* 6c134 */ r8 = *(u64*)(rsp + 0x10);
    /* 6c139 */ /* test r8, r8 */
    /* 6c13c */ if (((r8 & r8) == 0)) goto L_6c1f5;
    /* 6c142 */ eax = *(u32*)(rsp + 0x18);
    /* 6c146 */ r9d = (u64)(rax - 0x1);
    /* 6c14a */ /* cmp r9d, 0xFF */
    /* 6c151 */ if (((u32)r9d > (u32)0xFF)) goto L_6c1f5;
    /* 6c157 */ ecx ^= ecx;
    /* 6c159 */ /* cmp eax, *(u32*)(rsp + 0x1C) */
    /* 6c15d */ if (((s32)eax > (s32)*(u32*)(rsp + 0x1C))) goto L_6c1f5;

    L_6c163:
    /* 6c163 */ /* cmp r9d, ecx */
    /* 6c166 */ if (((s32)r9d <= (s32)ecx)) goto L_6c1f5;
    /* 6c16c */ /* test ebx, ebx */
    /* 6c16e */ if (((ebx & ebx) != 0)) goto L_6c1f5;
    /* 6c174 */ /* test ecx, ecx */
    /* 6c176 */ if (((ecx & ecx) == 0)) goto L_6c18a;
    /* 6c178 */ ax = *(u16*)(r8 rcx * 2 - 0x2);
    /* 6c17e */ /* cmp ax, 0x5F */
    /* 6c182 */ if ((ax == 0x5F)) goto L_6c18a;
    /* 6c184 */ /* cmp ax, 0x2E */
    /* 6c188 */ if ((ax != 0x2E)) goto L_6c1ed;

    L_6c18a:
    /* 6c18a */ r10 = (u64)(rcx rcx);
    /* 6c18e */ r11d = ecx;
    /* 6c191 */ r10 += r8;

    L_6c194:
    /* 6c194 */ rdi = (u64)&str_74710; /* "heal" */
    /* 6c19b */ esi = ebx;
    /* 6c19d */ fn_6f32d(a0, a1, a2, a3, a4, a5);
    /* 6c1a2 */ /* asm: rdi, rax */
    /* 6c1a4 */ eax ^= eax;

    L_6c1a6:
    /* 6c1a6 */ sil = *(u8*)(rdi rax);
    /* 6c1aa */ /* test sil, sil */
    /* 6c1ad */ if (((sil & sil) == 0)) goto L_6c1d9;
    /* 6c1af */ edx = (u64)(r11 rax);
    /* 6c1b3 */ /* cmp r9d, edx */
    /* 6c1b6 */ if (((s32)r9d <= (s32)edx)) goto L_6c1d9;
    /* 6c1b8 */ edx = (u16)*(u16*)(r10 rax * 2);
    /* 6c1bd */ r15d = (u64)(rdx - 0x41);
    /* 6c1c1 */ r14d = (u64)(rdx + 0x20);
    /* 6c1c5 */ /* cmp r15d, 0x1A */
    /* 6c1c9 */ if (((u32)r15d < (u32)0x1A)) edx = r14d;
    /* 6c1cd */ r14d = (s8)sil;
    /* 6c1d1 */ rax++;
    /* 6c1d4 */ /* cmp r14d, edx */
    /* 6c1d7 */ if ((r14d == edx)) goto L_6c1a6;

    L_6c1d9:
    /* 6c1d9 */ ebx++;
    /* 6c1db */ /* cmp ebx, 0x8 */
    /* 6c1de */ if ((ebx == 0x8)) goto L_6c1e5;
    /* 6c1e0 */ /* test sil, sil */
    /* 6c1e3 */ if (((sil & sil) != 0)) goto L_6c194;

    L_6c1e5:
    /* 6c1e5 */ ebx ^= ebx;
    /* 6c1e7 */ /* test sil, sil */
    /* 6c1ea */ bl = (((sil & sil) == 0) ? 1 : 0); /* sete */

    L_6c1ed:
    /* 6c1ed */ rcx++;
    /* 6c1f0 */ goto L_6c163;

    L_6c1f5:
    /* 6c1f5 */ rdi = r8;
    /* 6c1f8 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 6c1fd */ /* test ebx, ebx */
    /* 6c1ff */ if (((ebx & ebx) != 0)) goto L_ext_6c21f; /* outside */

    L_6c201:
    /* 6c201 */ push(0x6);
    /* 6c203 */ pop(rdi);
    /* 6c204 */ fn_6ea5b_fortpickup(a0, a1, a2, a3, a4, a5);
    /* 6c209 */ rdi = r12;
    /* 6c20c */ /* asm: rsi, rax */
    /* 6c20e */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 6c213 */ /* cmp eax, 0x1 */
    /* 6c216 */ /* asm: ebx, ebx */
    /* 6c218 */ ebx |= 0x2;
    /* 6c21b */ goto L_ext_6c21f;

    L_6c21d:
    /* 6c21d */ ebx ^= ebx;
    /* 6c21f */ eax = *(u32*)(rbp + 0x9414);
    /* 6c225 */ edx = (u64)(rax + 0x1);
    /* 6c228 */ eax &= 0x7F;
    /* 6c22b */ rax <<= 0x4;
    /* 6c22f */ *(u32*)(rbp + 0x9414) = edx;
    /* 6c235 */ rbp += rax;
    /* 6c238 */ *(u64*)(rbp + 0x9418) = r12;
    /* 6c23f */ *(u32*)(rbp + 0x9420) = r13d;
    /* 6c246 */ *(u32*)(rbp + 0x9424) = ebx;
    /* 6c24c */ rsp += 0x28;
    /* 6c250 */ /* asm: ebx, eax */
    /* 6c251 */ pop(rbx);
    /* 6c252 */ pop(rbp);
    /* 6c253 */ pop(r12);
    /* 6c255 */ pop(r13);
    /* 6c257 */ pop(r14);
    /* 6c259 */ pop(r15);
    /* 6c25b */ return rax;
}
