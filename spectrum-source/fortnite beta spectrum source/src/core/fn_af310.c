// fn_af310
// address 0xaf310  size 0x148  instructions 107
// callers: fn_b0460
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af310(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af310 */ /* asm: edx, eax */
    /* af311 */ r10d = *(u32*)(rdi + 0x4);
    /* af315 */ r9 = rdi;
    /* af318 */ r8 = rsi;
    /* af31b */ /* test al, 0x18 */
    /* af31d */ if (((al & 0x18) != 0)) goto L_af33f;
    /* af31f */ edx = r10d;
    /* af322 */ ecx = eax;
    /* af324 */ eax |= 0x8;
    /* af327 */ edx &= 0xE000;
    /* af32d */ ecx |= 0x10;
    /* af330 */ edx -= 0x2000;
    /* af336 */ edx &= 0xFFFFC000;
    /* af33c */ if (/* e */ flags) eax = ecx;

    L_af33f:
    /* af33f */ edx = eax;
    /* af341 */ edx |= 0x20;
    /* af344 */ /* test r10d, 0x1 */
    /* af34b */ if (((r10d & 0x1) == 0)) eax = edx;
    /* af34e */ ecx = eax;
    /* af350 */ edx = eax;
    /* af352 */ ecx = ~ecx;
    /* af354 */ dh |= 0x2;
    /* af357 */ ch &= 0xC;
    /* af35a */ if (/* e */ flags) eax = edx;
    /* af35d */ /* test eax, 0x30000 */
    /* af362 */ if (((eax & 0x30000) != 0)) goto L_af38d;
    /* af364 */ rcx = 0x34F72C234F72C235;
    /* af36e */ rdx = r8;
    /* af371 */ rdx -= *(u64*)(r9 + 0x18);
    /* af375 */ rdx >>= 0x2;
    /* af379 */ rdx *= rcx;
    /* af37d */ /* cmp edx, 0x1 */
    /* af380 */ /* asm: edx, edx */
    /* af382 */ dx ^= dx;
    /* af385 */ edx += 0x20000;
    /* af38b */ eax |= edx;

    L_af38d:
    /* af38d */ edx = *(u32*)(r8);
    /* af390 */ *(u16*)(r8 + 0x71) &= 0x3;
    /* af396 */ edx &= 0xF000000;
    /* af39c */ edx |= eax;
    /* af39e */ *(u32*)(r8) = edx;
    /* af3a1 */ /* test r10d, 0x8 */
    /* af3a8 */ if (((r10d & 0x8) == 0)) goto L_af457;
    /* af3ae */ r11d = eax;
    /* af3b1 */ r11d &= 0x4400;
    /* af3b8 */ /* cmp r11d, 0x4000 */
    /* af3bf */ if ((r11d != 0x4000)) goto L_af3c9;
    /* af3c1 */ push(0x2);
    /* af3c3 */ pop(rsi);
    /* af3c4 */ push(0x1);
    /* af3c6 */ pop(rdi);
    /* af3c7 */ goto L_af3cd;

    L_af3c9:
    /* af3c9 */ esi ^= esi;
    /* af3cb */ edi ^= edi;

    L_af3cd:
    /* af3cd */ eax &= 0x8800;
    /* af3d2 */ /* cmp eax, 0x8000 */
    /* af3d7 */ if ((eax != 0x8000)) goto L_af3f4;
    /* af3d9 */ ecx = (u64)(rdi rdi);
    /* af3dc */ push(0x2);
    /* af3de */ pop(rdx);
    /* af3df */ esi |= 0x4;
    /* af3e2 */ edx <<= cl;
    /* af3e4 */ ecx = edx;
    /* af3e6 */ edx = (u64)(rdi + 0x1);
    /* af3e9 */ ecx |= edi;
    /* af3eb */ edi = ecx;
    /* af3ed */ /* test r11d, r11d */
    /* af3f0 */ if (((r11d & r11d) != 0)) goto L_af420;
    /* af3f2 */ goto L_af3fb;

    L_af3f4:
    /* af3f4 */ edx = edi;
    /* af3f6 */ /* test r11d, r11d */
    /* af3f9 */ if (((r11d & r11d) != 0)) goto L_af40d;

    L_af3fb:
    /* af3fb */ ecx = (u64)(rdx rdx);
    /* af3fe */ push(0x1);
    /* af400 */ pop(r11);
    /* af402 */ esi |= 0x2;
    /* af405 */ r11d <<= cl;
    /* af408 */ edx++;
    /* af40a */ edi |= r11d;

    L_af40d:
    /* af40d */ /* test eax, eax */
    /* af40f */ if (((eax & eax) != 0)) goto L_af420;
    /* af411 */ ecx = (u64)(rdx rdx);
    /* af414 */ push(0x2);
    /* af416 */ pop(rax);
    /* af417 */ esi |= 0x4;
    /* af41a */ eax <<= cl;
    /* af41c */ edx++;
    /* af41e */ edi |= eax;

    L_af420:
    /* af420 */ /* r10d, 0x1b */
    /* af425 */ if (/* b */ flags) goto L_af42b;
    /* af427 */ /* test edx, edx */
    /* af429 */ if (((edx & edx) != 0)) goto L_af430;

    L_af42b:
    /* af42b */ esi |= 0x1;
    /* af42e */ edx++;

    L_af430:
    /* af430 */ al = *(u8*)(r8 + 0x71);
    /* af434 */ edx &= 0x3;
    /* af437 */ esi <<= 0x4;
    /* af43a */ *(u8*)(r8 + 0x72) = dil;
    /* af43e */ edx <<= 0x2;
    /* af441 */ rdi = r9;
    /* af444 */ edx |= esi;
    /* af446 */ eax &= 0x3;
    /* af449 */ rsi = r8;
    /* af44c */ edx |= eax;
    /* af44e */ *(u8*)(r8 + 0x71) = dl;
    /* af452 */ return fn_af2d0(a0, a1, a2, a3, a4, a5); /* tail */

    L_af457:
    /* af457 */ return rax;
}
