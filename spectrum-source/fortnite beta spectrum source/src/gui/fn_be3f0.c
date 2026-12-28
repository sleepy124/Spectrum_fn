// fn_be3f0
// address 0xbe3f0  size 0x1cf  instructions 148
// callers: fn_c3dc0
// calls:   fn_b6480, fn_be3e0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be3f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be3f0 */ push(r15);
    /* be3f2 */ push(r14);
    /* be3f4 */ r14 = rsi;
    /* be3f7 */ push(r13);
    /* be3f9 */ r13 = r8;
    /* be3fc */ push(r12);
    /* be3fe */ r12 = rcx;
    /* be401 */ push(rbp);
    /* be402 */ ebp = edx;
    /* be404 */ push(rbx);
    /* be405 */ rsp -= 0x48;
    /* be409 */ ebx = *(u32*)(rsi);
    /* be40b */ /* cmp ebx, 0x1F */
    /* be40e */ if (((u32)ebx > (u32)0x1F)) goto L_be462;
    /* be410 */ eax = edx;
    /* be412 */ edx ^= edx;
    /* be414 */ eax >>= 0x1A;
    /* be417 */ eax &= 0x1;
    /* be41a */ /* cmp ebx, 0xA */
    /* be41d */ if ((ebx != 0xA)) eax = edx;
    /* be420 */ if ((ebx != 0xA)) goto L_be44c;
    /* be422 */ /* test r9b, r9b */
    /* be425 */ if (((r9b & r9b) == 0)) goto L_be438;
    /* be427 */ /* ebp, 0x1a */
    /* be42b */ if (/* b */ flags) goto L_be43d;
    /* be42d */ push(0x20);
    /* be42f */ pop(rbx);
    /* be430 */ *(u32*)(rsi) = 0x20;
    /* be436 */ goto L_be489;

    L_be438:
    /* be438 */ /* cmp ebx, 0xA */
    /* be43b */ if ((ebx != 0xA)) goto L_be44c;

    L_be43d:
    /* be43d */ edx = ebp;
    /* be43f */ push(0xA);
    /* be441 */ pop(rbx);
    /* be442 */ edx >>= 0x1A;
    /* be445 */ edx &= 0x1;
    /* be448 */ eax |= edx;
    /* be44a */ goto L_be459;

    L_be44c:
    /* be44c */ /* cmp ebx, 0x9 */
    /* be44f */ if ((ebx != 0x9)) goto L_be459;
    /* be451 */ /* test ebp, 0x20 */
    /* be457 */ if (((ebp & 0x20) != 0)) goto L_be489;

    L_be459:
    /* be459 */ /* test al, al */
    /* be45b */ if (((al & al) != 0)) goto L_be489;
    /* be45d */ goto L_ext_be5bf;

    L_be462:
    /* be462 */ /* test r9b, r9b */
    /* be465 */ if (((r9b & r9b) != 0)) goto L_be479;
    /* be467 */ /* cmp ebx, 0x7F */
    /* be46a */ if ((ebx == 0x7F)) goto L_be4d9;
    /* be46c */ eax = (u64)(rbx - 0xE000);
    /* be472 */ /* cmp eax, 0x18FF */
    /* be477 */ if (((u32)eax <= (u32)0x18FF)) goto L_be4d9;

    L_be479:
    /* be479 */ /* cmp ebx, 0xFFFF */
    /* be47f */ if (((u32)ebx > (u32)0xFFFF)) goto L_be4d9;
    /* be481 */ /* test ebp, 0x1000001F */
    /* be487 */ if (((ebp & 0x1000001F) != 0)) goto L_be4e0;

    L_be489:
    /* be489 */ /* ebp, 0x15 */
    /* be48d */ if (/* b */ flags) goto L_be496;

    L_be48f:
    /* be48f */ al = 0x1;
    /* be491 */ goto L_ext_be5bf;

    L_be496:
    /* be496 */ rax = *(u64*)(g_ef650);
    /* be49d */ rdi = rsp;
    /* be4a0 */ r15 = *(u64*)(rax);
    /* be4a3 */ fn_be3e0(a0, a1, a2, a3, a4, a5);
    /* be4a8 */ *(u32*)(rsp + 0x8) = 0x200000;
    /* be4b0 */ rdi = rsp;
    /* be4b3 */ *(u64*)(rsp) = r15;
    /* be4b7 */ *(u16*)(rsp + 0x18) = bx;
    /* be4bc */ *(u32*)(rsp + 0xC) = ebp;
    /* be4c0 */ *(u64*)(rsp + 0x10) = r13;
    /* be4c5 */ call r12;
    /* be4c8 */ /* test eax, eax */
    /* be4ca */ if (((eax & eax) != 0)) goto L_be4d9;
    /* be4cc */ edx = (u16)*(u16*)(rsp + 0x18);
    /* be4d1 */ *(u32*)(r14) = edx;
    /* be4d4 */ /* test dx, dx */
    /* be4d7 */ if (((dx & dx) != 0)) goto L_be48f;

    L_be4d9:
    /* be4d9 */ eax ^= eax;
    /* be4db */ goto L_ext_be5bf;

    L_be4e0:
    /* be4e0 */ eax = (u16)*(u16*)(rdi + 0xC00);
    /* be4e7 */ /* test ebp, 0x10000005 */
    /* be4ed */ if (((ebp & 0x10000005) == 0)) goto L_be4fa;
    /* be4ef */ edx = ebx;
    /* be4f1 */ edx &= 0xFFFFFFFD;
    /* be4f4 */ /* cmp edx, 0x2C */
    /* be4f7 */ if ((edx == 0x2C)) ebx = eax;

    L_be4fa:
    /* be4fa */ /* test ebp, 0x7 */
    /* be500 */ if (((ebp & 0x7) == 0)) goto L_be58c;
    /* be506 */ ecx = (u64)(rbx - 0xFF01);
    /* be50c */ edx = (u64)(rbx - 0xFEE0);
    /* be512 */ /* cmp ecx, 0x5E */
    /* be515 */ if (((u32)ecx < (u32)0x5E)) ebx = edx;
    /* be518 */ /* test ebp, 0x1 */
    /* be51e */ if (((ebp & 0x1) == 0)) goto L_be53e;
    /* be520 */ /* cmp ebx, eax */
    /* be522 */ if ((ebx == eax)) goto L_be53e;
    /* be524 */ edx = (u64)(rbx - 0x2A);
    /* be527 */ /* cmp edx, 0xF */
    /* be52a */ if (((u32)edx > (u32)0xF)) goto L_be4d9;
    /* be52c */ rcx = -0xFFCC;
    /* be533 */ /* rcx, rdx */
    /* be537 */ if (/* ae */ flags) goto L_be53e;
    /* be539 */ /* cmp ebx, 0x2F */
    /* be53c */ if ((ebx != 0x2F)) goto L_be4d9;

    L_be53e:
    /* be53e */ /* test ebp, 0x4 */
    /* be544 */ if (((ebp & 0x4) == 0)) goto L_be56b;
    /* be546 */ /* cmp ebx, eax */
    /* be548 */ if ((ebx == eax)) goto L_be56b;
    /* be54a */ eax = (u64)(rbx - 0x2A);
    /* be54d */ /* cmp eax, 0x3B */
    /* be550 */ if (((u32)eax > (u32)0x3B)) goto L_be4d9;
    /* be552 */ rdx = -0x80000000000FFEC;
    /* be55c */ /* rdx, rax */
    /* be560 */ if (/* ae */ flags) goto L_be56b;
    /* be562 */ /* cmp ebx, 0x45 */
    /* be565 */ if ((ebx != 0x45)) goto L_be4d9;

    L_be56b:
    /* be56b */ /* test ebp, 0x2 */
    /* be571 */ if (((ebp & 0x2) == 0)) goto L_be58c;
    /* be573 */ eax = ebx;
    /* be575 */ eax &= 0xFFFFFFDF;
    /* be578 */ eax -= 0x41;
    /* be57b */ /* cmp eax, 0x5 */
    /* be57e */ if (((u32)eax <= (u32)0x5)) goto L_be58c;
    /* be580 */ eax = (u64)(rbx - 0x30);
    /* be583 */ /* cmp eax, 0x9 */
    /* be586 */ if (((u32)eax > (u32)0x9)) goto L_be4d9;

    L_be58c:
    /* be58c */ /* test ebp, 0x8 */
    /* be592 */ if (((ebp & 0x8) == 0)) goto L_be5a0;
    /* be594 */ edx = (u64)(rbx - 0x61);
    /* be597 */ eax = (u64)(rbx - 0x20);
    /* be59a */ /* cmp edx, 0x1A */
    /* be59d */ if (((u32)edx < (u32)0x1A)) ebx = eax;

    L_be5a0:
    /* be5a0 */ /* test ebp, 0x10 */
    /* be5a6 */ if (((ebp & 0x10) == 0)) goto L_be5b7;
    /* be5a8 */ edi = ebx;
    /* be5aa */ fn_b6480(a0, a1, a2, a3, a4, a5);
    /* be5af */ /* test al, al */
    /* be5b1 */ if (((al & al) != 0)) goto L_be4d9;

    L_be5b7:
    /* be5b7 */ *(u32*)(r14) = ebx;
    /* be5ba */ goto L_be489;
    /* be5bf */ rsp += 0x48;
    /* be5c3 */ pop(rbx);
    /* be5c4 */ pop(rbp);
    /* be5c5 */ pop(r12);
    /* be5c7 */ pop(r13);
    /* be5c9 */ pop(r14);
    /* be5cb */ pop(r15);
    /* be5cd */ return rax;
}
