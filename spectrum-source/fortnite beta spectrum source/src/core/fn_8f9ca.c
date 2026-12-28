// fn_8f9ca
// address 0x8f9ca  size 0x21  instructions 138
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f9ca(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f9ca */ rsp -= 0x38;
    /* 8f9ce */ rbx = *(u64*)(g_143850);
    /* 8f9d5 */ *(u64*)(rsp + 0x10) = rdi;
    /* 8f9da */ /* test rsi, rsi */
    /* 8f9dd */ if (((rsi & rsi) != 0)) goto L_8f9e8;
    /* 8f9df */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8f9e4 */ /* asm: rbp, rax */
    /* 8f9e6 */ goto L_ext_8f9eb;

    L_8f9e8:
    /* 8f9e8 */ rbp = rsi;
    /* 8f9eb */ esi = (u64)(rbp + 0x1);
    /* 8f9ee */ rdi = (u64)(rbx + 0x25B8);
    /* 8f9f5 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* 8f9fa */ rax = *(u64*)(rbx + 0x25C0);
    /* 8fa01 */ rsi = *(u64*)(rsp + 0x10);
    /* 8fa06 */ rdx = rbp;
    /* 8fa09 */ *(u64*)(rsp + 0x8) = rax;
    /* 8fa0e */ r15 = (u64)(rax rbp);
    /* 8fa12 */ /* asm: rdi, rax */
    /* 8fa14 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8fa19 */ *(u8*)(r15) = 0x0;
    /* 8fa1d */ r12 = (s32)*(u32*)(rbx + 0x25C8);
    /* 8fa24 */ r13 = *(u64*)(rbx + 0x25D0);
    /* 8fa2b */ /* asm: r12, r12, 0x48 */
    /* 8fa2f */ r12 += r13;
    /* 8fa32 */ /* cmp r13, r12 */
    /* 8fa35 */ if ((r13 == r12)) goto L_ext_8fa4e; /* outside */
    /* 8fa37 */ rax = *(u64*)(r13 + 0x18);
    /* 8fa3b */ /* test rax, rax */
    /* 8fa3e */ if (((rax & rax) == 0)) goto L_ext_8fa48; /* outside */
    /* 8fa40 */ rsi = r13;
    /* 8fa43 */ rdi = rbx;
    /* 8fa46 */ call rax;
    /* 8fa48 */ r13 += 0x48;
    /* 8fa4c */ goto L_ext_8fa32;
    /* 8fa4e */ rcx = *(u64*)(rsp + 0x8);
    /* 8fa53 */ r12d ^= r12d;
    /* 8fa56 */ r13d ^= r13d;
    /* 8fa59 */ /* cmp rcx, r15 */
    /* 8fa5c */ if (((u64)rcx >= (u64)r15)) goto L_ext_8fb42; /* outside */
    /* 8fa62 */ dl = *(u8*)(rcx);
    /* 8fa64 */ rax = rcx;
    /* 8fa67 */ rcx++;
    /* 8fa6a */ /* cmp dl, 0xA */
    /* 8fa6d */ if ((dl == 0xA)) goto L_ext_8fa62; /* outside */
    /* 8fa6f */ /* cmp dl, 0xD */
    /* 8fa72 */ if ((dl == 0xD)) goto L_ext_8fa62; /* outside */
    /* 8fa74 */ r14 = rax;
    /* 8fa77 */ rsi = r14;
    /* 8fa7a */ r14++;
    /* 8fa7d */ rdx = (u64)(r14 - 0x1);
    /* 8fa81 */ /* cmp rdx, r15 */
    /* 8fa84 */ if (((u64)rdx >= (u64)r15)) goto L_ext_8fa94; /* outside */
    /* 8fa86 */ dl = *(u8*)(r14 - 0x1);
    /* 8fa8a */ /* cmp dl, 0xA */
    /* 8fa8d */ if ((dl == 0xA)) goto L_ext_8fa94; /* outside */
    /* 8fa8f */ /* cmp dl, 0xD */
    /* 8fa92 */ if ((dl != 0xD)) goto L_ext_8fa77; /* outside */
    /* 8fa94 */ *(u8*)(rsi) = 0x0;
    /* 8fa97 */ dl = *(u8*)(rax);
    /* 8fa99 */ /* cmp dl, 0x3B */
    /* 8fa9c */ if ((dl == 0x3B)) goto L_ext_8fb3a; /* outside */
    /* 8faa2 */ /* cmp rax, rsi */
    /* 8faa5 */ if (((u64)rax >= (u64)rsi)) goto L_ext_8fb20; /* outside */
    /* 8faa7 */ /* cmp dl, 0x5B */
    /* 8faaa */ if ((dl != 0x5B)) goto L_ext_8fb20; /* outside */
    /* 8faac */ /* cmp *(u8*)(rsi - 0x1), 0x5D */
    /* 8fab0 */ if ((*(u8*)(rsi - 0x1) != 0x5D)) goto L_ext_8fb20; /* outside */
    /* 8fab2 */ *(u8*)(rsi - 0x1) = 0x0;
    /* 8fab6 */ rdi = rcx;
    /* 8fab9 */ rsi--;
    /* 8fabc */ push(0x5D);
    /* 8fabe */ pop(rdx);
    /* 8fabf */ *(u64*)(rsp + 0x28) = rsi;
    /* 8fac4 */ *(u64*)(rsp + 0x20) = rcx;
    /* 8fac9 */ fn_860a0(a0, a1, a2, a3, a4, a5);
    /* 8face */ /* test rax, rax */
    /* 8fad1 */ if (((rax & rax) == 0)) goto L_ext_8fb3a; /* outside */
    /* 8fad3 */ *(u64*)(rsp + 0x18) = rax;
    /* 8fad8 */ rdi = (u64)(rax + 0x1);
    /* 8fadc */ push(0x5B);
    /* 8fade */ pop(rdx);
    /* 8fadf */ rsi = *(u64*)(rsp + 0x28);
    /* 8fae4 */ fn_860a0(a0, a1, a2, a3, a4, a5);
    /* 8fae9 */ /* asm: r11, rax */
    /* 8faeb */ /* test r11, r11 */
    /* 8faee */ if (((r11 & r11) == 0)) goto L_ext_8fb3a; /* outside */
    /* 8faf0 */ r8 = *(u64*)(rsp + 0x18);
    /* 8faf5 */ rdi = *(u64*)(rsp + 0x20);
    /* 8fafa */ r13d ^= r13d;
    /* 8fafd */ *(u8*)(r8) = 0x0;
    /* 8fb01 */ fn_8da90(a0, a1, a2, a3, a4, a5);
    /* 8fb06 */ /* asm: r12, rax */
    /* 8fb08 */ /* test r12, r12 */
    /* 8fb0b */ if (((r12 & r12) == 0)) goto L_ext_8fb3a; /* outside */
    /* 8fb0d */ rdx = (u64)(r11 + 0x1);
    /* 8fb11 */ rsi = r12;
    /* 8fb14 */ rdi = rbx;
    /* 8fb17 */ (**(u64*)(r12 + 0x20))();
    /* 8fb1c */ /* asm: r13, rax */
    /* 8fb1e */ goto L_ext_8fb3a;
    /* 8fb20 */ /* test r12, r12 */
    /* 8fb23 */ if (((r12 & r12) == 0)) goto L_ext_8fb3a; /* outside */
    /* 8fb25 */ /* test r13, r13 */
    /* 8fb28 */ if (((r13 & r13) == 0)) goto L_ext_8fb3a; /* outside */
    /* 8fb2a */ /* asm: rcx, rax */
    /* 8fb2c */ rdx = r13;
    /* 8fb2f */ rsi = r12;
    /* 8fb32 */ rdi = rbx;
    /* 8fb35 */ (**(u64*)(r12 + 0x28))();
    /* 8fb3a */ rcx = r14;
    /* 8fb3d */ goto L_ext_8fa59;
    /* 8fb42 */ *(u8*)(rbx + 0x25B0) = 0x1;
    /* 8fb49 */ rsi = *(u64*)(rsp + 0x10);
    /* 8fb4e */ rdx = rbp;
    /* 8fb51 */ rdi = *(u64*)(rsp + 0x8);
    /* 8fb56 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8fb5b */ r12 = (s32)*(u32*)(rbx + 0x25C8);
    /* 8fb62 */ rbp = *(u64*)(rbx + 0x25D0);
    /* 8fb69 */ /* asm: r12, r12, 0x48 */
    /* 8fb6d */ r12 += rbp;
    /* 8fb70 */ /* cmp rbp, r12 */
    /* 8fb73 */ if ((rbp == r12)) goto L_ext_8fb8c; /* outside */
    /* 8fb75 */ rax = *(u64*)(rbp + 0x30);
    /* 8fb79 */ /* test rax, rax */
    /* 8fb7c */ if (((rax & rax) == 0)) goto L_ext_8fb86; /* outside */
    /* 8fb7e */ rsi = rbp;
    /* 8fb81 */ rdi = rbx;
    /* 8fb84 */ call rax;
    /* 8fb86 */ rbp += 0x48;
    /* 8fb8a */ goto L_ext_8fb70;
    /* 8fb8c */ rsp += 0x38;
    /* 8fb90 */ pop(rbx);
    /* 8fb91 */ pop(rbp);
    /* 8fb92 */ pop(r12);
    /* 8fb94 */ pop(r13);
    /* 8fb96 */ pop(r14);
    /* 8fb98 */ pop(r15);
    /* 8fb9a */ return rax;
}
