// fn_dd210
// address 0xdd210  size 0x1e5  instructions 125
// callers: fn_dd400
// calls:   fn_6efe6, fn_6f23e, fn_d8350, fn_d88e0, fn_d9d90
// global g_141990 (width 8)
// global g_dfcbf0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dd210(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dd210 */ eax = (u64)(rcx - 0x1);
    /* dd213 */ /* cmp eax, 0x7FF */
    /* dd218 */ if (((u32)eax > (u32)0x7FF)) goto L_dd3f2;
    /* dd21e */ /* test rdx, rdx */
    /* dd221 */ if (((rdx & rdx) == 0)) goto L_dd3f2;
    /* dd227 */ push(r15);
    /* dd229 */ push(r14);
    /* dd22b */ r14d = r8d;
    /* dd22e */ push(r13);
    /* dd230 */ push(r12);
    /* dd232 */ r12 = rsi;
    /* dd235 */ push(rbp);
    /* dd236 */ push(rbx);
    /* dd237 */ rbx = rdi;
    /* dd23a */ rsp -= 0x138;
    /* dd241 */ *(u32*)(rsp + 0x4) = ecx;
    /* dd245 */ *(u64*)(rsp + 0x8) = rdx;
    /* dd24a */ fn_d88e0(a0, a1, a2, a3, a4, a5);
    /* dd24f */ /* test al, al */
    /* dd251 */ if (((al & al) == 0)) goto L_dd2c8;
    /* dd253 */ rdi = r12;
    /* dd256 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dd25b */ /* test eax, eax */
    /* dd25d */ if (((eax & eax) == 0)) goto L_dd3e0;
    /* dd263 */ /* cmp *(u32*)(r12 + 0xC), r14d */
    /* dd268 */ if ((*(u32*)(r12 + 0xC) != r14d)) goto L_dd2c8;
    /* dd26a */ rsi = (u64)(rsp + 0x18);
    /* dd26f */ rdi = rbx;
    /* dd272 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* dd277 */ /* test al, al */
    /* dd279 */ if (((al & al) == 0)) goto L_dd2c8;
    /* dd27b */ rax = *(u64*)(g_141990);
    /* dd282 */ r13 = *(u64*)(rbx + 0x2E0);
    /* dd289 */ rdi = r12;
    /* dd28c */ rbp = *(u64*)(rax);
    /* dd28f */ rax = (u64)(rbp + 0x2860920);
    /* dd296 */ call rax;
    /* dd298 */ /* asm: r15, rax */
    /* dd29a */ /* test r15, r15 */
    /* dd29d */ if (((r15 & r15) == 0)) goto L_dd2c8;
    /* dd29f */ /* cmp *(u64*)(rbp + 0x152C2138), r15 */
    /* dd2a6 */ if ((*(u64*)(rbp + 0x152C2138) == r15)) goto L_dd2c8;
    /* dd2a8 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dd2ad */ /* test eax, eax */
    /* dd2af */ if (((eax & eax) != 0)) goto L_dd2c8;
    /* dd2b1 */ rdi = r12;
    /* dd2b4 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dd2b9 */ /* test eax, eax */
    /* dd2bb */ if (((eax & eax) == 0)) goto L_dd3e0;
    /* dd2c1 */ /* cmp *(u32*)(r12 + 0xC), r14d */
    /* dd2c6 */ if ((*(u32*)(r12 + 0xC) == r14d)) goto L_dd2cf;

    L_dd2c8:
    /* dd2c8 */ eax ^= eax;
    /* dd2ca */ goto L_dd3e0;

    L_dd2cf:
    /* dd2cf */ rsi = (u64)(rsp + 0x70);
    /* dd2d4 */ rdi = rbx;
    /* dd2d7 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* dd2dc */ /* test al, al */
    /* dd2de */ if (((al & al) == 0)) goto L_dd2c8;
    /* dd2e0 */ rsi = (u64)(rsp + 0x70);
    /* dd2e5 */ rdi = (u64)(rsp + 0x18);
    /* dd2ea */ fn_d8350(a0, a1, a2, a3, a4, a5);
    /* dd2ef */ /* test al, al */
    /* dd2f1 */ if (((al & al) == 0)) goto L_dd2c8;
    /* dd2f3 */ /* cmp *(u64*)(rbx + 0x2E0), r13 */
    /* dd2fa */ if ((*(u64*)(rbx + 0x2E0) != r13)) goto L_dd2c8;
    /* dd2fc */ rax = (u64)(rbp + 0xEE21988);
    /* dd303 */ rdi = (u64)(rsp + 0xD0);
    /* dd30b */ rsi = r13;
    /* dd30e */ *(u64*)(rsp + 0xC8) = rax;
    /* dd316 */ eax ^= eax;
    /* dd318 */ push(0x14);
    /* dd31a */ pop(rcx);
    /* dd31b */ /* asm: dword ptr [rdi], eax */
    /* dd31d */ rax = 0x3F8000003F800000;
    /* dd327 */ *(u64*)(rsp + 0xF8) = rax;
    /* dd32f */ rdi = (u64)(rsp + 0xC8);
    /* dd337 */ *(u64*)(rsp + 0x100) = rax;
    /* dd33f */ rax = *(u64*)(rsp + 0x8);
    /* dd344 */ *(u32*)(rsp + 0xE4) = 0x2;
    /* dd34f */ *(u64*)(rsp + 0x120) = rax;
    /* dd357 */ eax = *(u32*)(rsp + 0x4);
    /* dd35b */ *(u64*)(rsp + 0x108) = r15;
    /* dd363 */ *(u32*)(rsp + 0x128) = eax;
    /* dd36a */ *(u32*)(rsp + 0x12C) = eax;
    /* dd371 */ rax = (u64)(rbp + 0x286AEF0);
    /* dd378 */ call rax;
    /* dd37a */ /* cmp *(u8*)(g_dfcbf0), 0x0 */
    /* dd381 */ if ((*(u8*)(g_dfcbf0) != 0x0)) goto L_dd38c;
    /* dd383 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dd388 */ /* test eax, eax */
    /* dd38a */ if (((eax & eax) == 0)) goto L_dd391;

    L_dd38c:
    /* dd38c */ push(0x1);
    /* dd38e */ pop(rax);
    /* dd38f */ goto L_dd3e0;

    L_dd391:
    /* dd391 */ rsi = (u64)(rsp + 0x70);
    /* dd396 */ rdi = rbx;
    /* dd399 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* dd39e */ /* test al, al */
    /* dd3a0 */ if (((al & al) == 0)) goto L_dd38c;
    /* dd3a2 */ rsi = (u64)(rsp + 0x70);
    /* dd3a7 */ rdi = (u64)(rsp + 0x18);
    /* dd3ac */ fn_d8350(a0, a1, a2, a3, a4, a5);
    /* dd3b1 */ /* test al, al */
    /* dd3b3 */ if (((al & al) == 0)) goto L_dd38c;
    /* dd3b5 */ /* cmp *(u64*)(rbx + 0x2E0), r13 */
    /* dd3bc */ if ((*(u64*)(rbx + 0x2E0) != r13)) goto L_dd38c;
    /* dd3be */ eax = *(u32*)(r13 + 0xB0);
    /* dd3c5 */ /* cmp eax, 0x1 */
    /* dd3c8 */ if ((eax != 0x1)) goto L_dd38c;
    /* dd3ca */ *(u32*)(rsp + 0x4) = eax;
    /* dd3ce */ rbp += 0x28544B0;
    /* dd3d5 */ esi ^= esi;
    /* dd3d7 */ rdi = r13;
    /* dd3da */ call rbp;
    /* dd3dc */ eax = *(u32*)(rsp + 0x4);

    L_dd3e0:
    /* dd3e0 */ rsp += 0x138;
    /* dd3e7 */ pop(rbx);
    /* dd3e8 */ pop(rbp);
    /* dd3e9 */ pop(r12);
    /* dd3eb */ pop(r13);
    /* dd3ed */ pop(r14);
    /* dd3ef */ pop(r15);
    /* dd3f1 */ return rax;

    L_dd3f2:
    /* dd3f2 */ eax ^= eax;
    /* dd3f4 */ return rax;
}
