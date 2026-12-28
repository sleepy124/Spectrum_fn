// fn_d5f60
// address 0xd5f60  size 0x14d  instructions 98
// callers: fn_914a0, fn_9fa00, fn_bcaa0, fn_c0fe0, fn_d3eb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5f60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5f60 */ /* cmp rsi, 0x1 */
    /* d5f64 */ if (((u64)rsi <= (u64)0x1)) goto L_d60ac;
    /* d5f6a */ /* test rdx, rdx */
    /* d5f6d */ if (((rdx & rdx) == 0)) goto L_d60ac;
    /* d5f73 */ push(r15);
    /* d5f75 */ r15 = rsi;
    /* d5f78 */ push(r14);
    /* d5f7a */ push(r13);
    /* d5f7c */ r13 = rdi;
    /* d5f7f */ push(r12);
    /* d5f81 */ r12 = rsi;
    /* d5f84 */ push(rbp);
    /* d5f85 */ r12 >>= 0x1;
    /* d5f88 */ rbp = rdx;
    /* d5f8b */ push(rbx);
    /* d5f8c */ r12 += rsi;
    /* d5f8f */ r14 = (u64)(r12 - 0x1);
    /* d5f94 */ r14 *= rdx;
    /* d5f98 */ rsp -= 0x28;
    /* d5f9c */ *(u64*)(rsp) = rcx;
    /* d5fa0 */ r14 += rdi;

    L_d5fa3:
    /* d5fa3 */ /* test r12, r12 */
    /* d5fa6 */ if (((r12 & r12) == 0)) goto L_d609d;
    /* d5fac */ r12--;
    /* d5faf */ /* cmp r12, r15 */
    /* d5fb2 */ if (((u64)r12 < (u64)r15)) goto L_d5fc2;
    /* d5fb4 */ rbx = r12;
    /* d5fb7 */ r8 = r15;
    /* d5fba */ rbx -= r15;
    /* d5fbd */ goto L_d6087;

    L_d5fc2:
    /* d5fc2 */ eax ^= eax;

    L_d5fc4:
    /* d5fc4 */ cl = *(u8*)(r13 rax);
    /* d5fc9 */ sil = *(u8*)(r14 rax);
    /* d5fcd */ *(u8*)(r13 rax) = sil;
    /* d5fd2 */ *(u8*)(r14 rax) = cl;
    /* d5fd6 */ rax++;
    /* d5fd9 */ /* cmp rbp, rax */
    /* d5fdc */ if ((rbp != rax)) goto L_d5fc4;
    /* d5fde */ r8 = r12;
    /* d5fe1 */ ebx ^= ebx;
    /* d5fe3 */ goto L_d6087;

    L_d5fe8:
    /* d5fe8 */ r9 = (u64)(rbx rbx + 0x2);
    /* d5fed */ /* cmp r9, r8 */
    /* d5ff0 */ if (((u64)r9 >= (u64)r8)) goto L_d6031;
    /* d5ff2 */ rsi = (u64)(rbx + 0x1);
    /* d5ff6 */ rdi = rcx;
    /* d5ff9 */ *(u64*)(rsp + 0x10) = r8;
    /* d5ffe */ rax = *(u64*)(rsp);
    /* d6002 */ rsi *= rbp;
    /* d6006 */ *(u64*)(rsp + 0x8) = rcx;
    /* d600b */ rdi *= rbp;
    /* d600f */ *(u64*)(rsp + 0x18) = r9;
    /* d6014 */ rsi += rsi;
    /* d6017 */ rsi += r13;
    /* d601a */ rdi += r13;
    /* d601d */ call rax;
    /* d601f */ rcx = *(u64*)(rsp + 0x8);
    /* d6024 */ r8 = *(u64*)(rsp + 0x10);
    /* d6029 */ /* test eax, eax */
    /* d602b */ if (((eax & eax) /* s */)) rcx = *(u64*)(rsp + 0x18);

    L_d6031:
    /* d6031 */ rbx *= rbp;
    /* d6035 */ rsi = rcx;
    /* d6038 */ *(u64*)(rsp + 0x18) = r8;
    /* d603d */ rsi *= rbp;
    /* d6041 */ *(u64*)(rsp + 0x10) = rcx;
    /* d6046 */ rbx += r13;
    /* d6049 */ rsi += r13;
    /* d604c */ rdi = rbx;
    /* d604f */ *(u64*)(rsp + 0x8) = rsi;
    /* d6054 */ (**(u64*)(rsp))();
    /* d6057 */ /* test eax, eax */
    /* d6059 */ if (((eax & eax) /* ns */)) goto L_d6095;
    /* d605b */ r8 = *(u64*)(rsp + 0x18);
    /* d6060 */ rcx = *(u64*)(rsp + 0x10);
    /* d6065 */ eax ^= eax;
    /* d6067 */ rsi = *(u64*)(rsp + 0x8);

    L_d606c:
    /* d606c */ dil = *(u8*)(rbx rax);
    /* d6070 */ r9b = *(u8*)(rsi rax);
    /* d6074 */ *(u8*)(rbx rax) = r9b;
    /* d6078 */ *(u8*)(rsi rax) = dil;
    /* d607c */ rax++;
    /* d607f */ /* cmp rbp, rax */
    /* d6082 */ if ((rbp != rax)) goto L_d606c;
    /* d6084 */ rbx = rcx;

    L_d6087:
    /* d6087 */ rcx = (u64)(rbx rbx + 0x1);
    /* d608c */ /* cmp rcx, r8 */
    /* d608f */ if (((u64)rcx < (u64)r8)) goto L_d5fe8;

    L_d6095:
    /* d6095 */ r14 -= rbp;
    /* d6098 */ goto L_d5fa3;

    L_d609d:
    /* d609d */ rsp += 0x28;
    /* d60a1 */ pop(rbx);
    /* d60a2 */ pop(rbp);
    /* d60a3 */ pop(r12);
    /* d60a5 */ pop(r13);
    /* d60a7 */ pop(r14);
    /* d60a9 */ pop(r15);
    /* d60ab */ return rax;

    L_d60ac:
    /* d60ac */ return rax;
}
