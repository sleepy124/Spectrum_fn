// fn_94420
// address 0x94420  size 0xc8  instructions 75
// callers: fn_9dbd0, fn_bce50_combopopup
// calls:   fn_8a650, fn_8dc00, fn_91530, fn_93b50, fn_94380, fn_d5a00
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94420(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94420 */ push(r15);
    /* 94422 */ push(r14);
    /* 94424 */ push(r13);
    /* 94426 */ push(r12);
    /* 94428 */ push(rbp);
    /* 94429 */ push(rbx);
    /* 9442a */ rsp -= 0x48;
    /* 9442e */ rbx = *(u64*)(g_143850);
    /* 94435 */ r13d = *(u32*)(rbx + 0x1EB0);
    /* 9443c */ /* test sil, 0x80 */
    /* 94440 */ if (((sil & 0x80) == 0)) goto L_9444f;
    /* 94442 */ /* cmp r13d, *(u32*)(rbx + 0x1EA0) */
    /* 94449 */ if (((s32)r13d < (s32)*(u32*)(rbx + 0x1EA0))) goto L_ext_94534; /* outside */

    L_9444f:
    /* 9444f */ *(u64*)(rsp + 0x28) &= 0x0;
    /* 94455 */ r15 = *(u64*)(rbx + 0x1390);
    /* 9445c */ r12d = edi;
    /* 9445f */ ebp = esi;
    /* 94461 */ *(u64*)(rsp + 0x30) &= 0x0;
    /* 94467 */ esi ^= esi;
    /* 94469 */ *(u64*)(rsp + 0x38) &= 0x0;
    /* 9446f */ push(0x38);
    /* 94471 */ pop(rdx);
    /* 94472 */ rdi = (u64)(rsp + 0x8);
    /* 94477 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 9447c */ rax = *(u64*)(rbx + 0x1EE8);
    /* 94483 */ *(u32*)(rsp + 0x20) |= 0xFFFFFFFF;
    /* 94488 */ r14d = *(u32*)(rbx + 0x12D8);
    /* 9448f */ rdi = (u64)(r15 + 0x108);
    /* 94496 */ *(u64*)(rsp + 0x10) &= 0x0;
    /* 9449c */ *(u32*)(rsp + 0x8) = r12d;
    /* 944a1 */ *(u64*)(rsp + 0x18) = rax;
    /* 944a6 */ *(u32*)(rsp + 0x24) = r14d;
    /* 944ab */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 944b0 */ eax = *(u32*)(rax);
    /* 944b2 */ *(u32*)(rsp + 0x28) = eax;
    /* 944b6 */ fn_8dc00(a0, a1, a2, a3, a4, a5);
    /* 944bb */ rdi = (u64)(rbx + 0xE8);
    /* 944c2 */ xmm1 = xmm0;
    /* 944c5 */ *(f64*)(rsp + 0x2C) = xmm0;
    /* 944cb */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 944d0 */ /* test al, al */
    /* 944d2 */ if (((al & al) != 0)) goto L_944dc;
    /* 944d4 */ *(f64*)(rsp + 0x34) = xmm1;
    /* 944da */ goto L_ext_944e8;

    L_944dc:
    /* 944dc */ rax = *(u64*)(rbx + 0xE8);
    /* 944e3 */ *(u64*)(rsp + 0x34) = rax;
    /* 944e8 */ /* cmp *(u32*)(rbx + 0x1EA0), r13d */
    /* 944ef */ if (((s32)*(u32*)(rbx + 0x1EA0) <= (s32)r13d)) goto L_ext_94523; /* outside */
    /* 944f1 */ rax = (s32)r13d;
    /* 944f4 */ /* asm: rax, rax, 0x38 */
    /* 944f8 */ rax += *(u64*)(rbx + 0x1EA8);
    /* 944ff */ /* cmp *(u32*)(rax), r12d */
    /* 94502 */ if ((*(u32*)(rax) != r12d)) goto L_ext_94518; /* outside */
    /* 94504 */ edx = (u64)(r14 - 0x1);
    /* 94508 */ /* cmp *(u32*)(rax + 0x1C), edx */
    /* 9450b */ if ((*(u32*)(rax + 0x1C) == edx)) goto L_ext_94512; /* outside */
    /* 9450d */ ebp &= 0x20;
    /* 94510 */ if (/* e */ flags) goto L_ext_94518; /* outside */
    /* 94512 */ *(u32*)(rax + 0x1C) = r14d;
    /* 94516 */ goto L_ext_94534;
    /* 94518 */ push(0x1);
    /* 9451a */ edi = r13d;
    /* 9451d */ pop(rsi);
    /* 9451e */ fn_94380(a0, a1, a2, a3, a4, a5);
    /* 94523 */ rdi = (u64)(rbx + 0x1EA0);
    /* 9452a */ rsi = (u64)(rsp + 0x8);
    /* 9452f */ fn_93b50(a0, a1, a2, a3, a4, a5);
    /* 94534 */ rsp += 0x48;
    /* 94538 */ pop(rbx);
    /* 94539 */ pop(rbp);
    /* 9453a */ pop(r12);
    /* 9453c */ pop(r13);
    /* 9453e */ pop(r14);
    /* 94540 */ pop(r15);
    /* 94542 */ return rax;
}
