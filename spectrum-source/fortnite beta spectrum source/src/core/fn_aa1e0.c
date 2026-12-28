// fn_aa1e0
// address 0xaa1e0  size 0x5f  instructions 49
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aa1e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aa1e0 */ rsp -= 0x10;

    L_aa1e4:
    /* aa1e4 */ rbx = (s32)ebp;
    /* aa1e7 */ rax = *(u64*)(r14 + 0x8);
    /* aa1eb */ ecx = ebp;
    /* aa1ed */ push(0x1);
    /* aa1ef */ rdx = rbx;
    /* aa1f2 */ pop(rdi);
    /* aa1f3 */ rdx >>= 0x5;
    /* aa1f7 */ edi <<= cl;
    /* aa1f9 */ /* test *(u32*)(rax rdx * 4), edi */
    /* aa1fc */ if (((*(u32*)(rax rdx * 4) & edi) == 0)) goto L_ext_aa251; /* outside */
    /* aa1fe */ rsi = (u64)(rsp + 0xE);
    /* aa203 */ rdi = r12;
    /* aa206 */ *(u16*)(rsp + 0xE) = bp;
    /* aa20b */ fn_aa180(a0, a1, a2, a3, a4, a5);
    /* aa210 */ rsi = *(u64*)(r14 + 0x8);

    L_aa214:
    /* aa214 */ ebp = ebx;
    /* aa216 */ /* cmp ebx, 0xFFFF */
    /* aa21c */ if ((ebx == 0xFFFF)) goto L_aa23a;
    /* aa21e */ rax = (u64)(rbx + 0x1);
    /* aa222 */ push(0x1);
    /* aa224 */ ecx = (u64)(rbx + 0x1);
    /* aa227 */ pop(rdi);
    /* aa228 */ rax >>= 0x5;
    /* aa22c */ edi <<= cl;
    /* aa22e */ rax = (s64)eax;
    /* aa230 */ /* test *(u32*)(rsi rax * 4), edi */
    /* aa233 */ if (((*(u32*)(rsi rax * 4) & edi) == 0)) goto L_ext_aa23f; /* outside */
    /* aa235 */ rbx++;
    /* aa238 */ goto L_aa214;

    L_aa23a:
    /* aa23a */ ebx = 0xFFFF;
    /* aa23f */ rsi = (u64)(rsp + 0xE);
    /* aa244 */ rdi = r12;
    /* aa247 */ *(u16*)(rsp + 0xE) = bx;
    /* aa24c */ fn_aa180(a0, a1, a2, a3, a4, a5);
    /* aa251 */ ebp++;
    /* aa253 */ /* cmp ebp, 0x10000 */
    /* aa259 */ if ((ebp != 0x10000)) goto L_aa1e4;
    /* aa25b */ rsi = (u64)(rsp + 0xE);
    /* aa260 */ rdi = r12;
    /* aa263 */ *(u16*)(rsp + 0xE) &= 0x0;
    /* aa269 */ fn_aa180(a0, a1, a2, a3, a4, a5);
    /* aa26e */ rsp += 0x10;
    /* aa272 */ pop(rbx);
    /* aa273 */ pop(rbp);
    /* aa274 */ pop(r12);
    /* aa276 */ pop(r13);
    /* aa278 */ pop(r14);
    /* aa27a */ return rax;
}
