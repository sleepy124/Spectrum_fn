// fn_9eb80
// address 0x9eb80  size 0x2d0  instructions 218
// callers: fn_ab810
// calls:   fn_9eaf0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9eb80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9eb80 */ rcx = *(u64*)(rdi + 0x8);
    /* 9eb84 */ r8d = *(u32*)(rdi + 0x38);
    /* 9eb88 */ rdx = (u64)(rcx r8);
    /* 9eb8c */ r9d = (u8)*(u8*)(rdx);
    /* 9eb90 */ eax = (u8)*(u8*)(rdx + 0x1);
    /* 9eb94 */ r9d <<= 0x8;
    /* 9eb98 */ r9w += ax;
    /* 9eb9c */ if (/* ne */ flags) goto L_9ebc8;
    /* 9eb9e */ rcx = (u64)(rcx r8 + 0x2);
    /* 9eba3 */ eax = (u8)*(u8*)(rcx);
    /* 9eba6 */ ecx = (u8)*(u8*)(rcx + 0x1);
    /* 9ebaa */ eax <<= 0x8;
    /* 9ebad */ eax += ecx;
    /* 9ebaf */ eax = (u16)ax;
    /* 9ebb2 */ eax -= 0x6;
    /* 9ebb5 */ /* cmp eax, esi */
    /* 9ebb7 */ if (((s32)eax <= (s32)esi)) goto L_ext_9ee57; /* outside */
    /* 9ebbd */ esi += 0x6;
    /* 9ebc0 */ rsi = (s32)esi;
    /* 9ebc3 */ eax = (u8)*(u8*)(rdx rsi);
    /* 9ebc7 */ return rax;

    L_9ebc8:
    /* 9ebc8 */ /* cmp r9w, 0x6 */
    /* 9ebcd */ if ((r9w != 0x6)) goto L_9ec26;
    /* 9ebcf */ rdx = (u64)(rcx r8 + 0x6);
    /* 9ebd4 */ eax = (u8)*(u8*)(rdx);
    /* 9ebd7 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9ebdb */ eax <<= 0x8;
    /* 9ebde */ eax += edx;
    /* 9ebe0 */ eax = (u16)ax;
    /* 9ebe3 */ /* cmp esi, eax */
    /* 9ebe5 */ if (((u32)esi < (u32)eax)) goto L_ext_9ee57; /* outside */
    /* 9ebeb */ rdi = (u64)(rcx r8 + 0x8);
    /* 9ebf0 */ edx = (u8)*(u8*)(rdi);
    /* 9ebf3 */ edi = (u8)*(u8*)(rdi + 0x1);
    /* 9ebf7 */ edx <<= 0x8;
    /* 9ebfa */ edx += edi;
    /* 9ebfc */ edx = (u16)dx;
    /* 9ebff */ edx += eax;
    /* 9ec01 */ /* cmp esi, edx */
    /* 9ec03 */ if (((u32)esi >= (u32)edx)) goto L_ext_9ee57; /* outside */
    /* 9ec09 */ esi -= eax;
    /* 9ec0b */ eax = (u64)(rsi rsi);
    /* 9ec0e */ rdx = (u64)(r8 rax + 0xA);
    /* 9ec13 */ rdx += rcx;
    /* 9ec16 */ eax = (u8)*(u8*)(rdx);
    /* 9ec19 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9ec1d */ eax <<= 0x8;
    /* 9ec20 */ eax += edx;
    /* 9ec22 */ eax = (u16)ax;
    /* 9ec25 */ return rax;

    L_9ec26:
    /* 9ec26 */ /* cmp r9w, 0x2 */
    /* 9ec2b */ if ((r9w == 0x2)) goto L_ext_9ee57; /* outside */
    /* 9ec31 */ push(r13);
    /* 9ec33 */ push(r12);
    /* 9ec35 */ push(rbp);
    /* 9ec36 */ push(rbx);
    /* 9ec37 */ /* cmp r9w, 0x4 */
    /* 9ec3c */ if ((r9w != 0x4)) goto L_9edd4;
    /* 9ec42 */ /* cmp esi, 0xFFFF */
    /* 9ec48 */ if (((s32)esi <= (s32)0xFFFF)) goto L_9ec51;

    L_9ec4a:
    /* 9ec4a */ eax ^= eax;
    /* 9ec4c */ goto L_ext_9ee50;

    L_9ec51:
    /* 9ec51 */ rdx = (u64)(rcx r8 + 0x6);
    /* 9ec56 */ rdi = (u64)(rcx r8 + 0x8);
    /* 9ec5b */ eax = (u8)*(u8*)(rdx);
    /* 9ec5e */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9ec62 */ r11d = (u64)(r8 + 0xE);
    /* 9ec66 */ rbx = r11;
    /* 9ec69 */ eax <<= 0x8;
    /* 9ec6c */ eax += edx;
    /* 9ec6e */ edx = (u8)*(u8*)(rdi);
    /* 9ec71 */ edi = (u8)*(u8*)(rdi + 0x1);
    /* 9ec75 */ ax >>= 0x1;
    /* 9ec78 */ edx <<= 0x8;
    /* 9ec7b */ edx += edi;
    /* 9ec7d */ rdi = (u64)(rcx r8 + 0xA);
    /* 9ec82 */ r9d = (u8)*(u8*)(rdi);
    /* 9ec86 */ edi = (u8)*(u8*)(rdi + 0x1);
    /* 9ec8a */ dx >>= 0x1;
    /* 9ec8d */ r9d <<= 0x8;
    /* 9ec91 */ r9d += edi;
    /* 9ec94 */ rdi = (u64)(rcx r8 + 0xC);
    /* 9ec99 */ r10d = (u8)*(u8*)(rdi);
    /* 9ec9d */ edi = (u8)*(u8*)(rdi + 0x1);
    /* 9eca1 */ r10d <<= 0x8;
    /* 9eca5 */ edi += r10d;
    /* 9eca8 */ r10d = edi;
    /* 9ecab */ edi &= 0xFFFE;
    /* 9ecb1 */ rdi += r11;
    /* 9ecb4 */ r10d &= 0xFFFE;
    /* 9ecbb */ rdi += rcx;
    /* 9ecbe */ ebp = (u8)*(u8*)(rdi);
    /* 9ecc1 */ edi = (u8)*(u8*)(rdi + 0x1);
    /* 9ecc5 */ ebp <<= 0x8;
    /* 9ecc8 */ edi += ebp;
    /* 9ecca */ edi = (u16)di;
    /* 9eccd */ /* cmp edi, esi */
    /* 9eccf */ edi = 0x0;
    /* 9ecd4 */ if (/* g */ flags) r10d = edi;
    /* 9ecd8 */ r12d ^= r12d;
    /* 9ecdb */ ebp = (u64)(r11 r10 - 0x2);

    L_9ece0:
    /* 9ece0 */ /* test r9w, r9w */
    /* 9ece4 */ if (((r9w & r9w) == 0)) goto L_9ed1e;
    /* 9ece6 */ dx >>= 0x1;
    /* 9ece9 */ r13d = ebp;
    /* 9ecec */ r10d = (u16)dx;
    /* 9ecf0 */ edi = (u64)(r10 r10);
    /* 9ecf4 */ r13 += rdi;
    /* 9ecf7 */ r10 = rdi;
    /* 9ecfa */ r13 += rcx;
    /* 9ecfd */ edi = (u8)*(u8*)(r13);
    /* 9ed02 */ r13d = (u8)*(u8*)(r13 + 0x1);
    /* 9ed07 */ edi <<= 0x8;
    /* 9ed0a */ edi += r13d;
    /* 9ed0d */ edi = (u16)di;
    /* 9ed10 */ /* cmp edi, esi */
    /* 9ed12 */ if (((s32)edi >= (s32)esi)) r10d = r12d;
    /* 9ed16 */ r9d--;
    /* 9ed19 */ ebp += r10d;
    /* 9ed1c */ goto L_9ece0;

    L_9ed1e:
    /* 9ed1e */ ebp -= ebx;
    /* 9ed20 */ r10 = (u64)(rax rax);
    /* 9ed24 */ r10d &= 0xFFFE;
    /* 9ed2b */ r9d = (u64)(rbp + 0x2);
    /* 9ed2f */ r9d &= 0x1FFFE;
    /* 9ed36 */ rbx = (u64)(r8 r10 + 0x10);
    /* 9ed3b */ rdx = (u64)(r9 rbx);
    /* 9ed3f */ r8 = (u64)(r11 r9);
    /* 9ed43 */ rdx += rcx;
    /* 9ed46 */ r8 += rcx;
    /* 9ed49 */ edi = (u8)*(u8*)(rdx);
    /* 9ed4c */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9ed50 */ edi <<= 0x8;
    /* 9ed53 */ edi += edx;
    /* 9ed55 */ edx = (u8)*(u8*)(r8);
    /* 9ed59 */ r8d = (u8)*(u8*)(r8 + 0x1);
    /* 9ed5e */ edi = (u16)di;
    /* 9ed61 */ edx <<= 0x8;
    /* 9ed64 */ edx += r8d;
    /* 9ed67 */ edx = (u16)dx;
    /* 9ed6a */ /* cmp edx, esi */
    /* 9ed6c */ if (((s32)edx < (s32)esi)) goto L_9ec4a;
    /* 9ed72 */ /* cmp edi, esi */
    /* 9ed74 */ if (((s32)edi > (s32)esi)) goto L_9ec4a;
    /* 9ed7a */ eax = (u16)ax;
    /* 9ed7d */ rdx = (u64)(rbx rax * 4);
    /* 9ed81 */ r8 = (u64)(r9 rdx);
    /* 9ed85 */ r11 = (u64)(rcx r8);
    /* 9ed89 */ eax = (u8)*(u8*)(r11);
    /* 9ed8d */ r11d = (u8)*(u8*)(r11 + 0x1);
    /* 9ed92 */ eax <<= 0x8;
    /* 9ed95 */ ax += r11w;
    /* 9ed99 */ if (/* ne */ flags) goto L_9edb2;
    /* 9ed9b */ rdx -= r10;
    /* 9ed9e */ rdx += r9;
    /* 9eda1 */ rdx += rcx;
    /* 9eda4 */ eax = (u8)*(u8*)(rdx);
    /* 9eda7 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9edab */ eax <<= 0x8;
    /* 9edae */ edx += esi;
    /* 9edb0 */ goto L_9edcd;

    L_9edb2:
    /* 9edb2 */ esi -= edi;
    /* 9edb4 */ eax = (u16)ax;
    /* 9edb7 */ rax += r8;
    /* 9edba */ edx = (u64)(rsi rsi);
    /* 9edbd */ rdx += rax;
    /* 9edc0 */ rdx += rcx;
    /* 9edc3 */ eax = (u8)*(u8*)(rdx);
    /* 9edc6 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9edca */ eax <<= 0x8;

    L_9edcd:
    /* 9edcd */ eax += edx;
    /* 9edcf */ eax = (u16)ax;
    /* 9edd2 */ goto L_ext_9ee50;

    L_9edd4:
    /* 9edd4 */ eax = (u64)(r9 - 0xC);
    /* 9edd8 */ /* cmp ax, 0x1 */
    /* 9eddc */ if (((u16)ax > (u16)0x1)) goto L_9ec4a;
    /* 9ede2 */ rdi = (u64)(rcx r8 + 0xC);
    /* 9ede7 */ edx = esi;
    /* 9ede9 */ r11d ^= r11d;
    /* 9edec */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* 9edf1 */ /* asm: ebx, eax */

    L_9edf2:
    /* 9edf2 */ /* cmp r11d, ebx */
    /* 9edf5 */ if (((s32)r11d >= (s32)ebx)) goto L_9ec4a;
    /* 9edfb */ esi = ebx;
    /* 9edfd */ esi -= r11d;
    /* 9ee00 */ esi >>= 0x1;
    /* 9ee02 */ esi += r11d;
    /* 9ee05 */ /* asm: r10d, esi, 0xc */
    /* 9ee09 */ r10 = (s32)r10d;
    /* 9ee0c */ r10 += r8;
    /* 9ee0f */ rdi = (u64)(rcx r10 + 0x10);
    /* 9ee14 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* 9ee19 */ /* asm: ebp, eax */
    /* 9ee1a */ /* cmp edx, ebp */
    /* 9ee1c */ if (((u32)edx < (u32)ebp)) goto L_9ee4c;
    /* 9ee1e */ rdi = (u64)(rcx r10 + 0x14);
    /* 9ee23 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* 9ee28 */ /* cmp eax, edx */
    /* 9ee2a */ if (((u32)eax >= (u32)edx)) goto L_9ee32;
    /* 9ee2c */ r11d = (u64)(rsi + 0x1);
    /* 9ee30 */ goto L_9edf2;

    L_9ee32:
    /* 9ee32 */ rdi = (u64)(rcx r10 + 0x18);
    /* 9ee37 */ edx -= ebp;
    /* 9ee39 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* 9ee3e */ /* cmp r9w, 0xC */
    /* 9ee43 */ /* asm: ecx, eax */
    /* 9ee44 */ eax = (u64)(rdx rcx);
    /* 9ee47 */ if (/* ne */ flags) eax = ecx;
    /* 9ee4a */ goto L_ext_9ee50;

    L_9ee4c:
    /* 9ee4c */ ebx = esi;
    /* 9ee4e */ goto L_9edf2;
    /* 9ee50 */ pop(rbx);
    /* 9ee51 */ pop(rbp);
    /* 9ee52 */ pop(r12);
    /* 9ee54 */ pop(r13);
    /* 9ee56 */ return rax;
    /* 9ee57 */ eax ^= eax;
    /* 9ee59 */ return rax;
}
