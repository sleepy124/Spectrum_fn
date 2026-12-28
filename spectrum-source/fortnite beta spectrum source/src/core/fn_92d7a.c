// fn_92d7a
// address 0x92d7a  size 0x6c  instructions 58
// callers: (none)
// global g_e86ac (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92d7a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92d7a */ rsp -= 0x20;
    /* 92d7e */ /* asm: xmm1, dword ptr [rip + 0x55927] */
    /* 92d85 */ rbx = *(u64*)(rdi + 0xD8);
    /* 92d8c */ if (/* be */ flags) goto L_92d9a;
    /* 92d8e */ xmm0 = xmm1;
    /* 92d91 */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 92d96 */ ebp = xmm0;

    L_92d9a:
    /* 92d9a */ xmm3 = r12d;
    /* 92d9f */ /* asm: xmm3, dword ptr [rip + 0x55906] */
    /* 92da6 */ if (/* be */ flags) goto L_92db7;
    /* 92da8 */ xmm0 = r12d;
    /* 92dad */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 92db2 */ r12d = xmm0;

    L_92db7:
    /* 92db7 */ push(0x1);
    /* 92db9 */ edx |= 0xFFFFFFFF;
    /* 92dbc */ pop(rsi);
    /* 92dbd */ rdi = rbx;
    /* 92dc0 */ fn_83890(a0, a1, a2, a3, a4, a5);
    /* 92dc5 */ /* test rax, rax */
    /* 92dc8 */ if (((rax & rax) == 0)) goto L_92dd6;
    /* 92dca */ xmm1 = *(f32*)(rax + 0x10);
    /* 92dcf */ xmm0 = *(f32*)(rax + 0xC);
    /* 92dd4 */ goto L_ext_92de6;

    L_92dd6:
    /* 92dd6 */ xmm0 = *(f32*)(rbx + 0xE8);
    /* 92dde */ xmm1 = *(f32*)(rbx + 0xEC);
    /* 92de6 */ xmm4 = ebp;
    /* 92dea */ dl = 0x0;
    /* 92dec */ /* asm: xmm4, xmm1 */
    /* 92def */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* 92df2 */ if (/* ne */ flags) eax = edx;
    /* 92df5 */ /* test al, al */
    /* 92df7 */ if (((al & al) == 0)) goto L_ext_92e0b; /* outside */
    /* 92df9 */ xmm5 = r12d;
    /* 92dfe */ /* asm: xmm0, xmm5 */
    /* 92e01 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* 92e04 */ if (/* ne */ flags) eax = edx;
    /* 92e07 */ /* test al, al */
    /* 92e09 */ if (((al & al) != 0)) goto L_ext_92e5b; /* outside */
    /* 92e0b */ rdi = (u64)(rsp + 0x4);
    /* 92e10 */ fn_83cf0(a0, a1, a2, a3, a4, a5);
    /* 92e15 */ rdi = (u64)(rbx + 0x1308);
    /* 92e1c */ rsi = (u64)(rsp + 0x4);
    /* 92e21 */ rax = 0x100000001;
    /* 92e2b */ *(u64*)(rsp + 0x4) = rax;
    /* 92e30 */ eax = *(u32*)(rbx + 0x132C);
    /* 92e36 */ *(u32*)(rsp + 0x10) = r12d;
    /* 92e3b */ edx = (u64)(rax + 0x1);
    /* 92e3e */ *(u32*)(rsp + 0xC) = eax;
    /* 92e42 */ eax = *(u32*)(rbx + 0x1328);
    /* 92e48 */ *(u32*)(rbx + 0x132C) = edx;
    /* 92e4e */ *(u32*)(rsp + 0x14) = ebp;
    /* 92e52 */ *(u32*)(rsp + 0x18) = eax;
    /* 92e56 */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 92e5b */ rsp += 0x20;
    /* 92e5f */ pop(rbx);
    /* 92e60 */ pop(rbp);
    /* 92e61 */ pop(r12);
    /* 92e63 */ return rax;
}
