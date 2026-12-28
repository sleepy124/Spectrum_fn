// fn_a3dad
// address 0xa3dad  size 0x40  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3dad(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3dad */ rsp -= 0x10;

    L_a3db1:
    /* a3db1 */ /* test rbp, rbp */
    /* a3db4 */ if (((rbp & rbp) == 0)) goto L_a3de8;
    /* a3db6 */ /* cmp rbx, rbp */
    /* a3db9 */ if (((u64)rbx >= (u64)rbp)) goto L_ext_a3ded; /* outside */

    L_a3dbb:
    /* a3dbb */ rdx = rbp;
    /* a3dbe */ rsi = rbx;
    /* a3dc1 */ rdi = (u64)(rsp + 0xC);
    /* a3dc6 */ *(u32*)(rsp + 0xC) &= 0x0;
    /* a3dcb */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* a3dd0 */ /* test eax, eax */
    /* a3dd2 */ if (((eax & eax) == 0)) goto L_ext_a3ded; /* outside */
    /* a3dd4 */ esi = (u16)*(u16*)(rsp + 0xC);
    /* a3dd9 */ rax = (s64)eax;
    /* a3ddb */ rdi = r12;
    /* a3dde */ rbx += rax;
    /* a3de1 */ fn_a1510(a0, a1, a2, a3, a4, a5);
    /* a3de6 */ goto L_a3db1;

    L_a3de8:
    /* a3de8 */ /* cmp *(u8*)(rbx), 0x0 */
    /* a3deb */ if ((*(u8*)(rbx) != 0x0)) goto L_a3dbb;
    /* a3ded */ rsp += 0x10;
    /* a3df1 */ pop(rbx);
    /* a3df2 */ pop(rbp);
    /* a3df3 */ pop(r12);
    /* a3df5 */ return rax;
}
