// fn_95320
// address 0x95320  size 0xac  instructions 46
// callers: fn_953e0
// calls:   fn_85030, fn_94f90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_95320(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 95320 */ push(r13);
    /* 95322 */ push(r12);
    /* 95324 */ push(rbp);
    /* 95325 */ push(rbx);
    /* 95326 */ ebx = edi;
    /* 95328 */ ebx &= 0xF000;
    /* 9532e */ rsp -= 0x18;
    /* 95332 */ r12 = *(u64*)(g_143850);
    /* 95339 */ edi &= 0xFFFF0FFF;
    /* 9533f */ if (/* ne */ flags) goto L_95349;
    /* 95341 */ edi = ebx;
    /* 95343 */ fn_85030(a0, a1, a2, a3, a4, a5);
    /* 95348 */ /* asm: edi, eax */

    L_95349:
    /* 95349 */ rdi = (s32)edi;
    /* 9534c */ rdi += rdi;
    /* 9534f */ rbp = (u64)(r12 rdi);
    /* 95353 */ rax = (s16)*(u16*)(rbp + 0x17C8);

    L_9535b:
    /* 9535b */ /* cmp ax, -0x1 */
    /* 9535f */ if ((ax == -0x1)) goto L_9537b;
    /* 95361 */ rax <<= 0x4;
    /* 95365 */ rax += *(u64*)(r12 + 0x1D08);
    /* 9536d */ edx = (u16)*(u16*)(rax + 0x2);
    /* 95371 */ /* cmp edx, ebx */
    /* 95373 */ if ((edx == ebx)) goto L_ext_953cc; /* outside */
    /* 95375 */ rax = (s16)*(u16*)(rax);
    /* 95379 */ goto L_9535b;

    L_9537b:
    /* 9537b */ r13d = *(u32*)(r12 + 0x1D00);
    /* 95383 */ rsi = rsp;
    /* 95386 */ rdi = (u64)(r12 + 0x1D00);
    /* 9538e */ *(u32*)(rsp) = 0xFFFF;
    /* 95395 */ *(u16*)(rsp + 0x4) |= 0xFFFF;
    /* 9539b */ *(u64*)(rsp + 0x8) |= -0x1;
    /* 953a1 */ fn_94f90(a0, a1, a2, a3, a4, a5);
    /* 953a6 */ dx = *(u16*)(rbp + 0x17C8);
    /* 953ad */ rax = (s16)r13w;
    /* 953b1 */ rax <<= 0x4;
    /* 953b5 */ rax += *(u64*)(r12 + 0x1D08);
    /* 953bd */ *(u16*)(rax + 0x2) = bx;
    /* 953c1 */ *(u16*)(rax) = dx;
    /* 953c4 */ *(u16*)(rbp + 0x17C8) = r13w;
    /* 953cc */ rsp += 0x18;
    /* 953d0 */ pop(rbx);
    /* 953d1 */ pop(rbp);
    /* 953d2 */ pop(r12);
    /* 953d4 */ pop(r13);
    /* 953d6 */ return rax;
}
