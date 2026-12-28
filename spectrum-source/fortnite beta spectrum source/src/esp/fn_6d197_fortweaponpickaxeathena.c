// fn_6d197_fortweaponpickaxeathena
// address 0x6d197  size 0x126  instructions 84
// callers: fn_63810
// calls:   fn_6ec08, fn_6efac, fn_6f23e, fn_6f318, fn_6f341, fn_6f366, imp_1c980
// str 0x73b09 "IsUsingHarvestingTool"
// str 0x73b1f "FortPlayerController"
// str 0x74810 "FortWeaponPickaxeAthena"
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d197_fortweaponpickaxeathena(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d197 */ push(r15);
    /* 6d199 */ push(r14);
    /* 6d19b */ push(r13);
    /* 6d19d */ push(r12);
    /* 6d19f */ r12 = rdi;
    /* 6d1a2 */ push(rbp);
    /* 6d1a3 */ push(rbx);
    /* 6d1a4 */ rsp -= 0x28;
    /* 6d1a8 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d1ad */ /* asm: rbx, rax */
    /* 6d1af */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6d1b4 */ /* test eax, eax */
    /* 6d1b6 */ if (((eax & eax) == 0)) goto L_ext_6d2bd; /* outside */
    /* 6d1bc */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6d1c1 */ r15 = *(u64*)(rbx + 0xF980);
    /* 6d1c8 */ /* asm: r14, rax */
    /* 6d1ca */ /* cmp r14, r15 */
    /* 6d1cd */ if (((u64)r14 < (u64)r15)) goto L_6d1dd;
    /* 6d1cf */ rax = (u64)(r14 + 0xF4240);
    /* 6d1d6 */ *(u64*)(rbx + 0xF980) = rax;

    L_6d1dd:
    /* 6d1dd */ rbp = (u64)&str_74810; /* "FortWeaponPickaxeAthena" */
    /* 6d1e4 */ r13d ^= r13d;

    L_6d1e7:
    /* 6d1e7 */ /* cmp r14, r15 */
    /* 6d1ea */ if (((u64)r14 < (u64)r15)) goto L_6d217;
    /* 6d1ec */ rdi = *(u64*)(rbx r13 * 8 + 0xF940);
    /* 6d1f4 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6d1f9 */ /* test eax, eax */
    /* 6d1fb */ if (((eax & eax) != 0)) goto L_6d217;
    /* 6d1fd */ rdi = rbp;
    /* 6d200 */ rax = (u64)&g_3d810;
    /* 6d207 */ rax -= 0x2A930;
    /* 6d20d */ call rax;
    /* 6d20f */ *(u64*)(rbx r13 * 8 + 0xF940) = rax;

    L_6d217:
    /* 6d217 */ rsi = *(u64*)(rbx r13 * 8 + 0xF940);
    /* 6d21f */ rdi = r12;
    /* 6d222 */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 6d227 */ *(u32*)(rsp + 0xC) = eax;
    /* 6d22b */ /* test eax, eax */
    /* 6d22d */ if (((eax & eax) == 0)) goto L_6d238;

    L_6d22f:
    /* 6d22f */ eax = *(u32*)(rsp + 0xC);
    /* 6d233 */ goto L_ext_6d2bd;

    L_6d238:
    /* 6d238 */ rbp += 0x28;
    /* 6d23c */ r13--;
    /* 6d23f */ if (/* e */ flags) goto L_6d247;
    /* 6d241 */ push(0x1);
    /* 6d243 */ pop(r13);
    /* 6d245 */ goto L_6d1e7;

    L_6d247:
    /* 6d247 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 6d24c */ r14d ^= r14d;
    /* 6d24f */ /* asm: rbp, rax */
    /* 6d251 */ rdi = rbp;
    /* 6d254 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6d259 */ /* test eax, eax */
    /* 6d25b */ if (((eax & eax) == 0)) goto L_6d264;
    /* 6d25d */ r14 = *(u64*)(rbp + 0x310);

    L_6d264:
    /* 6d264 */ rdi = r14;
    /* 6d267 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6d26c */ /* test eax, eax */
    /* 6d26e */ if (((eax & eax) == 0)) goto L_ext_6d2bd; /* outside */
    /* 6d270 */ /* cmp *(u64*)(r14 + 0x9F0), r12 */
    /* 6d277 */ if ((*(u64*)(r14 + 0x9F0) != r12)) goto L_6d22f;
    /* 6d279 */ rsi = *(u64*)(rbx + 0xF978);
    /* 6d280 */ /* test rsi, rsi */
    /* 6d283 */ if (((rsi & rsi) != 0)) goto L_6d2a1;
    /* 6d285 */ rsi = (u64)&str_73b09; /* "IsUsingHarvestingTool" */
    /* 6d28c */ rdi = (u64)&str_73b1f; /* "FortPlayerController" */
    /* 6d293 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 6d298 */ /* asm: rsi, rax */
    /* 6d29a */ *(u64*)(rbx + 0xF978) = rsi;

    L_6d2a1:
    /* 6d2a1 */ rdx = (u64)(rsp + 0x1F);
    /* 6d2a6 */ rdi = rbp;
    /* 6d2a9 */ *(u8*)(rsp + 0x1F) = 0x0;
    /* 6d2ae */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* 6d2b3 */ eax ^= eax;
    /* 6d2b5 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* 6d2ba */ al = ((*(u8*)(rsp + 0x1F) != 0x0) ? 1 : 0); /* setne */
    /* 6d2bd */ rsp += 0x28;
    /* 6d2c1 */ pop(rbx);
    /* 6d2c2 */ pop(rbp);
    /* 6d2c3 */ pop(r12);
    /* 6d2c5 */ pop(r13);
    /* 6d2c7 */ pop(r14);
    /* 6d2c9 */ pop(r15);
    /* 6d2cb */ return rax;
}
