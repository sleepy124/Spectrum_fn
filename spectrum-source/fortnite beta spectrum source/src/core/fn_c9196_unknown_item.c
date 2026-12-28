// fn_c9196_unknown_item
// address 0xc9196  size 0x33  instructions 101
// callers: (none)
// str 0xef8b9 "*Unknown item*"
// global g_ef650 (width 8)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c9196_unknown_item(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c9196 */ rsp -= 0x58;
    /* c919a */ rax = *(u64*)(g_ef650);
    /* c91a1 */ esi = *(u32*)(rsi);
    /* c91a3 */ *(u64*)(rsp) = rcx;
    /* c91a7 */ r14 = *(u64*)(rax);
    /* c91aa */ /* cmp esi, r8d */
    /* c91ad */ if (((s32)esi >= (s32)r8d)) goto L_c91c6;
    /* c91af */ /* test esi, esi */
    /* c91b1 */ if (((esi & esi) /* s */)) goto L_c91c6;
    /* c91b3 */ *(u32*)(rsp + 0x8) = r9d;
    /* c91b8 */ rdi = rcx;
    /* c91bb */ call rdx;
    /* c91bd */ r9d = *(u32*)(rsp + 0x8);
    /* c91c2 */ /* asm: r13, rax */
    /* c91c4 */ goto L_ext_c91c9;

    L_c91c6:
    /* c91c6 */ r13d ^= r13d;
    /* c91c9 */ /* cmp r9d, -0x1 */
    /* c91cd */ if ((r9d == -0x1)) goto L_ext_c9208; /* outside */
    /* c91cf */ /* test *(u8*)(r14 + 0x1DC0), 0x10 */
    /* c91d7 */ if (((*(u8*)(r14 + 0x1DC0) & 0x10) != 0)) goto L_ext_c9208; /* outside */
    /* c91d9 */ edi = r9d;
    /* c91dc */ rsi = (u64)(rsp + 0x20);
    /* c91e1 */ ecx ^= ecx;
    /* c91e3 */ edx ^= edx;
    /* c91e5 */ fn_b6520(a0, a1, a2, a3, a4, a5);
    /* c91ea */ rdi = (u64)(rsp + 0x18);
    /* c91ef */ *(u32*)(rsp + 0x20) = 0x7F7FFFFF;
    /* c91f7 */ *(f32*)(rsp + 0x24) = xmm0;
    /* c91fd */ *(u64*)(rsp + 0x18) &= 0x0;
    /* c9203 */ fn_89eb0(a0, a1, a2, a3, a4, a5);
    /* c9208 */ rdi = rbp;
    /* c920b */ edx ^= edx;
    /* c920d */ rsi = r13;
    /* c9210 */ fn_bce50_combopopup(a0, a1, a2, a3, a4, a5);
    /* c9215 */ ebp = eax;
    /* c9217 */ /* test al, al */
    /* c9219 */ if (((al & al) == 0)) goto L_ext_c92f2; /* outside */
    /* c921f */ rdi = (u64)(rsp + 0x20);
    /* c9224 */ ebp ^= ebp;
    /* c9226 */ fn_86d40(a0, a1, a2, a3, a4, a5);
    /* c922b */ xmm0 = *(f32*)(g_efbd0);
    /* c9233 */ esi = ebx;
    /* c9235 */ rdi = (u64)(rsp + 0x20);
    /* c923a */ fn_92120(a0, a1, a2, a3, a4, a5);
    /* c923f */ esi = *(u32*)(r12);
    /* c9243 */ rdi = (u64)(rsp + 0x20);
    /* c9248 */ edx = (u64)(rsi + 0x1);
    /* c924b */ fn_92340(a0, a1, a2, a3, a4, a5);
    /* c9250 */ rdi = (u64)(rsp + 0x20);
    /* c9255 */ fn_923e0(a0, a1, a2, a3, a4, a5);
    /* c925a */ /* test al, al */
    /* c925c */ if (((al & al) == 0)) goto L_ext_c92d2; /* outside */
    /* c925e */ ebx = *(u32*)(rsp + 0x28);
    /* c9262 */ /* cmp *(u32*)(rsp + 0x2C), ebx */
    /* c9266 */ if (((s32)*(u32*)(rsp + 0x2C) <= (s32)ebx)) goto L_ext_c9250; /* outside */
    /* c9268 */ esi = ebx;
    /* c926a */ rdi = *(u64*)(rsp);
    /* c926e */ call r15;
    /* c9271 */ rcx = (u64)&str_ef8b9; /* "*Unknown item*" */
    /* c9278 */ edi = ebx;
    /* c927a */ /* test rax, rax */
    /* c927d */ if (((rax & rax) == 0)) rax = rcx;
    /* c9281 */ *(u64*)(rsp + 0x8) = rax;
    /* c9286 */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* c928b */ r13d = *(u32*)(r12);
    /* c928f */ esi ^= esi;
    /* c9291 */ rdi = *(u64*)(rsp + 0x8);
    /* c9296 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* c929c */ rcx = (u64)(rsp + 0x18);
    /* c92a1 */ /* cmp r13d, ebx */
    /* c92a4 */ sil = ((r13d == ebx) ? 1 : 0); /* sete */
    /* c92a8 */ edx ^= edx;
    /* c92aa */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c92af */ /* test al, al */
    /* c92b1 */ if (((al & al) == 0)) goto L_ext_c92bf; /* outside */
    /* c92b3 */ /* cmp *(u32*)(r12), ebx */
    /* c92b7 */ if ((*(u32*)(r12) == ebx)) goto L_ext_c92bf; /* outside */
    /* c92b9 */ *(u32*)(r12) = ebx;
    /* c92bd */ ebp = eax;
    /* c92bf */ /* cmp r13d, ebx */
    /* c92c2 */ if ((r13d != ebx)) goto L_ext_c92c9; /* outside */
    /* c92c4 */ fn_8bfe0(a0, a1, a2, a3, a4, a5);
    /* c92c9 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c92ce */ ebx++;
    /* c92d0 */ goto L_ext_c9262;
    /* c92d2 */ fn_bd360(a0, a1, a2, a3, a4, a5);
    /* c92d7 */ /* test bpl, bpl */
    /* c92da */ if (((bpl & bpl) == 0)) goto L_ext_c92e8; /* outside */
    /* c92dc */ edi = *(u32*)(r14 + 0x1D70);
    /* c92e3 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* c92e8 */ rdi = (u64)(rsp + 0x20);
    /* c92ed */ fn_86ed0(a0, a1, a2, a3, a4, a5);
    /* c92f2 */ rsp += 0x58;
    /* c92f6 */ eax = ebp;
    /* c92f8 */ pop(rbx);
    /* c92f9 */ pop(rbp);
    /* c92fa */ pop(r12);
    /* c92fc */ pop(r13);
    /* c92fe */ pop(r14);
    /* c9300 */ pop(r15);
    /* c9302 */ return rax;
}
