// fn_86220_null
// address 0x86220  size 0xc0  instructions 92
// callers: fn_86350, fn_b8e30, fn_b91c0, fn_b9480, fn_cb300, fn_cb4b0
// calls:   fn_d5a80, fn_d65a0
// str 0xe7855 "(null)"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86220_null(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86220 */ push(r12);
    /* 86222 */ r12 = rdi;
    /* 86225 */ push(rbp);
    /* 86226 */ rbp = rsi;
    /* 86229 */ push(rbx);
    /* 8622a */ /* cmp *(u8*)(rdx), 0x25 */
    /* 8622d */ if ((*(u8*)(rdx) != 0x25)) goto L_ext_86317; /* outside */
    /* 86233 */ al = *(u8*)(rdx + 0x1);
    /* 86236 */ /* cmp al, 0x73 */
    /* 86238 */ if ((al != 0x73)) goto L_86296;
    /* 8623a */ /* cmp *(u8*)(rdx + 0x2), 0x0 */
    /* 8623e */ if ((*(u8*)(rdx + 0x2) != 0x0)) goto L_ext_86317; /* outside */
    /* 86244 */ edx = *(u32*)(rcx);
    /* 86246 */ /* cmp edx, 0x2F */
    /* 86249 */ if (((u32)edx > (u32)0x2F)) goto L_86258;
    /* 8624b */ eax = edx;
    /* 8624d */ edx += 0x8;
    /* 86250 */ rax += *(u64*)(rcx + 0x10);
    /* 86254 */ *(u32*)(rcx) = edx;
    /* 86256 */ goto L_86264;

    L_86258:
    /* 86258 */ rax = *(u64*)(rcx + 0x8);
    /* 8625c */ rdx = (u64)(rax + 0x8);
    /* 86260 */ *(u64*)(rcx + 0x8) = rdx;

    L_86264:
    /* 86264 */ rbx = *(u64*)(rax);
    /* 86267 */ rax = (u64)&str_e7855; /* "(null)" */
    /* 8626e */ /* test rbx, rbx */
    /* 86271 */ if (((rbx & rbx) == 0)) rbx = rax;
    /* 86275 */ *(u64*)(r12) = rbx;
    /* 86279 */ /* test rbp, rbp */
    /* 8627c */ if (((rbp & rbp) == 0)) goto L_ext_8634a; /* outside */
    /* 86282 */ rdi = rbx;
    /* 86285 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8628a */ rbx += rax;
    /* 8628d */ *(u64*)(rbp) = rbx;
    /* 86291 */ goto L_ext_8634a;

    L_86296:
    /* 86296 */ /* cmp al, 0x2E */
    /* 86298 */ if ((al != 0x2E)) goto L_ext_86317; /* outside */
    /* 8629a */ /* cmp *(u8*)(rdx + 0x2), 0x2A */
    /* 8629e */ if ((*(u8*)(rdx + 0x2) != 0x2A)) goto L_ext_86317; /* outside */
    /* 862a0 */ /* cmp *(u8*)(rdx + 0x3), 0x73 */
    /* 862a4 */ if ((*(u8*)(rdx + 0x3) != 0x73)) goto L_ext_86317; /* outside */
    /* 862a6 */ /* cmp *(u8*)(rdx + 0x4), 0x0 */
    /* 862aa */ if ((*(u8*)(rdx + 0x4) != 0x0)) goto L_ext_86317; /* outside */
    /* 862ac */ esi = *(u32*)(rcx);
    /* 862ae */ /* cmp esi, 0x2F */
    /* 862b1 */ if (((u32)esi > (u32)0x2F)) goto L_862d1;
    /* 862b3 */ rdi = *(u64*)(rcx + 0x10);
    /* 862b7 */ edx = esi;
    /* 862b9 */ eax = (u64)(rsi + 0x8);
    /* 862bc */ *(u32*)(rcx) = eax;
    /* 862be */ rdx = (s32)*(u32*)(rdi rdx);
    /* 862c2 */ /* cmp eax, 0x2F */
    /* 862c5 */ if (((u32)eax > (u32)0x2F)) goto L_ext_862e0; /* outside */
    /* 862c7 */ esi += 0x10;
    /* 862ca */ rax += rdi;
    /* 862cd */ *(u32*)(rcx) = esi;
    /* 862cf */ goto L_ext_862ec;

    L_862d1:
    /* 862d1 */ rax = *(u64*)(rcx + 0x8);
    /* 862d5 */ rdx = (u64)(rax + 0x8);
    /* 862d9 */ *(u64*)(rcx + 0x8) = rdx;
    /* 862dd */ rdx = (s32)*(u32*)(rax);
    /* 862e0 */ rax = *(u64*)(rcx + 0x8);
    /* 862e4 */ rsi = (u64)(rax + 0x8);
    /* 862e8 */ *(u64*)(rcx + 0x8) = rsi;
    /* 862ec */ rax = *(u64*)(rax);
    /* 862ef */ push(0x6);
    /* 862f1 */ pop(rcx);
    /* 862f2 */ /* cmp edx, ecx */
    /* 862f4 */ if (((s32)edx <= (s32)ecx)) rcx = rdx;
    /* 862f8 */ /* test rax, rax */
    /* 862fb */ if (((rax & rax) == 0)) rdx = rcx;
    /* 862ff */ rcx = (u64)&str_e7855; /* "(null)" */
    /* 86306 */ if (/* e */ flags) rax = rcx;
    /* 8630a */ *(u64*)(r12) = rax;
    /* 8630e */ rax += rdx;
    /* 86311 */ *(u64*)(rbp) = rax;
    /* 86315 */ goto L_ext_8634a;
    /* 86317 */ rbx = *(u64*)(g_143850);
    /* 8631e */ rsi = (s32)*(u32*)(rbx + 0x28E8);
    /* 86325 */ rdi = *(u64*)(rbx + 0x28F0);
    /* 8632c */ fn_d65a0(a0, a1, a2, a3, a4, a5);
    /* 86331 */ rdx = *(u64*)(rbx + 0x28F0);
    /* 86338 */ *(u64*)(r12) = rdx;
    /* 8633c */ /* test rbp, rbp */
    /* 8633f */ if (((rbp & rbp) == 0)) goto L_ext_8634a; /* outside */
    /* 86341 */ rax = (s64)eax;
    /* 86343 */ rdx += rax;
    /* 86346 */ *(u64*)(rbp) = rdx;
    /* 8634a */ pop(rbx);
    /* 8634b */ pop(rbp);
    /* 8634c */ pop(r12);
    /* 8634e */ return rax;
}
