// fn_8c1f0
// address 0x8c1f0  size 0x6d  instructions 34
// callers: fn_94770, fn_9db10_popup_08x, fn_9dd20_s_menu_02d, fn_bcc30_combo_02d, fn_bce50_combopopup
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c1f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c1f0 */ rdx = *(u64*)(g_143850);
    /* 8c1f7 */ /* esi, 0xa */
    /* 8c1fb */ ecx = *(u32*)(rdx + 0x1EA0);
    /* 8c201 */ if (/* ae */ flags) goto L_8c21b;
    /* 8c203 */ esi &= 0x800;
    /* 8c209 */ if (/* e */ flags) goto L_8c211;
    /* 8c20b */ /* test ecx, ecx */
    /* 8c20d */ al = (((ecx & ecx) /* g */) ? 1 : 0); /* setg */
    /* 8c210 */ return rax;

    L_8c211:
    /* 8c211 */ /* cmp *(u32*)(rdx + 0x1EB0), ecx */
    /* 8c217 */ al = (((s32)*(u32*)(rdx + 0x1EB0) < (s32)ecx) ? 1 : 0); /* setl */
    /* 8c21a */ return rax;

    L_8c21b:
    /* 8c21b */ esi &= 0x800;
    /* 8c221 */ if (/* e */ flags) goto L_8c23e;
    /* 8c223 */ eax ^= eax;

    L_8c225:
    /* 8c225 */ /* cmp ecx, eax */
    /* 8c227 */ if (((s32)ecx <= (s32)eax)) goto L_8c249;
    /* 8c229 */ /* asm: rsi, rax, 0x38 */
    /* 8c22d */ rsi += *(u64*)(rdx + 0x1EA8);
    /* 8c234 */ rax++;
    /* 8c237 */ /* cmp *(u32*)(rsi), edi */
    /* 8c239 */ if ((*(u32*)(rsi) != edi)) goto L_8c225;
    /* 8c23b */ al = 0x1;
    /* 8c23d */ return rax;

    L_8c23e:
    /* 8c23e */ rax = (s32)*(u32*)(rdx + 0x1EB0);
    /* 8c245 */ /* cmp eax, ecx */
    /* 8c247 */ if (((s32)eax < (s32)ecx)) goto L_8c24c;

    L_8c249:
    /* 8c249 */ eax ^= eax;
    /* 8c24b */ return rax;

    L_8c24c:
    /* 8c24c */ /* asm: rax, rax, 0x38 */
    /* 8c250 */ rax += *(u64*)(rdx + 0x1EA8);
    /* 8c257 */ /* cmp *(u32*)(rax), edi */
    /* 8c259 */ al = ((*(u32*)(rax) == edi) ? 1 : 0); /* sete */
    /* 8c25c */ return rax;
}
