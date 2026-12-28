// fn_bf220
// address 0xbf220  size 0x6e  instructions 43
// callers: (none)
// calls:   fn_b80e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf220(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf220 */ push(r15);
    /* bf222 */ r15d ^= r15d;
    /* bf225 */ push(r14);
    /* bf227 */ r14 = rdx;
    /* bf22a */ push(r13);
    /* bf22c */ r13d = esi;
    /* bf22f */ push(r12);
    /* bf231 */ r12 = rdi;
    /* bf234 */ push(rbp);
    /* bf235 */ ebp |= 0xFFFFFFFF;
    /* bf238 */ push(rbx);
    /* bf239 */ ebx ^= ebx;
    /* bf23b */ rsp -= 0x18;
    /* bf23f */ *(u64*)(rsp + 0x8) = rcx;

    L_bf244:
    /* bf244 */ /* cmp ebx, r13d */
    /* bf247 */ if (((s32)ebx >= (s32)r13d)) goto L_bf27e;
    /* bf249 */ rdi = *(u64*)(rsp + 0x8);
    /* bf24e */ esi = ebx;
    /* bf250 */ call r14;
    /* bf253 */ rsi = (s32)*(u32*)(r12 + 0x4);
    /* bf258 */ rdi = *(u64*)(r12 + 0x8);
    /* bf25d */ /* asm: rdx, rax */
    /* bf25f */ r11 = rsi;
    /* bf262 */ rsi += rdi;
    /* bf265 */ fn_b80e0(a0, a1, a2, a3, a4, a5);
    /* bf26a */ /* cmp r15d, eax */
    /* bf26d */ if (((s32)r15d >= (s32)eax)) goto L_bf278;
    /* bf26f */ /* cmp r11d, eax */
    /* bf272 */ if ((r11d == eax)) goto L_bf27c;
    /* bf274 */ /* asm: r15d, eax */
    /* bf276 */ ebp = ebx;

    L_bf278:
    /* bf278 */ ebx++;
    /* bf27a */ goto L_bf244;

    L_bf27c:
    /* bf27c */ ebp = ebx;

    L_bf27e:
    /* bf27e */ rsp += 0x18;
    /* bf282 */ /* asm: ebp, eax */
    /* bf283 */ pop(rbx);
    /* bf284 */ pop(rbp);
    /* bf285 */ pop(r12);
    /* bf287 */ pop(r13);
    /* bf289 */ pop(r14);
    /* bf28b */ pop(r15);
    /* bf28d */ return rax;
}
