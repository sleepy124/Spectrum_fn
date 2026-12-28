// fn_a3210
// address 0xa3210  size 0xb7  instructions 60
// callers: (none)
// calls:   fn_a2f10, fn_a2fa0, fn_a3070, fn_a3140
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3210(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3210 */ push(r12);
    /* a3212 */ r12 = rsi;
    /* a3215 */ push(rbp);
    /* a3216 */ push(rbx);
    /* a3217 */ eax = *(u32*)(rdi + 0x18);
    /* a321a */ rbx = rdi;
    /* a321d */ /* test eax, eax */
    /* a321f */ if (((eax & eax) != 0)) goto L_a3264;
    /* a3221 */ fn_a2fa0(a0, a1, a2, a3, a4, a5);
    /* a3226 */ rdx = *(u64*)(rdi + 0x8);
    /* a322a */ eax = *(u32*)(rdi);

    L_a322c:
    /* a322c */ /* test eax, eax */
    /* a322e */ if (((eax & eax) /* s */)) goto L_a323b;
    /* a3230 */ *(u32*)(rdx) &= 0x0;
    /* a3233 */ eax--;
    /* a3235 */ rdx = *(u64*)(rdx + 0x10);
    /* a3239 */ goto L_a322c;

    L_a323b:
    /* a323b */ rdi = rbx;
    /* a323e */ *(u32*)(rbx + 0x28) &= 0x0;
    /* a3242 */ fn_a2f10(a0, a1, a2, a3, a4, a5);
    /* a3247 */ rdi = rbx;
    /* a324a */ fn_a3070(a0, a1, a2, a3, a4, a5);
    /* a324f */ eax = *(u32*)(rbx + 0x18);
    /* a3252 */ /* test eax, eax */
    /* a3254 */ if (((eax & eax) != 0)) goto L_a3264;
    /* a3256 */ rax = *(u64*)(rbx + 0x10);
    /* a325a */ rdx = *(u64*)(rbx + 0x8);
    /* a325e */ *(u64*)(rax) = rdx;
    /* a3261 */ push(0x1);
    /* a3263 */ pop(rax);

    L_a3264:
    /* a3264 */ rdx = *(u64*)(rbx + 0x10);
    /* a3268 */ eax--;
    /* a326a */ *(u32*)(rbx + 0x18) = eax;
    /* a326d */ rax = (s64)eax;
    /* a326f */ rbp = *(u64*)(rdx rax * 8);
    /* a3273 */ rax = *(u64*)(rbp + 0x18);
    /* a3277 */ edx = *(u32*)(rax + 0x4);
    /* a327a */ *(u32*)(r12) = edx;
    /* a327e */ edx = *(u32*)(rbp + 0x4);
    /* a3281 */ *(u32*)(r12 + 0x4) = edx;
    /* a3286 */ rdx = *(u64*)(rbp + 0x10);
    /* a328a */ ecx = *(u32*)(rdx + 0x4);
    /* a328d */ *(u32*)(r12 + 0x8) = ecx;
    /* a3292 */ *(u64*)(rdx + 0x18) = rax;
    /* a3296 */ *(u64*)(rax + 0x10) = rdx;
    /* a329a */ /* cmp *(u64*)(rbx + 0x8), rbp */
    /* a329e */ if ((*(u64*)(rbx + 0x8) != rbp)) goto L_a32a8;
    /* a32a0 */ rax = *(u64*)(rbp + 0x10);
    /* a32a4 */ *(u64*)(rbx + 0x8) = rax;

    L_a32a8:
    /* a32a8 */ rsi = *(u64*)(rbp + 0x18);
    /* a32ac */ rdi = rbx;
    /* a32af */ fn_a3140(a0, a1, a2, a3, a4, a5);
    /* a32b4 */ rsi = *(u64*)(rbp + 0x10);
    /* a32b8 */ rdi = rbx;
    /* a32bb */ fn_a3140(a0, a1, a2, a3, a4, a5);
    /* a32c0 */ *(u32*)(rbx)--;
    /* a32c2 */ pop(rbx);
    /* a32c3 */ pop(rbp);
    /* a32c4 */ pop(r12);
    /* a32c6 */ return rax;
}
