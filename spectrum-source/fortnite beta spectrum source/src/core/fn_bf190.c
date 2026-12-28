// fn_bf190
// address 0xbf190  size 0x7b  instructions 52
// callers: (none)
// calls:   fn_b80e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf190(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf190 */ push(r15);
    /* bf192 */ r15d ^= r15d;
    /* bf195 */ push(r14);
    /* bf197 */ r14 = rdx;
    /* bf19a */ push(r13);
    /* bf19c */ r13d = esi;
    /* bf19f */ push(r12);
    /* bf1a1 */ r12 = rdi;
    /* bf1a4 */ push(rbp);
    /* bf1a5 */ ebp |= 0xFFFFFFFF;
    /* bf1a8 */ push(rbx);
    /* bf1a9 */ ebx ^= ebx;
    /* bf1ab */ rsp -= 0x18;
    /* bf1af */ *(u64*)(rsp) = rcx;

    L_bf1b3:
    /* bf1b3 */ /* cmp ebx, r13d */
    /* bf1b6 */ if (((s32)ebx >= (s32)r13d)) goto L_ext_bf20b; /* outside */
    /* bf1b8 */ *(u32*)(rsp + 0xC) = r8d;
    /* bf1bd */ rdi = *(u64*)(rsp);
    /* bf1c1 */ esi = ebx;
    /* bf1c3 */ call r14;
    /* bf1c6 */ rdi = *(u64*)(r12 + 0x8);
    /* bf1cb */ rsi = (s8)*(u8*)(r12 + 0x12);
    /* bf1d1 */ /* asm: rdx, rax */
    /* bf1d3 */ r11 = rsi;
    /* bf1d6 */ rsi += rdi;
    /* bf1d9 */ fn_b80e0(a0, a1, a2, a3, a4, a5);
    /* bf1de */ r8d = *(u32*)(rsp + 0xC);
    /* bf1e3 */ /* cmp eax, r11d */
    /* bf1e6 */ if (((s32)eax < (s32)r11d)) goto L_bf207;
    /* bf1e8 */ /* test r15b, r15b */
    /* bf1eb */ if (((r15b & r15b) != 0)) goto L_bf1f6;
    /* bf1ed */ eax = ebp;
    /* bf1ef */ eax &= r8d;
    /* bf1f2 */ eax++;
    /* bf1f4 */ if (/* ne */ flags) goto L_bf1fa;

    L_bf1f6:
    /* bf1f6 */ ebp = ebx;
    /* bf1f8 */ goto L_ext_bf20b;

    L_bf1fa:
    /* bf1fa */ /* cmp ebp, -0x1 */
    /* bf1fd */ if ((ebp == -0x1)) ebp = ebx;
    /* bf200 */ /* cmp ebx, r8d */
    /* bf203 */ r15b = ((ebx == r8d) ? 1 : 0); /* sete */

    L_bf207:
    /* bf207 */ ebx++;
    /* bf209 */ goto L_bf1b3;
    /* bf20b */ rsp += 0x18;
    /* bf20f */ /* asm: ebp, eax */
    /* bf210 */ pop(rbx);
    /* bf211 */ pop(rbp);
    /* bf212 */ pop(r12);
    /* bf214 */ pop(r13);
    /* bf216 */ pop(r14);
    /* bf218 */ pop(r15);
    /* bf21a */ return rax;
}
