// fn_be000
// address 0xbe000  size 0xa7  instructions 121
// callers: fn_c6970, fn_c6b20
// calls:   fn_bdf90, fn_d59e0, fn_d5a50, fn_d64c0
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be000(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be000 */ push(r15);
    /* be002 */ rax = (s32)esi;
    /* be005 */ r15 = (u64)&g_efe70;
    /* be00c */ push(r14);
    /* be00e */ r14 = rdi;
    /* be011 */ push(r13);
    /* be013 */ push(r12);
    /* be015 */ push(rbp);
    /* be016 */ rbp = rax;
    /* be019 */ rax <<= 0x5;
    /* be01d */ push(rbx);
    /* be01e */ rbx = rdx;
    /* be021 */ rsi = rbx;
    /* be024 */ rsp -= 0x48;
    /* be028 */ r12 = *(u64*)(r15 rax);
    /* be02c */ rdi = (u64)(rsp + 0x18);
    /* be031 */ *(u64*)(rsp + 0x8) = r8;
    /* be036 */ rdx = r12;
    /* be039 */ *(u64*)(rsp) = rcx;
    /* be03d */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* be042 */ r8 = *(u64*)(rsp + 0x8);

    L_be047:
    /* be047 */ al = *(u8*)(r14);
    /* be04a */ /* cmp al, 0x20 */
    /* be04c */ r13b = ((al == 0x20) ? 1 : 0); /* sete */
    /* be050 */ /* cmp al, 0x9 */
    /* be052 */ dl = ((al == 0x9) ? 1 : 0); /* sete */
    /* be055 */ r13b |= dl;
    /* be058 */ if (/* e */ flags) goto L_be05f;
    /* be05a */ r14++;
    /* be05d */ goto L_be047;

    L_be05f:
    /* be05f */ /* test al, al */
    /* be061 */ if (((al & al) != 0)) goto L_be07f;
    /* be063 */ /* test r8, r8 */
    /* be066 */ if (((r8 & r8) == 0)) goto L_ext_be15b; /* outside */
    /* be06c */ rdx = r12;
    /* be06f */ rsi = r8;
    /* be072 */ rdi = rbx;
    /* be075 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* be07a */ goto L_ext_be145;

    L_be07f:
    /* be07f */ eax = (u64)(rbp - 0x8);
    /* be082 */ /* cmp eax, 0x1 */
    /* be085 */ if (((u32)eax > (u32)0x1)) goto L_be094;
    /* be087 */ eax = ebp;
    /* be089 */ rax <<= 0x5;
    /* be08d */ rsi = *(u64*)(r15 rax + 0x18);
    /* be092 */ goto L_ext_be0a7;

    L_be094:
    /* be094 */ rsi = (u64)(rsp + 0x20);
    /* be099 */ push(0x20);
    /* be09b */ pop(rdx);
    /* be09c */ rdi = *(u64*)(rsp);
    /* be0a0 */ fn_bdf90(a0, a1, a2, a3, a4, a5);
    /* be0a5 */ /* asm: rsi, rax */
    /* be0a7 */ *(u32*)(rsp + 0x14) &= 0x0;
    /* be0ac */ rdx = (u64)(rsp + 0x14);
    /* be0b1 */ /* cmp r12, 0x4 */
    /* be0b5 */ rdi = r14;
    /* be0b8 */ if (/* ae */ flags) rdx = rbx;
    /* be0bc */ eax ^= eax;
    /* be0be */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* be0c3 */ /* test eax, eax */
    /* be0c5 */ if (((eax & eax) /* le */)) goto L_ext_be15b; /* outside */
    /* be0cb */ /* cmp r12, 0x3 */
    /* be0cf */ if (((u64)r12 > (u64)0x3)) goto L_ext_be145; /* outside */
    /* be0d1 */ /* test ebp, ebp */
    /* be0d3 */ if (((ebp & ebp) != 0)) goto L_ext_be0eb; /* outside */
    /* be0d5 */ eax = *(u32*)(rsp + 0x14);
    /* be0d9 */ push(0x7F);
    /* be0db */ pop(rdx);
    /* be0dc */ push(-0x80);
    /* be0de */ /* cmp eax, edx */
    /* be0e0 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* be0e3 */ pop(rdx);
    /* be0e4 */ /* cmp eax, edx */
    /* be0e6 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* be0e9 */ goto L_ext_be105;
    /* be0eb */ /* cmp ebp, 0x1 */
    /* be0ee */ if ((ebp != 0x1)) goto L_ext_be109; /* outside */
    /* be0f0 */ eax = *(u32*)(rsp + 0x14);
    /* be0f4 */ edx = 0xFF;
    /* be0f9 */ /* cmp eax, edx */
    /* be0fb */ if (((s32)eax > (s32)edx)) eax = edx;
    /* be0fe */ edx ^= edx;
    /* be100 */ /* test eax, eax */
    /* be102 */ if (((eax & eax) /* s */)) eax = edx;
    /* be105 */ *(u8*)(rbx) = al;
    /* be107 */ goto L_ext_be145;
    /* be109 */ /* cmp ebp, 0x2 */
    /* be10c */ if ((ebp != 0x2)) goto L_ext_be128; /* outside */
    /* be10e */ eax = *(u32*)(rsp + 0x14);
    /* be112 */ edx = 0x7FFF;
    /* be117 */ /* cmp eax, edx */
    /* be119 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* be11c */ edx = 0xFFFF8000;
    /* be121 */ /* cmp eax, edx */
    /* be123 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* be126 */ goto L_ext_be142;
    /* be128 */ /* cmp ebp, 0x3 */
    /* be12b */ if ((ebp != 0x3)) goto L_ext_be145; /* outside */
    /* be12d */ eax = *(u32*)(rsp + 0x14);
    /* be131 */ edx = 0xFFFF;
    /* be136 */ /* cmp eax, edx */
    /* be138 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* be13b */ edx ^= edx;
    /* be13d */ /* test eax, eax */
    /* be13f */ if (((eax & eax) /* s */)) eax = edx;
    /* be142 */ *(u16*)(rbx) = ax;
    /* be145 */ rdx = r12;
    /* be148 */ rsi = rbx;
    /* be14b */ rdi = (u64)(rsp + 0x18);
    /* be150 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* be155 */ /* test eax, eax */
    /* be157 */ r13b = (((eax & eax) != 0) ? 1 : 0); /* setne */
    /* be15b */ rsp += 0x48;
    /* be15f */ eax = r13d;
    /* be162 */ pop(rbx);
    /* be163 */ pop(rbp);
    /* be164 */ pop(r12);
    /* be166 */ pop(r13);
    /* be168 */ pop(r14);
    /* be16a */ pop(r15);
    /* be16c */ return rax;
}
