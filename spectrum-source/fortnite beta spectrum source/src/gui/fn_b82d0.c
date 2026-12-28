// fn_b82d0
// address 0xb82d0  size 0x5c  instructions 49
// callers: fn_b8390, fn_b8440, fn_b8490, fn_c3b60, fn_c3dc0
// calls:   fn_b6a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b82d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b82d0 */ push(r13);
    /* b82d2 */ r13d = edx;
    /* b82d5 */ push(r12);
    /* b82d7 */ r12d = esi;
    /* b82da */ push(rbp);
    /* b82db */ ebp = ecx;
    /* b82dd */ push(rbx);
    /* b82de */ rbx = rdi;
    /* b82e1 */ push(r8);
    /* b82e3 */ *(u16*)(rdi + 0xA1A) = 0x63;
    /* b82ec */ *(u32*)(rdi + 0xA20) = 0x3E7;
    /* b82f6 */ /* cmp *(u16*)(rdi + 0xA18), 0x63 */
    /* b82fe */ if ((*(u16*)(rdi + 0xA18) != 0x63)) goto L_b8305;
    /* b8300 */ fn_b6a80(a0, a1, a2, a3, a4, a5);

    L_b8305:
    /* b8305 */ /* cmp r13d, 0x3E7 */
    /* b830c */ if (((s32)r13d <= (s32)0x3E7)) goto L_ext_b832c; /* outside */
    /* b830e */ *(u16*)(rbx + 0xA18) &= 0x0;
    /* b8316 */ *(u32*)(rbx + 0xA1C) &= 0x0;
    /* b831d */ goto L_ext_b836c;

    L_b831f:
    /* b831f */ /* test ax, ax */
    /* b8322 */ if (((ax & ax) /* le */)) goto L_ext_b832c; /* outside */
    /* b8324 */ rdi = rbx;
    /* b8327 */ fn_b6a80(a0, a1, a2, a3, a4, a5);
    /* b832c */ rdx = (s32)*(u32*)(rbx + 0xA1C);
    /* b8333 */ rax = (s16)*(u16*)(rbx + 0xA18);
    /* b833b */ ecx = (u64)(r13 rdx);
    /* b8340 */ /* cmp ecx, 0x3E7 */
    /* b8346 */ if (((s32)ecx > (s32)0x3E7)) goto L_b831f;
    /* b8348 */ esi = (u64)(rax + 0x1);
    /* b834b */ rax <<= 0x4;
    /* b834f */ rax += rbx;
    /* b8352 */ *(u16*)(rbx + 0xA18) = si;
    /* b8359 */ *(u32*)(rax) = r12d;
    /* b835c */ *(u32*)(rax + 0x4) = r13d;
    /* b8360 */ *(u32*)(rax + 0x8) = ebp;
    /* b8363 */ /* test r13d, r13d */
    /* b8366 */ if (((r13d & r13d) != 0)) goto L_ext_b8370; /* outside */
    /* b8368 */ *(u32*)(rax + 0xC) |= 0xFFFFFFFF;
    /* b836c */ eax ^= eax;
    /* b836e */ goto L_ext_b8381;
    /* b8370 */ *(u32*)(rax + 0xC) = edx;
    /* b8373 */ rax = (u64)(rbx rdx + 0x630);
    /* b837b */ *(u32*)(rbx + 0xA1C) = ecx;
    /* b8381 */ pop(rdx);
    /* b8382 */ pop(rbx);
    /* b8383 */ pop(rbp);
    /* b8384 */ pop(r12);
    /* b8386 */ pop(r13);
    /* b8388 */ return rax;
}
