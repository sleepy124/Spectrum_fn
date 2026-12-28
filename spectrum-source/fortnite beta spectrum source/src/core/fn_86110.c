// fn_86110
// address 0x86110  size 0x87  instructions 51
// callers: (none)
// calls:   fn_83810, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86110(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86110 */ push(r12);
    /* 86112 */ r12 = rdi;
    /* 86115 */ push(rbp);
    /* 86116 */ rbp = rsi;
    /* 86119 */ rsi = rcx;
    /* 8611c */ push(rbx);
    /* 8611d */ rbx = rdx;
    /* 86120 */ /* test rcx, rcx */
    /* 86123 */ if (((rcx & rcx) != 0)) goto L_86131;
    /* 86125 */ rdi = rdx;
    /* 86128 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8612d */ rsi = (u64)(rbx rax);

    L_86131:
    /* 86131 */ edi = (s8)*(u8*)(rbx);
    /* 86134 */ rcx = r12;
    /* 86137 */ fn_83810(a0, a1, a2, a3, a4, a5);
    /* 8613c */ r11d = eax;

    L_8613f:
    /* 8613f */ /* test rbp, rbp */
    /* 86142 */ if (((rbp & rbp) != 0)) goto L_86192;
    /* 86144 */ /* cmp *(u8*)(rcx), 0x0 */
    /* 86147 */ if ((*(u8*)(rcx) == 0x0)) goto L_ext_86197; /* outside */

    L_86149:
    /* 86149 */ edi = (s8)*(u8*)(rcx);
    /* 8614c */ r10 = (u64)(rcx + 0x1);
    /* 86150 */ fn_83810(a0, a1, a2, a3, a4, a5);
    /* 86155 */ /* cmp al, r11b */
    /* 86158 */ if ((al != r11b)) goto L_8618d;
    /* 8615a */ r8 = (u64)(rbx + 0x1);
    /* 8615e */ r9 = r10;

    L_86161:
    /* 86161 */ /* cmp r8, rsi */
    /* 86164 */ if (((u64)r8 >= (u64)rsi)) goto L_86188;
    /* 86166 */ edi = (s8)*(u8*)(r9);
    /* 8616a */ fn_83810(a0, a1, a2, a3, a4, a5);
    /* 8616f */ edi = (s8)*(u8*)(r8);
    /* 86173 */ r12d = eax;
    /* 86176 */ fn_83810(a0, a1, a2, a3, a4, a5);
    /* 8617b */ /* cmp r12b, al */
    /* 8617e */ if ((r12b != al)) goto L_8618d;
    /* 86180 */ r9++;
    /* 86183 */ r8++;
    /* 86186 */ goto L_86161;

    L_86188:
    /* 86188 */ /* cmp rsi, r8 */
    /* 8618b */ if ((rsi == r8)) goto L_ext_86199; /* outside */

    L_8618d:
    /* 8618d */ rcx = r10;
    /* 86190 */ goto L_8613f;

    L_86192:
    /* 86192 */ /* cmp rcx, rbp */
    /* 86195 */ if (((u64)rcx < (u64)rbp)) goto L_86149;
    /* 86197 */ ecx ^= ecx;
    /* 86199 */ pop(rbx);
    /* 8619a */ /* asm: rcx, rax */
    /* 8619c */ pop(rbp);
    /* 8619d */ pop(r12);
    /* 8619f */ return rax;
}
