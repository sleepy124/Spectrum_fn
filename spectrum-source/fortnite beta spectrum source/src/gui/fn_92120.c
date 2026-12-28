// fn_92120
// address 0x92120  size 0xdc  instructions 123
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_920d0, fn_b1990, fn_d59e0, fn_d5a00
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92120(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92120 */ push(r15);
    /* 92122 */ push(r14);
    /* 92124 */ r14d = xmm0;
    /* 92129 */ push(r13);
    /* 9212b */ r13d = esi;
    /* 9212e */ push(r12);
    /* 92130 */ push(rbp);
    /* 92131 */ rbp = rdi;
    /* 92134 */ push(rbx);
    /* 92135 */ rsp -= 0x38;
    /* 92139 */ rbx = *(u64*)(rdi);
    /* 9213c */ /* test rbx, rbx */
    /* 9213f */ if (((rbx & rbx) != 0)) goto L_9214b;
    /* 92141 */ rbx = *(u64*)(g_143850);
    /* 92148 */ *(u64*)(rdi) = rbx;

    L_9214b:
    /* 9214b */ rdi = *(u64*)(rbx + 0x21C8);
    /* 92152 */ r12 = *(u64*)(rbx + 0x1390);
    /* 92159 */ /* test rdi, rdi */
    /* 9215c */ if (((rdi & rdi) == 0)) goto L_9216c;
    /* 9215e */ /* cmp *(u8*)(rdi + 0x238), 0x0 */
    /* 92165 */ if ((*(u8*)(rdi + 0x238) == 0x0)) goto L_9216c;
    /* 92167 */ fn_b1990(a0, a1, a2, a3, a4, a5);

    L_9216c:
    /* 9216c */ xmm0 = *(f32*)(r12 + 0x11C);
    /* 92176 */ eax = 0xFFFFFFFF;
    /* 9217b */ *(u32*)(rbp + 0x10) = r13d;
    /* 9217f */ *(u64*)(rbp + 0x8) = rax;
    /* 92183 */ eax = *(u32*)(rbx + 0x21B0);
    /* 92189 */ *(u32*)(rbp + 0x14) = r14d;
    /* 9218d */ eax++;
    /* 9218f */ *(f32*)(rbp + 0x18) = xmm0;
    /* 92194 */ *(u32*)(rbx + 0x21B0) = eax;
    /* 9219a */ /* cmp eax, *(u32*)(rbx + 0x21B8) */
    /* 921a0 */ if (((s32)eax <= (s32)*(u32*)(rbx + 0x21B8))) goto L_ext_9228f; /* outside */
    /* 921a6 */ *(u64*)(rsp + 0x20) &= 0x0;
    /* 921ac */ esi ^= esi;
    /* 921ae */ *(u64*)(rsp + 0x28) &= 0x0;
    /* 921b4 */ push(0x28);
    /* 921b6 */ pop(rdx);
    /* 921b7 */ rdi = (u64)(rsp + 0x8);
    /* 921bc */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 921c1 */ r15d = *(u32*)(rbx + 0x21B0);
    /* 921c8 */ ecx = *(u32*)(rbx + 0x21BC);
    /* 921ce */ /* cmp r15d, ecx */
    /* 921d1 */ if (((s32)r15d <= (s32)ecx)) goto L_ext_92243; /* outside */
    /* 921d3 */ /* test ecx, ecx */
    /* 921d5 */ if (((ecx & ecx) != 0)) goto L_921e4;
    /* 921d7 */ push(0x8);
    /* 921d9 */ pop(r13);
    /* 921db */ /* cmp r15d, r13d */
    /* 921de */ if (((s32)r15d >= (s32)r13d)) r13d = r15d;
    /* 921e2 */ goto L_ext_921fc;

    L_921e4:
    /* 921e4 */ eax = ecx;
    /* 921e6 */ push(0x2);
    /* 921e8 */ pop(rsi);
    /* 921e9 */ /* sign extend for idiv */
    /* 921ea */ /* rax = rdx:rax s/ esi */
    /* 921ec */ r13d = (u64)(rax rcx);
    /* 921f0 */ /* cmp r13d, r15d */
    /* 921f3 */ if (((s32)r13d < (s32)r15d)) r13d = r15d;
    /* 921f7 */ /* cmp ecx, r13d */
    /* 921fa */ if (((s32)ecx >= (s32)r13d)) goto L_ext_92243; /* outside */
    /* 921fc */ rdi = (s32)r13d;
    /* 921ff */ /* asm: rdi, rdi, 0x28 */
    /* 92203 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 92208 */ rsi = *(u64*)(rbx + 0x21C0);
    /* 9220f */ /* asm: r14, rax */
    /* 92211 */ /* test rsi, rsi */
    /* 92214 */ if (((rsi & rsi) == 0)) goto L_ext_92235; /* outside */
    /* 92216 */ rdx = (s32)*(u32*)(rbx + 0x21B8);
    /* 9221d */ rdi = r14;
    /* 92220 */ /* asm: rdx, rdx, 0x28 */
    /* 92224 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 92229 */ rdi = *(u64*)(rbx + 0x21C0);
    /* 92230 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 92235 */ *(u64*)(rbx + 0x21C0) = r14;
    /* 9223c */ *(u32*)(rbx + 0x21BC) = r13d;
    /* 92243 */ r13d = *(u32*)(rbx + 0x21B8);
    /* 9224a */ /* cmp r15d, r13d */
    /* 9224d */ if (((s32)r15d <= (s32)r13d)) goto L_ext_92279; /* outside */
    /* 9224f */ r14 = (s32)r13d;
    /* 92252 */ /* asm: r14, r14, 0x28 */
    /* 92256 */ rdi = *(u64*)(rbx + 0x21C0);
    /* 9225d */ push(0x28);
    /* 9225f */ r13d++;
    /* 92262 */ pop(rdx);
    /* 92263 */ rdi += r14;
    /* 92266 */ r14 += 0x28;
    /* 9226a */ rsi = (u64)(rsp + 0x8);
    /* 9226f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 92274 */ /* cmp r15d, r13d */
    /* 92277 */ if ((r15d != r13d)) goto L_ext_92256; /* outside */
    /* 92279 */ rdi = *(u64*)(rsp + 0x28);
    /* 9227e */ *(u32*)(rbx + 0x21B8) = r15d;
    /* 92285 */ /* test rdi, rdi */
    /* 92288 */ if (((rdi & rdi) == 0)) goto L_ext_9228f; /* outside */
    /* 9228a */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 9228f */ eax = *(u32*)(rbx + 0x21B0);
    /* 92295 */ eax--;
    /* 92297 */ rax = (s64)eax;
    /* 92299 */ /* asm: rax, rax, 0x28 */
    /* 9229d */ rax += *(u64*)(rbx + 0x21C0);
    /* 922a4 */ /* asm: rbx, rax */
    /* 922a6 */ *(u64*)(rbx) = rbp;
    /* 922a9 */ *(u64*)(rbx + 0xC) &= 0x0;
    /* 922ae */ /* cmp *(u32*)(rbx + 0x1C), 0x0 */
    /* 922b2 */ if ((*(u32*)(rbx + 0x1C) /* ns */ 0x0)) goto L_ext_922bf; /* outside */
    /* 922b4 */ rdi = (u64)(rbx + 0x18);
    /* 922b8 */ esi ^= esi;
    /* 922ba */ fn_920d0(a0, a1, a2, a3, a4, a5);
    /* 922bf */ xmm0 = *(f32*)(r12 + 0x16C);
    /* 922c9 */ *(u32*)(rbx + 0x18) &= 0x0;
    /* 922cd */ *(f32*)(rbx + 0x8) = xmm0;
    /* 922d2 */ /* asm: xmm0, xmm0 */
    /* 922d6 */ *(u64*)(rbp + 0x28) = rbx;
    /* 922da */ *(f64*)(rbp + 0x20) = xmm0;
    /* 922df */ rsp += 0x38;
    /* 922e3 */ pop(rbx);
    /* 922e4 */ pop(rbp);
    /* 922e5 */ pop(r12);
    /* 922e7 */ pop(r13);
    /* 922e9 */ pop(r14);
    /* 922eb */ pop(r15);
    /* 922ed */ return rax;
}
