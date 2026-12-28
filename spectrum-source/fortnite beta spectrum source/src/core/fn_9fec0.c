// fn_9fec0
// address 0x9fec0  size 0x9a  instructions 50
// callers: fn_9ff60
// calls:   fn_9e980, fn_9e9c0, fn_9f920
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9fec0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9fec0 */ push(rbx);
    /* 9fec1 */ rsp -= 0x40;
    /* 9fec5 */ *(u64*)(rsp + 0x10) = rdi;
    /* 9feca */ rdi = rsp;
    /* 9fecd */ *(u64*)(rsp + 0x8) = rcx;
    /* 9fed2 */ rcx = (u64)(rsp + 0x28);
    /* 9fed7 */ *(u64*)(rsp + 0x18) = rsi;
    /* 9fedc */ *(u64*)(rsp) = rdx;
    /* 9fee0 */ *(u32*)(rsp + 0x24) &= 0x0;
    /* 9fee5 */ *(u64*)(rsp + 0x28) &= 0x0;
    /* 9feeb */ push(0x2);
    /* 9feed */ pop(rdx);
    /* 9feee */ push(0x12);
    /* 9fef0 */ pop(rsi);
    /* 9fef1 */ fn_9f920(a0, a1, a2, a3, a4, a5);
    /* 9fef6 */ ebx = *(u32*)(rsp + 0x2C);
    /* 9fefa */ /* test ebx, ebx */
    /* 9fefc */ if (((ebx & ebx) == 0)) goto L_9ff06;
    /* 9fefe */ edx = *(u32*)(rsp + 0x28);
    /* 9ff02 */ /* test edx, edx */
    /* 9ff04 */ if (((edx & edx) != 0)) goto L_9ff0c;

    L_9ff06:
    /* 9ff06 */ eax ^= eax;
    /* 9ff08 */ edx ^= edx;
    /* 9ff0a */ goto L_ext_9ff5a;

    L_9ff0c:
    /* 9ff0c */ rdi = (u64)(rsp + 0x10);
    /* 9ff11 */ esi = ebx;
    /* 9ff13 */ fn_9e980(a0, a1, a2, a3, a4, a5);
    /* 9ff18 */ rcx = (u64)(rsp + 0x24);
    /* 9ff1d */ rdi = (u64)(rsp + 0x30);
    /* 9ff22 */ *(u64*)(rsp + 0x30) = rax;
    /* 9ff27 */ *(u64*)(rsp + 0x38) = rdx;
    /* 9ff2c */ push(0x1);
    /* 9ff2e */ pop(rdx);
    /* 9ff2f */ push(0x13);
    /* 9ff31 */ pop(rsi);
    /* 9ff32 */ fn_9f920(a0, a1, a2, a3, a4, a5);
    /* 9ff37 */ eax = *(u32*)(rsp + 0x24);
    /* 9ff3b */ /* test eax, eax */
    /* 9ff3d */ if (((eax & eax) == 0)) goto L_9ff06;
    /* 9ff3f */ edx = *(u32*)(rsp + 0x1C);
    /* 9ff43 */ eax += ebx;
    /* 9ff45 */ if (/* s */ flags) goto L_9ff4c;
    /* 9ff47 */ /* cmp eax, edx */
    /* 9ff49 */ if (((s32)eax <= (s32)edx)) edx = eax;

    L_9ff4c:
    /* 9ff4c */ rdi = (u64)(rsp + 0x10);
    /* 9ff51 */ *(u32*)(rsp + 0x18) = edx;
    /* 9ff55 */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* 9ff5a */ rsp += 0x40;
    /* 9ff5e */ pop(rbx);
    /* 9ff5f */ return rax;
}
