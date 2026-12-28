// fn_d9af8_fortworlditemdefinition
// address 0xd9af8  size 0x26a  instructions 154
// callers: (none)
// str 0x106104 "FortWorldItemDefinition"
// global g_141950 (width 8)
// global g_141990 (width 8)
// global g_d71350 (width 1)
// global g_d71360 (width 4)
// global g_d71370 (width 8)
// global g_d71380 (width 4)
// global g_d71390 (width 4)
// global g_d713b0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9af8_fortworlditemdefinition(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9af8 */ rsp -= 0x120;
    /* d9aff */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d9b04 */ /* test eax, eax */
    /* d9b06 */ if (((eax & eax) != 0)) goto L_ext_d9d7b; /* outside */
    /* d9b0c */ /* cmp *(u8*)(g_d71350), 0x0 */
    /* d9b13 */ if ((*(u8*)(g_d71350) != 0x0)) goto L_ext_d9d7b; /* outside */
    /* d9b19 */ rbx = *(u64*)(g_141990);
    /* d9b20 */ /* cmp *(u64*)(rbx), 0x0 */
    /* d9b24 */ if ((*(u64*)(rbx) == 0x0)) goto L_ext_d9d7b; /* outside */
    /* d9b2a */ rdi = *(u64*)(g_d71370);
    /* d9b31 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9b36 */ /* test eax, eax */
    /* d9b38 */ if (((eax & eax) == 0)) goto L_d9b4c;
    /* d9b3a */ rax = *(u64*)(g_d71370);
    /* d9b41 */ ecx = *(u32*)(g_d71360);
    /* d9b47 */ /* cmp *(u32*)(rax + 0xC), ecx */
    /* d9b4a */ if ((*(u32*)(rax + 0xC) == ecx)) goto L_d9b83;

    L_d9b4c:
    /* d9b4c */ rdi = (u64)&str_106104; /* "FortWorldItemDefinition" */
    /* d9b53 */ fn_12ee0(a0, a1, a2, a3, a4, a5);
    /* d9b58 */ *(u64*)(g_d71370) = rax;
    /* d9b5f */ /* asm: rdi, rax */
    /* d9b61 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9b66 */ /* test eax, eax */
    /* d9b68 */ if (((eax & eax) == 0)) goto L_ext_d9d7b; /* outside */
    /* d9b6e */ rax = *(u64*)(g_d71370);
    /* d9b75 */ eax = *(u32*)(rax + 0xC);
    /* d9b78 */ *(u32*)(g_d71360) = eax;
    /* d9b7e */ fn_d86f0(a0, a1, a2, a3, a4, a5);

    L_d9b83:
    /* d9b83 */ rax = *(u64*)(g_141950);
    /* d9b8a */ edx = *(u32*)(rax);
    /* d9b8c */ rax = *(u64*)(rbx);
    /* d9b8f */ ebp = *(u32*)(rdx rax);
    /* d9b92 */ eax = (u64)(rbp - 0x1);
    /* d9b95 */ /* cmp eax, 0x3D08FF */
    /* d9b9a */ if (((u32)eax > (u32)0x3D08FF)) goto L_ext_d9d7b; /* outside */
    /* d9ba0 */ eax = *(u32*)(g_d71380);
    /* d9ba6 */ ebx = (u64)(rax + 0x200);
    /* d9bac */ /* cmp ebx, ebp */
    /* d9bae */ if (((s32)ebx > (s32)ebp)) ebx = ebp;

    L_d9bb1:
    /* d9bb1 */ /* cmp ebx, eax */
    /* d9bb3 */ if (((s32)ebx <= (s32)eax)) goto L_d9bc1;
    /* d9bb5 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d9bba */ /* asm: r13d, eax */
    /* d9bbc */ /* test r13d, r13d */
    /* d9bbf */ if (((r13d & r13d) == 0)) goto L_d9be1;

    L_d9bc1:
    /* d9bc1 */ /* cmp *(u32*)(g_d71380), ebp */
    /* d9bc7 */ al = 0x1;
    /* d9bc9 */ if (/* ge */ flags) goto L_ext_d9d75; /* outside */
    /* d9bcf */ /* cmp *(u32*)(g_d71390), 0x3FF */
    /* d9bd9 */ al = (((s32)*(u32*)(g_d71390) > (s32)0x3FF) ? 1 : 0); /* setg */
    /* d9bdc */ goto L_ext_d9d75;

    L_d9be1:
    /* d9be1 */ edi = *(u32*)(g_d71380);
    /* d9be7 */ fn_120b0(a0, a1, a2, a3, a4, a5);
    /* d9bec */ /* test rax, rax */
    /* d9bef */ if (((rax & rax) == 0)) goto L_ext_d9d62; /* outside */
    /* d9bf5 */ /* asm: rdi, rax */
    /* d9bf7 */ fn_12ab0(a0, a1, a2, a3, a4, a5);
    /* d9bfc */ rsi = *(u64*)(g_d71370);
    /* d9c03 */ /* asm: r14, rax */
    /* d9c05 */ rdi = r14;
    /* d9c08 */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* d9c0d */ /* test al, al */
    /* d9c0f */ if (((al & al) == 0)) goto L_ext_d9d62; /* outside */
    /* d9c15 */ /* test *(u8*)(r14 + 0x8), 0x10 */
    /* d9c1a */ if (((*(u8*)(r14 + 0x8) & 0x10) != 0)) goto L_ext_d9d62; /* outside */
    /* d9c20 */ rdi = r14;
    /* d9c23 */ fn_6c071_heal(a0, a1, a2, a3, a4, a5);
    /* d9c28 */ /* test eax, eax */
    /* d9c2a */ if (((eax & eax) /* s */)) goto L_ext_d9d62; /* outside */
    /* d9c30 */ rsi = (u64)(rsp + 0x1A);
    /* d9c35 */ rdi = r14;
    /* d9c38 */ imp_3e110(a0, a1, a2, a3, a4, a5);
    /* d9c3d */ rsi = (u64)(rsp + 0x8);
    /* d9c42 */ rdi = r14;
    /* d9c45 */ *(u64*)(rsp + 0x10) = rdx;
    /* d9c4a */ rdx = (u64)(rsp + 0x9C);
    /* d9c52 */ *(u64*)(rsp + 0x8) = rax;
    /* d9c57 */ fn_d9a50(a0, a1, a2, a3, a4, a5);
    /* d9c5c */ /* test al, al */
    /* d9c5e */ if (((al & al) == 0)) goto L_ext_d9d62; /* outside */
    /* d9c64 */ r10 = (u64)&g_d713b0;
    /* d9c6b */ r9d = *(u32*)(g_d71390);
    /* d9c72 */ r11b = *(u8*)(rsp + 0x11E);
    /* d9c7a */ rdx = r10;

    L_d9c7d:
    /* d9c7d */ /* cmp r9d, r13d */
    /* d9c80 */ if (((s32)r9d <= (s32)r13d)) goto L_d9cbc;
    /* d9c82 */ /* cmp r11b, *(u8*)(rdx + 0x82) */
    /* d9c89 */ if ((r11b != *(u8*)(rdx + 0x82))) goto L_d9cb0;
    /* d9c8b */ eax ^= eax;

    L_d9c8d:
    /* d9c8d */ cx = *(u16*)(rsp rax + 0x9C);
    /* d9c95 */ /* cmp cx, *(u16*)(rdx rax) */
    /* d9c99 */ if ((cx != *(u16*)(rdx rax))) goto L_d9cb0;
    /* d9c9b */ /* test cx, cx */
    /* d9c9e */ if (((cx & cx) == 0)) goto L_ext_d9d62; /* outside */
    /* d9ca4 */ rax += 0x2;
    /* d9ca8 */ /* cmp rax, 0x82 */
    /* d9cae */ if ((rax != 0x82)) goto L_d9c8d;

    L_d9cb0:
    /* d9cb0 */ r13d++;
    /* d9cb3 */ rdx += 0x84;
    /* d9cba */ goto L_d9c7d;

    L_d9cbc:
    /* d9cbc */ /* cmp r9d, 0x400 */
    /* d9cc3 */ if ((r9d == 0x400)) goto L_ext_d9d62; /* outside */
    /* d9cc9 */ edx = (u64)(r9 - 0x1);
    /* d9ccd */ rax = (s32)r9d;
    /* d9cd0 */ rdx = (s32)edx;
    /* d9cd3 */ /* asm: r8, rax, 0x84 */
    /* d9cda */ /* asm: rdx, rdx, 0x84 */
    /* d9ce1 */ r8 += r10;
    /* d9ce4 */ rdx += r10;

    L_d9ce7:
    /* d9ce7 */ /* test eax, eax */
    /* d9ce9 */ if (((eax & eax) /* le */)) goto L_d9d22;
    /* d9ceb */ ecx ^= ecx;

    L_d9ced:
    /* d9ced */ si = *(u16*)(rsp rcx + 0x9C);
    /* d9cf5 */ r13 = (u64)(r8 - 0x84);
    /* d9cfc */ /* cmp si, *(u16*)(r8 rcx - 0x84) */
    /* d9d05 */ if ((si != *(u16*)(r8 rcx - 0x84))) goto L_d9d20;
    /* d9d07 */ /* test si, si */
    /* d9d0a */ if (((si & si) == 0)) goto L_d9d19;
    /* d9d0c */ rcx += 0x2;
    /* d9d10 */ /* cmp rcx, 0x82 */
    /* d9d17 */ if ((rcx != 0x82)) goto L_d9ced;

    L_d9d19:
    /* d9d19 */ /* cmp r11b, *(u8*)(rdx + 0x82) */

    L_d9d20:
    /* d9d20 */ if (((u8)r11b < (u8)*(u8*)(rdx + 0x82))) goto L_d9d48;

    L_d9d22:
    /* d9d22 */ rax = (s64)eax;
    /* d9d24 */ push(0x21);
    /* d9d26 */ r9d++;
    /* d9d29 */ pop(rcx);
    /* d9d2a */ /* asm: rax, rax, 0x84 */
    /* d9d31 */ *(u32*)(g_d71390) = r9d;
    /* d9d38 */ rsi = (u64)(rsp + 0x9C);
    /* d9d40 */ rdi = (u64)(rax r10);
    /* d9d44 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* d9d46 */ goto L_ext_d9d62;

    L_d9d48:
    /* d9d48 */ push(0x21);
    /* d9d4a */ rdi = r8;
    /* d9d4d */ rsi = rdx;
    /* d9d50 */ pop(rcx);
    /* d9d51 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* d9d53 */ rax--;
    /* d9d56 */ rdx -= 0x84;
    /* d9d5d */ r8 = r13;
    /* d9d60 */ goto L_d9ce7;
    /* d9d62 */ eax = *(u32*)(g_d71380);
    /* d9d68 */ eax++;
    /* d9d6a */ *(u32*)(g_d71380) = eax;
    /* d9d70 */ goto L_d9bb1;
    /* d9d75 */ *(u8*)(g_d71350) = al;
    /* d9d7b */ rsp += 0x120;
    /* d9d82 */ pop(rbx);
    /* d9d83 */ pop(rbp);
    /* d9d84 */ pop(r12);
    /* d9d86 */ pop(r13);
    /* d9d88 */ pop(r14);
    /* d9d8a */ return rax;
}
