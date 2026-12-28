// fn_ae3e0
// address 0xae3e0  size 0x58  instructions 49
// callers: fn_b1f60
// calls:   fn_86ef0, fn_ae310
// global g_ef5ec (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae3e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae3e0 */ *(u32*)(rdi + 0x70)++;
    /* ae3e3 */ rax = *(u64*)(rdi + 0x188);
    /* ae3ea */ rcx = 0x100000001000000;
    /* ae3f4 */ *(u32*)(rdi + 0x74) = 0xFFFFFFFF;
    /* ae3fb */ *(u64*)(rdi + 0x9C) = rcx;
    /* ae402 */ *(u16*)(rdi + 0x22E) = 0xFFFF;
    /* ae40b */ *(u8*)(rdi + 0x238) = 0x1;
    /* ae412 */ if (/* ne */ flags) goto L_ae41e;
    /* ae414 */ /* cmp *(u16*)(rdi + 0x228), 0x0 */
    /* ae41c */ if (((s16)*(u16*)(rdi + 0x228) > (s16)0x0)) goto L_ae428;

    L_ae41e:
    /* ae41e */ xmm0 = *(f32*)(rdi + 0x80);
    /* ae426 */ goto L_ext_ae438;

    L_ae428:
    /* ae428 */ xmm0 = *(f32*)(rdi + 0xF4);
    /* ae430 */ *(f32*)(rax + 0x11C) = xmm0;
    /* ae438 */ xmm1 = *(f32*)(rax + 0x15C);
    /* ae440 */ /* asm: xmm1, dword ptr [rdi + 0xb4] */
    /* ae448 */ *(u32*)(rdi + 0x8C) = 0x0;
    /* ae452 */ xmm2 = *(f32*)(rax + 0x118);
    /* ae45a */ *(f32*)(rdi + 0x80) = xmm0;
    /* ae462 */ *(f32*)(rdi + 0x7C) = xmm0;
    /* ae467 */ *(f32*)(rdi + 0x90) = xmm1;
    /* ae46f */ xmm1 = *(f32*)(rax + 0x11C);
    /* ae477 */ /* asm: xmm1, dword ptr [rdi + 0x88] */
    /* ae47f */ *(u32*)(rax + 0x154) = 0x0;
    /* ae489 */ *(f32*)(rax + 0x120) = xmm2;
    /* ae491 */ *(f32*)(rax + 0x124) = xmm1;
    /* ae499 */ *(u64*)(rax + 0x140) &= 0x0;
    /* ae4a1 */ *(u64*)(rax + 0x148) &= 0x0;
    /* ae4a9 */ *(u16*)(rax + 0x158) &= 0x0;
    /* ae4b1 */ *(f32*)(rax + 0x134) = xmm0;
    /* ae4b9 */ /* test *(u8*)(rdi + 0x94), 0x1 */
    /* ae4c0 */ if (((*(u8*)(rdi + 0x94) & 0x1) == 0)) goto L_ext_ae4f1; /* outside */
    /* ae4c2 */ push(rbx);
    /* ae4c3 */ xmm0 = *(f32*)(g_ef5ec);
    /* ae4cb */ rbx = rdi;
    /* ae4ce */ push(0x2C);
    /* ae4d0 */ pop(rdi);
    /* ae4d1 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ae4d6 */ push(0x1);
    /* ae4d8 */ edx |= 0xFFFFFFFF;
    /* ae4db */ pop(rdi);
    /* ae4dc */ /* asm: esi, eax */
    /* ae4dd */ fn_ae310(a0, a1, a2, a3, a4, a5);
    /* ae4e2 */ /* cmp *(u32*)(rbx + 0x70), 0x0 */
    /* ae4e6 */ if ((*(u32*)(rbx + 0x70) != 0x0)) goto L_ext_ae4ef; /* outside */
    /* ae4e8 */ *(u8*)(rbx + 0x23B) = 0x1;
    /* ae4ef */ pop(rbx);
    /* ae4f0 */ return rax;
    /* ae4f1 */ return rax;
}
