// fn_6c25c
// address 0x6c25c  size 0x5b  instructions 120
// callers: fn_63810
// calls:   fn_6efe6, fn_6f23e, fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6c25c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6c25c */ push(r14);
    /* 6c25e */ push(r13);
    /* 6c260 */ push(r12);
    /* 6c262 */ push(rbp);
    /* 6c263 */ push(rbx);
    /* 6c264 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6c269 */ /* test rax, rax */
    /* 6c26c */ if (((rax & rax) == 0)) goto L_ext_6c418; /* outside */
    /* 6c272 */ /* asm: rbx, rax */
    /* 6c274 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6c279 */ /* test eax, eax */
    /* 6c27b */ if (((eax & eax) != 0)) goto L_ext_6c418; /* outside */
    /* 6c281 */ r12 = rdi;
    /* 6c284 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6c289 */ /* test eax, eax */
    /* 6c28b */ if (((eax & eax) == 0)) goto L_ext_6c418; /* outside */
    /* 6c291 */ rbp = *(u64*)(r12 + 0xAF0);
    /* 6c299 */ rdi = rbp;
    /* 6c29c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6c2a1 */ /* test eax, eax */
    /* 6c2a3 */ if (((eax & eax) == 0)) goto L_6c2b5;
    /* 6c2a5 */ eax ^= eax;
    /* 6c2a7 */ /* cmp *(u64*)(r12 + 0x310), rbp */
    /* 6c2af */ if ((*(u64*)(r12 + 0x310) != rbp)) rbp = rax;
    /* 6c2b3 */ goto L_ext_6c2b7;

    L_6c2b5:
    /* 6c2b5 */ ebp ^= ebp;
    /* 6c2b7 */ eax ^= eax;
    /* 6c2b9 */ /* cmp *(u32*)(rbx + 0x138), 0x0 */
    /* 6c2c0 */ r13 = *(u64*)(rbx + 0x148);
    /* 6c2c7 */ if (/* e */ flags) rbp = rax;
    /* 6c2cb */ /* cmp rbp, r13 */
    /* 6c2ce */ if ((rbp != r13)) goto L_ext_6c2e0; /* outside */
    /* 6c2d0 */ /* test rbp, rbp */
    /* 6c2d3 */ if (((rbp & rbp) == 0)) goto L_ext_6c350; /* outside */
    /* 6c2d5 */ eax = *(u32*)(rbp + 0xC);
    /* 6c2d8 */ /* cmp *(u32*)(rbx + 0x150), eax */
    /* 6c2de */ if ((*(u32*)(rbx + 0x150) == eax)) goto L_ext_6c333; /* outside */
    /* 6c2e0 */ rdi = r13;
    /* 6c2e3 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6c2e8 */ /* test eax, eax */
    /* 6c2ea */ if (((eax & eax) == 0)) goto L_ext_6c312; /* outside */
    /* 6c2ec */ eax = *(u32*)(r13 + 0xC);
    /* 6c2f0 */ /* cmp *(u32*)(rbx + 0x150), eax */
    /* 6c2f6 */ if ((*(u32*)(rbx + 0x150) != eax)) goto L_ext_6c312; /* outside */
    /* 6c2f8 */ /* cmp *(u32*)(r13 + 0x4DF0), 0x3A83126F */
    /* 6c303 */ if ((*(u32*)(r13 + 0x4DF0) != 0x3A83126F)) goto L_ext_6c312; /* outside */
    /* 6c305 */ eax = *(u32*)(rbx + 0x154);
    /* 6c30b */ *(u32*)(r13 + 0x4DF0) = eax;
    /* 6c312 */ *(u64*)(rbx + 0x148) = rbp;
    /* 6c319 */ /* test rbp, rbp */
    /* 6c31c */ if (((rbp & rbp) == 0)) goto L_ext_6c350; /* outside */
    /* 6c31e */ eax = *(u32*)(rbp + 0xC);
    /* 6c321 */ *(u32*)(rbx + 0x150) = eax;
    /* 6c327 */ eax = *(u32*)(rbp + 0x4DF0);
    /* 6c32d */ *(u32*)(rbx + 0x154) = eax;
    /* 6c333 */ eax = *(u32*)(rbp + 0x4DF0);
    /* 6c339 */ /* cmp eax, 0x3A83126F */
    /* 6c33e */ if ((eax == 0x3A83126F)) goto L_ext_6c346; /* outside */
    /* 6c340 */ *(u32*)(rbx + 0x154) = eax;
    /* 6c346 */ *(u32*)(rbp + 0x4DF0) = 0x3A83126F;
    /* 6c350 */ r13 = *(u64*)(r12 + 0x320);
    /* 6c358 */ rdi = r13;
    /* 6c35b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6c360 */ /* test eax, eax */
    /* 6c362 */ if (((eax & eax) == 0)) goto L_ext_6c418; /* outside */
    /* 6c368 */ r14d = *(u32*)(r13 + 0xC);
    /* 6c36c */ dl = 0x1;
    /* 6c36e */ /* cmp *(u64*)(rbx + 0x188), r13 */
    /* 6c375 */ if ((*(u64*)(rbx + 0x188) != r13)) goto L_ext_6c387; /* outside */
    /* 6c377 */ /* cmp *(u32*)(rbx + 0x190), r14d */
    /* 6c37e */ al = ((*(u32*)(rbx + 0x190) != r14d) ? 1 : 0); /* setne */
    /* 6c381 */ dl = ((*(u32*)(rbx + 0x190) != r14d) ? 1 : 0); /* setne */
    /* 6c384 */ eax = (u8)al;
    /* 6c387 */ ebp = *(u32*)(rbx + 0x13C);
    /* 6c38d */ /* test ebp, ebp */
    /* 6c38f */ if (((ebp & ebp) == 0)) goto L_ext_6c39b; /* outside */
    /* 6c391 */ ebp = *(u32*)(rbx + 0x140);
    /* 6c397 */ /* test ebp, ebp */
    /* 6c399 */ if (((ebp & ebp) != 0)) goto L_ext_6c3a8; /* outside */
    /* 6c39b */ /* test dl, dl */
    /* 6c39d */ if (((dl & dl) == 0)) goto L_ext_6c3a8; /* outside */
    /* 6c39f */ *(u32*)(rbx + 0x144) &= 0x0;
    /* 6c3a6 */ goto L_ext_6c418;
    /* 6c3a8 */ edx = *(u32*)(rbx + 0x144);
    /* 6c3ae */ esi = ebp;
    /* 6c3b0 */ esi |= edx;
    /* 6c3b2 */ if (/* e */ flags) goto L_ext_6c418; /* outside */
    /* 6c3b4 */ eax &= 0x1;
    /* 6c3b7 */ /* cmp ebp, edx */
    /* 6c3b9 */ if ((ebp != edx)) goto L_ext_6c3bf; /* outside */
    /* 6c3bb */ /* test al, al */
    /* 6c3bd */ if (((al & al) == 0)) goto L_ext_6c418; /* outside */
    /* 6c3bf */ rcx = *(u64*)(r12);
    /* 6c3c3 */ /* test rcx, rcx */
    /* 6c3c6 */ if (((rcx & rcx) == 0)) goto L_ext_6c418; /* outside */
    /* 6c3c8 */ rcx = *(u64*)(rcx + 0xB80);
    /* 6c3cf */ /* test rcx, rcx */
    /* 6c3d2 */ if (((rcx & rcx) == 0)) goto L_ext_6c418; /* outside */
    /* 6c3d4 */ /* test ebp, ebp */
    /* 6c3d6 */ if (((ebp & ebp) == 0)) goto L_ext_6c3f7; /* outside */
    /* 6c3d8 */ /* test edx, edx */
    /* 6c3da */ if (((edx & edx) == 0)) goto L_ext_6c3e0; /* outside */
    /* 6c3dc */ /* test al, al */
    /* 6c3de */ if (((al & al) == 0)) goto L_ext_6c3f1; /* outside */
    /* 6c3e0 */ xmm0 = *(f32*)(r13 + 0x280);
    /* 6c3e9 */ *(f32*)(rbx + 0x194) = xmm0;
    /* 6c3f1 */ /* asm: xmm0, ebp */
    /* 6c3f5 */ goto L_ext_6c3ff;
    /* 6c3f7 */ xmm0 = *(f32*)(rbx + 0x194);
    /* 6c3ff */ rdi = r12;
    /* 6c402 */ call rcx;
    /* 6c404 */ *(u32*)(rbx + 0x144) = ebp;
    /* 6c40a */ *(u64*)(rbx + 0x188) = r13;
    /* 6c411 */ *(u32*)(rbx + 0x190) = r14d;
    /* 6c418 */ pop(rbx);
    /* 6c419 */ pop(rbp);
    /* 6c41a */ pop(r12);
    /* 6c41c */ pop(r13);
    /* 6c41e */ pop(r14);
    /* 6c420 */ return rax;
}
