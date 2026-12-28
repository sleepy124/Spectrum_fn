// fn_6d958_getskinnedmeshcomponentsforparttype
// address 0x6d958  size 0xee  instructions 70
// callers: fn_63810
// calls:   fn_6d05d, fn_6efac, fn_6f1a7, fn_6f23e, fn_6f318, fn_6f366
// str 0x73a77 "GetSkinnedMeshComponentsForPartType"
// str 0x73a9b "FortPlayerPawn"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d958_getskinnedmeshcomponentsforparttype(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d958 */ push(rbp);
    /* 6d959 */ rbp = rdi;
    /* 6d95c */ push(rbx);
    /* 6d95d */ rsp -= 0x28;
    /* 6d961 */ rbx = *(u64*)(rdi + 0x2E8);
    /* 6d968 */ rdi = rbx;
    /* 6d96b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6d970 */ /* test eax, eax */
    /* 6d972 */ if (((eax & eax) == 0)) goto L_6d98d;
    /* 6d974 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d979 */ rdi = rbx;
    /* 6d97c */ rsi = *(u64*)(rax + 0x38);
    /* 6d980 */ fn_6d05d(a0, a1, a2, a3, a4, a5);
    /* 6d985 */ /* test eax, eax */
    /* 6d987 */ if (((eax & eax) /* ns */)) goto L_ext_6da50; /* outside */

    L_6d98d:
    /* 6d98d */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d992 */ /* asm: rbx, rax */
    /* 6d994 */ /* cmp *(u64*)(rbx + 0x10), 0x0 */
    /* 6d999 */ if ((*(u64*)(rbx + 0x10) != 0x0)) goto L_6d9c4;
    /* 6d99b */ rsi = (u64)&str_73a77; /* "GetSkinnedMeshComponentsForPartType" */
    /* 6d9a2 */ rdi = (u64)&str_73a9b; /* "FortPlayerPawn" */
    /* 6d9a9 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 6d9ae */ *(u64*)(rbx + 0x10) = rax;
    /* 6d9b2 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d9b7 */ rbx = *(u64*)(rax + 0x10);
    /* 6d9bb */ /* test rbx, rbx */
    /* 6d9be */ if (((rbx & rbx) == 0)) goto L_ext_6da50; /* outside */

    L_6d9c4:
    /* 6d9c4 */ *(u64*)(rsp + 0x10) &= 0x0;
    /* 6d9ca */ rdx = (u64)(rsp + 0x8);
    /* 6d9cf */ rdi = rbp;
    /* 6d9d2 */ *(u64*)(rsp + 0x8) = 0x1;
    /* 6d9db */ *(u64*)(rsp + 0x18) &= 0x0;
    /* 6d9e1 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d9e6 */ rsi = *(u64*)(rax + 0x10);
    /* 6d9ea */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* 6d9ef */ rbx = *(u64*)(rsp + 0x10);
    /* 6d9f4 */ /* test rbx, rbx */
    /* 6d9f7 */ if (((rbx & rbx) == 0)) goto L_ext_6da46; /* outside */
    /* 6d9f9 */ eax = *(u32*)(rsp + 0x18);
    /* 6d9fd */ edx = (u64)(rax - 0x1);
    /* 6da00 */ /* cmp edx, 0xF */
    /* 6da03 */ if (((u32)edx <= (u32)0xF)) goto L_6da09;

    L_6da05:
    /* 6da05 */ ebx ^= ebx;
    /* 6da07 */ goto L_ext_6da46;

    L_6da09:
    /* 6da09 */ /* cmp eax, *(u32*)(rsp + 0x1C) */
    /* 6da0d */ if (((s32)eax > (s32)*(u32*)(rsp + 0x1C))) goto L_6da05;
    /* 6da0f */ ebp ^= ebp;

    L_6da11:
    /* 6da11 */ /* cmp *(u32*)(rsp + 0x18), ebp */
    /* 6da15 */ if (((s32)*(u32*)(rsp + 0x18) <= (s32)ebp)) goto L_6da05;
    /* 6da17 */ rax = *(u64*)(rsp + 0x10);
    /* 6da1c */ rbx = *(u64*)(rax rbp * 8);
    /* 6da20 */ rdi = rbx;
    /* 6da23 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6da28 */ /* test eax, eax */
    /* 6da2a */ if (((eax & eax) == 0)) goto L_6da41;
    /* 6da2c */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6da31 */ rdi = rbx;
    /* 6da34 */ rsi = *(u64*)(rax + 0x38);
    /* 6da38 */ fn_6d05d(a0, a1, a2, a3, a4, a5);
    /* 6da3d */ /* test eax, eax */
    /* 6da3f */ if (((eax & eax) /* ns */)) goto L_ext_6da46; /* outside */

    L_6da41:
    /* 6da41 */ rbp++;
    /* 6da44 */ goto L_6da11;
    /* 6da46 */ rdi = *(u64*)(rsp + 0x10);
    /* 6da4b */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 6da50 */ rsp += 0x28;
    /* 6da54 */ /* asm: rbx, rax */
    /* 6da56 */ pop(rbx);
    /* 6da57 */ pop(rbp);
    /* 6da58 */ return rax;
}
