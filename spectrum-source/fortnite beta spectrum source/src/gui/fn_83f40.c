// fn_83f40
// address 0x83f40  size 0xd2  instructions 71
// callers: fn_8bc70, fn_8dc00, fn_965b0_collapse, fn_99e40_navupdatewindowing
// global g_e8664 (width 4)
// global g_e8668 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83f40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83f40 */ rsp -= 0x10;
    /* 83f44 */ xmm0 = *(f32*)(rdi + 0x74);
    /* 83f49 */ xmm1 = *(f32*)(rdi + 0x70);
    /* 83f4e */ xmm3 = 0;
    /* 83f51 */ rax = *(u64*)(rdi + 0x98);
    /* 83f58 */ cl = *(u8*)(rdi + 0xCF);
    /* 83f5e */ rdx = rsp;
    /* 83f61 */ /* asm: xmm0, dword ptr [rdi + 0x84] */
    /* 83f69 */ /* asm: xmm1, dword ptr [rdi + 0x80] */
    /* 83f71 */ /* asm: xmm0, dword ptr [rdi + 0x7c] */
    /* 83f76 */ /* asm: xmm1, dword ptr [rdi + 0x78] */
    /* 83f7b */ *(u64*)(rsp) = rax;
    /* 83f7f */ eax ^= eax;
    /* 83f81 */ xmm4 = *(f32*)(g_e8664);
    /* 83f89 */ xmm5 = *(f32*)(g_e8668);
    /* 83f91 */ *(f32*)(rsp + 0x8) = xmm1;
    /* 83f97 */ *(f32*)(rsp + 0xC) = xmm0;

    L_83f9d:
    /* 83f9d */ xmm0 = *(f32*)(rdi rax + 0xA8);
    /* 83fa6 */ /* asm: xmm4, xmm0 */
    /* 83fa9 */ if (/* be */ flags) goto L_ext_84023; /* outside */
    /* 83fab */ xmm7 = *(f32*)(rdi rax + 0xB8);
    /* 83fb4 */ xmm2 = *(f32*)(rdi rax + 0x38);
    /* 83fba */ xmm6 = *(f32*)(rdi rax + 0xB0);
    /* 83fc3 */ xmm8 = *(f32*)(rsp rax + 0x8);
    /* 83fca */ /* asm: xmm7, xmm3 */
    /* 83fcd */ if (/* be */ flags) goto L_ext_84012; /* outside */
    /* 83fcf */ xmm1 = xmm7;
    /* 83fd2 */ /* asm: xmm1, xmm3 */
    /* 83fd6 */ /* asm: xmm1, xmm0 */
    /* 83fd9 */ if (/* b */ flags) goto L_83fe5;
    /* 83fdb */ /* asm: xmm0, xmm6 */
    /* 83fdf */ /* asm: xmm0, xmm3 */
    /* 83fe3 */ goto L_ext_84012;

    L_83fe5:
    /* 83fe5 */ xmm1 = *(f32*)(rdi rax + 0xA0);
    /* 83fee */ /* asm: xmm1, xmm2 */
    /* 83ff2 */ /* asm: xmm1, xmm8 */
    /* 83ff7 */ xmm9 = xmm1;
    /* 83ffb */ /* asm: xmm9, xmm7 */
    /* 84000 */ /* asm: xmm0, xmm9 */
    /* 84004 */ if (/* b */ flags) goto L_ext_84012; /* outside */
    /* 84006 */ /* asm: xmm1, xmm0 */
    /* 8400a */ /* asm: xmm1, xmm6 */
    /* 8400e */ /* asm: xmm0, xmm1 */
    /* 84012 */ /* asm: xmm2, xmm8 */
    /* 84017 */ /* asm: xmm2, xmm6 */
    /* 8401b */ /* asm: xmm0, xmm2 */
    /* 8401f */ *(f32*)(rdx) = xmm0;
    /* 84023 */ xmm1 = *(f32*)(rdx);
    /* 84027 */ xmm0 = xmm3;
    /* 8402a */ /* asm: xmm0, xmm1 */
    /* 8402f */ /* asm: xmm0, xmm1 */
    /* 84032 */ /* asm: xmm0, xmm5 */
    /* 84036 */ /* asm: esi, xmm0 */
    /* 8403a */ /* asm: xmm1, esi */
    /* 8403e */ *(f32*)(rdx) = xmm1;
    /* 84042 */ /* test cl, cl */
    /* 84044 */ if (((cl & cl) != 0)) goto L_ext_84060; /* outside */
    /* 84046 */ /* cmp *(u8*)(rdi + 0xD1), 0x0 */
    /* 8404d */ if ((*(u8*)(rdi + 0xD1) != 0x0)) goto L_ext_84060; /* outside */
    /* 8404f */ xmm2 = *(f32*)(rdi rax + 0xA0);
    /* 84058 */ /* asm: xmm1, xmm2 */
    /* 8405c */ *(f32*)(rdx) = xmm1;
    /* 84060 */ rdx += 0x4;
    /* 84064 */ /* cmp rax, 0x4 */
    /* 84068 */ if ((rax == 0x4)) goto L_ext_84072; /* outside */
    /* 8406a */ push(0x4);
    /* 8406c */ pop(rax);
    /* 8406d */ goto L_83f9d;
    /* 84072 */ xmm0 = *(f64*)(rsp);
    /* 84077 */ rsp += 0x10;
    /* 8407b */ return rax;
}
