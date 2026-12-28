// fn_b9480
// address 0xb9480  size 0x90  instructions 102
// callers: (none)
// calls:   fn_84fb0, fn_86220_null, fn_86ef0, fn_89140, fn_8b470, fn_8f400, fn_95620_333, fn_a8570
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9480(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9480 */ push(r13);
    /* b9482 */ r13 = rsi;
    /* b9485 */ push(r12);
    /* b9487 */ r12 = rdi;
    /* b948a */ push(rbp);
    /* b948b */ push(rbx);
    /* b948c */ rsp -= 0x48;
    /* b9490 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b9495 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b949c */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_b9640; /* outside */
    /* b94a2 */ /* asm: rbp, rax */
    /* b94a4 */ rax = *(u64*)(g_ef650);
    /* b94ab */ rcx = r13;
    /* b94ae */ rdx = r12;
    /* b94b1 */ rsi = (u64)(rsp + 0x20);
    /* b94b6 */ rdi = (u64)(rsp + 0x18);
    /* b94bb */ rbx = *(u64*)(rax);
    /* b94be */ fn_86220_null(a0, a1, a2, a3, a4, a5);
    /* b94c3 */ xmm0 = *(f32*)(g_efbd0);
    /* b94cb */ rsi = *(u64*)(rsp + 0x20);
    /* b94d0 */ edx ^= edx;
    /* b94d2 */ rdi = *(u64*)(rsp + 0x18);
    /* b94d7 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b94dc */ xmm1 = *(f32*)(rbx + 0x10A8);
    /* b94e4 */ rcx = xmm0;
    /* b94e9 */ xmm2 = xmm0;
    /* b94ec */ xmm0 = 0;
    /* b94ef */ rcx >>= 0x20;
    /* b94f3 */ /* asm: xmm2, xmm0 */
    /* b94f6 */ rdx = rcx;
    /* b94f9 */ if (/* be */ flags) goto L_b950d;
    /* b94fb */ xmm0 = *(f32*)(rbx + 0xC50);
    /* b9503 */ /* asm: xmm0, xmm0 */
    /* b9507 */ /* asm: xmm0, xmm2 */
    /* b950b */ goto L_ext_b9510;

    L_b950d:
    /* b950d */ xmm0 = 0;
    /* b9510 */ /* asm: xmm0, xmm1 */
    /* b9514 */ xmm1 = *(f32*)(rbp + 0x150);
    /* b951c */ /* asm: xmm1, dword ptr [rbp + 0x11c] */
    /* b9524 */ *(u32*)(rsp + 0x2C) = edx;
    /* b9528 */ xmm2 = *(f32*)(rbp + 0x118);
    /* b9530 */ rdi = (u64)(rsp + 0x28);
    /* b9535 */ *(f32*)(rsp + 0x28) = xmm0;
    /* b953b */ xmm0 = 0;
    /* b953e */ *(f32*)(rsp + 0xC) = xmm2;
    /* b9544 */ *(f32*)(rsp + 0x8) = xmm1;
    /* b954a */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b954f */ xmm1 = *(f32*)(rsp + 0x8);
    /* b9555 */ ecx ^= ecx;
    /* b9557 */ edx ^= edx;
    /* b9559 */ xmm2 = *(f32*)(rsp + 0xC);
    /* b955f */ xmm0 = *(f32*)(rsp + 0x2C);
    /* b9565 */ esi ^= esi;
    /* b9567 */ rdi = (u64)(rsp + 0x30);
    /* b956c */ xmm3 = *(f32*)(rsp + 0x28);
    /* b9572 */ *(f32*)(rsp + 0x34) = xmm1;
    /* b9578 */ /* asm: xmm0, xmm1 */
    /* b957c */ *(f32*)(rsp + 0x30) = xmm2;
    /* b9582 */ /* asm: xmm3, xmm2 */
    /* b9586 */ *(f32*)(rsp + 0x3C) = xmm0;
    /* b958c */ *(f32*)(rsp + 0x38) = xmm3;
    /* b9592 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b9597 */ /* test al, al */
    /* b9599 */ if (((al & al) == 0)) goto L_ext_b9640; /* outside */
    /* b959f */ xmm0 = *(f32*)(g_efb48);
    /* b95a7 */ edi ^= edi;
    /* b95a9 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b95ae */ xmm0 = *(f32*)(g_efb54);
    /* b95b6 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* b95be */ xmm1 = *(f32*)(rbx + 0xC50);
    /* b95c6 */ /* asm: esi, eax */
    /* b95c7 */ rdi = *(u64*)(rbp + 0x2C0);
    /* b95ce */ /* asm: xmm1, xmm0 */
    /* b95d2 */ /* asm: xmm0, dword ptr [rsp + 0x34] */
    /* b95d8 */ /* asm: xmm1, dword ptr [rsp + 0x30] */
    /* b95de */ rax = xmm0;
    /* b95e3 */ rax <<= 0x20;
    /* b95e7 */ edx = xmm1;
    /* b95eb */ rdx |= rax;
    /* b95ee */ xmm0 = rdx;
    /* b95f3 */ fn_a8570(a0, a1, a2, a3, a4, a5);
    /* b95f8 */ xmm0 = *(f32*)(rbx + 0xC50);
    /* b9600 */ xmm1 = 0;
    /* b9603 */ /* asm: xmm1, dword ptr [rsp + 0x34] */
    /* b9609 */ rsi = *(u64*)(rsp + 0x20);
    /* b960e */ rdi = *(u64*)(rsp + 0x18);
    /* b9613 */ /* asm: xmm0, xmm0 */
    /* b9617 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* b961f */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* b9625 */ edx = xmm1;
    /* b9629 */ rdx <<= 0x20;
    /* b962d */ eax = xmm0;
    /* b9631 */ rax |= rdx;
    /* b9634 */ edx ^= edx;
    /* b9636 */ xmm0 = rax;
    /* b963b */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* b9640 */ rsp += 0x48;
    /* b9644 */ pop(rbx);
    /* b9645 */ pop(rbp);
    /* b9646 */ pop(r12);
    /* b9648 */ pop(r13);
    /* b964a */ return rax;
}
