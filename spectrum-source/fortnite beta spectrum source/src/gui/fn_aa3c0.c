// fn_aa3c0
// address 0xaa3c0  size 0x1d5  instructions 210
// callers: fn_aa690
// calls:   fn_87b90, fn_a47e0, fn_a4810, fn_a4840, fn_a4c80, fn_a6270, fn_aa280, fn_d5a00
// global g_e9384 (width 4)
// global g_e93d8 (width 4)
// global g_e93e8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aa3c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aa3c0 */ push(r14);
    /* aa3c2 */ edx ^= edx;
    /* aa3c4 */ push(rbp);
    /* aa3c5 */ ebp ^= ebp;
    /* aa3c7 */ push(rbx);
    /* aa3c8 */ rbx = rdi;
    /* aa3cb */ rsp -= 0x10;
    /* aa3cf */ esi = *(u32*)(rdi + 0x28);
    /* aa3d2 */ rcx = *(u64*)(rdi + 0x30);

    L_aa3d6:
    /* aa3d6 */ /* cmp esi, edx */
    /* aa3d8 */ if ((esi == edx)) goto L_aa3ec;
    /* aa3da */ eax = *(u32*)(rcx);
    /* aa3dc */ eax >>= 0x2;
    /* aa3df */ /* cmp ebp, eax */
    /* aa3e1 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* aa3e4 */ edx++;
    /* aa3e6 */ rcx += 0x28;
    /* aa3ea */ goto L_aa3d6;

    L_aa3ec:
    /* aa3ec */ rdi = *(u64*)(rbx + 0x8);
    /* aa3f0 */ /* test rdi, rdi */
    /* aa3f3 */ if (((rdi & rdi) == 0)) goto L_aa403;
    /* aa3f5 */ *(u64*)(rbx) &= 0x0;
    /* aa3f9 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* aa3fe */ *(u64*)(rbx + 0x8) &= 0x0;

    L_aa403:
    /* aa403 */ rdi = (u64)(rbx + 0x18);
    /* aa407 */ fn_a4c80(a0, a1, a2, a3, a4, a5);
    /* aa40c */ *(u8*)(rbx + 0x70) = 0x0;
    /* aa410 */ rdi = (u64)(rbx + 0x71);
    /* aa414 */ esi ^= esi;
    /* aa416 */ push(0x1);
    /* aa418 */ pop(rdx);
    /* aa419 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* aa41e */ esi = (u64)(rbp + 0x1);
    /* aa421 */ rdi = rbx;
    /* aa424 */ fn_aa280(a0, a1, a2, a3, a4, a5);
    /* aa429 */ r8 = *(u64*)(rbx + 0x30);
    /* aa42d */ edx = *(u32*)(rbx + 0x28);
    /* aa430 */ eax ^= eax;
    /* aa432 */ r10 = *(u64*)(rbx + 0x8);
    /* aa436 */ r9 = *(u64*)(rbx + 0x20);
    /* aa43a */ rsi = r8;

    L_aa43d:
    /* aa43d */ /* cmp edx, eax */
    /* aa43f */ if (((s32)edx <= (s32)eax)) goto L_aa477;
    /* aa441 */ ecx = *(u32*)(rsi);
    /* aa443 */ xmm0 = *(f32*)(rsi + 0x4);
    /* aa448 */ rsi += 0x28;
    /* aa44c */ ecx >>= 0x2;
    /* aa44f */ edi = ecx;
    /* aa451 */ *(f32*)(r10 rdi * 4) = xmm0;
    /* aa457 */ *(u16*)(r9 rdi * 2) = ax;
    /* aa45c */ edi = ecx;
    /* aa45e */ ecx >>= 0xD;
    /* aa461 */ eax++;
    /* aa463 */ push(0x1);
    /* aa465 */ edi >>= 0x10;
    /* aa468 */ pop(r14);
    /* aa46a */ ecx &= 0x7;
    /* aa46d */ r14d <<= cl;
    /* aa470 */ *(u8*)(rbx rdi + 0x71) |= r14b;
    /* aa475 */ goto L_aa43d;

    L_aa477:
    /* aa477 */ push(0x20);
    /* aa479 */ rdi = rbx;
    /* aa47c */ pop(rsi);
    /* aa47d */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* aa482 */ /* test rax, rax */
    /* aa485 */ if (((rax & rax) == 0)) goto L_aa50b;
    /* aa48b */ rax = (s32)edx;
    /* aa48e */ rax--;
    /* aa491 */ /* asm: rax, rax, 0x28 */
    /* aa495 */ eax = *(u32*)(r8 rax);
    /* aa499 */ eax &= 0xFFFFFFFC;
    /* aa49c */ /* cmp eax, 0x24 */
    /* aa49f */ if ((eax == 0x24)) goto L_aa4ad;
    /* aa4a1 */ esi = (u64)(rdx + 0x1);
    /* aa4a4 */ rdi = (u64)(rbx + 0x28);
    /* aa4a8 */ fn_a6270(a0, a1, a2, a3, a4, a5);

    L_aa4ad:
    /* aa4ad */ rdx = (s32)*(u32*)(rbx + 0x28);
    /* aa4b1 */ rdi = rbx;
    /* aa4b4 */ r8 = rdx;
    /* aa4b7 */ rdx--;
    /* aa4ba */ /* asm: rdx, rdx, 0x28 */
    /* aa4be */ rdx += *(u64*)(rbx + 0x30);
    /* aa4c2 */ push(0x20);
    /* aa4c4 */ r8d--;
    /* aa4c7 */ pop(rsi);
    /* aa4c8 */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* aa4cd */ push(0xA);
    /* aa4cf */ rdi = rdx;
    /* aa4d2 */ pop(rcx);
    /* aa4d3 */ /* asm: rsi, rax */
    /* aa4d5 */ xmm0 = *(f32*)(g_e93e8);
    /* aa4dd */ r10 = *(u64*)(rbx + 0x8);
    /* aa4e1 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* aa4e3 */ /* asm: xmm0, dword ptr [rdx + 4] */
    /* aa4e8 */ eax = *(u32*)(rdx);
    /* aa4ea */ eax &= 0x3;
    /* aa4ed */ eax |= 0x24;
    /* aa4f0 */ *(u32*)(rdx) = eax;
    /* aa4f2 */ *(f32*)(rdx + 0x4) = xmm0;
    /* aa4f7 */ *(f32*)(r10 + 0x24) = xmm0;
    /* aa4fd */ eax = *(u32*)(rdx);
    /* aa4ff */ rdx = *(u64*)(rbx + 0x20);
    /* aa503 */ eax >>= 0x2;
    /* aa506 */ *(u16*)(rdx rax * 2) = r8w;

    L_aa50b:
    /* aa50b */ push(0x20);
    /* aa50d */ rdi = rbx;
    /* aa510 */ pop(rsi);
    /* aa511 */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* aa516 */ /* test rax, rax */
    /* aa519 */ if (((rax & rax) == 0)) goto L_aa51e;
    /* aa51b */ *(u8*)(rax) &= 0xFD;

    L_aa51e:
    /* aa51e */ push(0x9);
    /* aa520 */ rdi = rbx;
    /* aa523 */ pop(rsi);
    /* aa524 */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* aa529 */ /* test rax, rax */
    /* aa52c */ if (((rax & rax) == 0)) goto L_aa531;
    /* aa52e */ *(u8*)(rax) &= 0xFD;

    L_aa531:
    /* aa531 */ esi = (u16)*(u16*)(rbx + 0x56);
    /* aa535 */ rdi = rbx;
    /* aa538 */ *(u32*)(rsp + 0x4) = 0x3FFFFD;
    /* aa540 */ *(u16*)(rsp + 0x8) = 0x20;
    /* aa547 */ fn_a4810(a0, a1, a2, a3, a4, a5);
    /* aa54c */ *(u64*)(rbx + 0x38) = rax;
    /* aa550 */ /* test rax, rax */
    /* aa553 */ if (((rax & rax) != 0)) goto L_ext_aa595; /* outside */
    /* aa555 */ rsi = (u64)(rsp + 0x4);
    /* aa55a */ push(0x3);
    /* aa55c */ pop(rdx);
    /* aa55d */ fn_a4840(a0, a1, a2, a3, a4, a5);
    /* aa562 */ *(u16*)(rbx + 0x56) = ax;
    /* aa566 */ esi = (u16)ax;
    /* aa569 */ fn_a4810(a0, a1, a2, a3, a4, a5);
    /* aa56e */ /* test rax, rax */
    /* aa571 */ if (((rax & rax) == 0)) goto L_aa579;
    /* aa573 */ *(u64*)(rbx + 0x38) = rax;
    /* aa577 */ goto L_ext_aa595;

    L_aa579:
    /* aa579 */ rax = (s32)*(u32*)(rbx + 0x28);
    /* aa57d */ rax--;
    /* aa580 */ /* asm: rax, rax, 0x28 */
    /* aa584 */ rax += *(u64*)(rbx + 0x30);
    /* aa588 */ edx = *(u32*)(rax);
    /* aa58a */ *(u64*)(rbx + 0x38) = rax;
    /* aa58e */ edx >>= 0x2;
    /* aa591 */ *(u16*)(rbx + 0x56) = dx;
    /* aa595 */ xmm0 = *(f32*)(rax + 0x4);
    /* aa59a */ eax ^= eax;
    /* aa59c */ *(f32*)(rbx + 0x10) = xmm0;
    /* aa5a1 */ xmm0 = 0;
    /* aa5a4 */ /* asm: xmm0, dword ptr [r10 + rax*4] */
    /* aa5a9 */ if (/* be */ flags) goto L_ext_aa5b6; /* outside */
    /* aa5ab */ xmm1 = *(f32*)(rbx + 0x10);
    /* aa5b0 */ *(f32*)(r10 rax * 4) = xmm1;
    /* aa5b6 */ rax++;
    /* aa5b9 */ /* cmp ebp, eax */
    /* aa5bb */ if (((s32)ebp >= (s32)eax)) goto L_ext_aa5a4; /* outside */
    /* aa5bd */ rax = *(u64*)(rbx + 0x48);
    /* aa5c1 */ *(u32*)(rsp + 0xC) = 0x852026;
    /* aa5c9 */ *(u32*)(rsp) = 0xFF0E002E;
    /* aa5d0 */ eax = *(u32*)(rax + 0x48);
    /* aa5d3 */ *(u16*)(rsp + 0xA) = ax;
    /* aa5d8 */ eax = *(u32*)(rbx + 0x54);
    /* aa5db */ /* test ax, ax */
    /* aa5de */ if (((ax & ax) != 0)) goto L_ext_aa5f9; /* outside */
    /* aa5e0 */ rsi = (u64)(rsp + 0xA);
    /* aa5e5 */ push(0x3);
    /* aa5e7 */ rdi = rbx;
    /* aa5ea */ pop(rdx);
    /* aa5eb */ fn_a4840(a0, a1, a2, a3, a4, a5);
    /* aa5f0 */ *(u16*)(rbx + 0x54) = ax;
    /* aa5f4 */ /* test ax, ax */
    /* aa5f7 */ if (((ax & ax) == 0)) goto L_ext_aa616; /* outside */
    /* aa5f9 */ *(u16*)(rbx + 0x52) = 0x1;
    /* aa5ff */ esi = (u16)ax;
    /* aa602 */ rdi = rbx;
    /* aa605 */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* aa60a */ xmm0 = *(f32*)(rax + 0x10);
    /* aa60f */ *(f32*)(rbx + 0x5C) = xmm0;
    /* aa614 */ goto L_ext_aa67b;
    /* aa616 */ rsi = rsp;
    /* aa619 */ push(0x2);
    /* aa61b */ pop(rdx);
    /* aa61c */ fn_a4840(a0, a1, a2, a3, a4, a5);
    /* aa621 */ edx = eax;
    /* aa623 */ /* test ax, ax */
    /* aa626 */ if (((ax & ax) == 0)) goto L_ext_aa680; /* outside */
    /* aa628 */ esi = (u16)ax;
    /* aa62b */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* aa630 */ *(u16*)(rbx + 0x54) = dx;
    /* aa634 */ xmm1 = *(f32*)(g_e9384);
    /* aa63c */ xmm0 = *(f32*)(rax + 0x10);
    /* aa641 */ /* asm: xmm0, dword ptr [rax + 8] */
    /* aa646 */ *(u16*)(rbx + 0x52) = 0x3;
    /* aa64c */ /* asm: edx, xmm0 */
    /* aa650 */ /* asm: xmm0, edx */
    /* aa654 */ /* asm: xmm0, xmm1 */
    /* aa658 */ *(f32*)(rbx + 0x5C) = xmm0;
    /* aa65d */ /* asm: xmm0, dword ptr [rip + 0x3ed73] */
    /* aa665 */ /* asm: xmm0, dword ptr [rax + 8] */
    /* aa66a */ /* asm: xmm0, xmm1 */
    /* aa66e */ xmm1 = *(f32*)(rax + 0x4);
    /* aa673 */ /* asm: xmm1, xmm0 */
    /* aa676 */ if (/* b */ flags) goto L_ext_aa67b; /* outside */
    /* aa678 */ xmm0 = xmm1;
    /* aa67b */ *(f32*)(rbx + 0x58) = xmm0;
    /* aa680 */ rsp += 0x10;
    /* aa684 */ pop(rbx);
    /* aa685 */ pop(rbp);
    /* aa686 */ pop(r14);
    /* aa688 */ return rax;
}
