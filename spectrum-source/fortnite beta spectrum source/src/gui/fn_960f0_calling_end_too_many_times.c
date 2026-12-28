// fn_960f0_calling_end_too_many_times
// address 0x960f0  size 0x134  instructions 77
// callers: fn_96240, fn_96270, fn_962d0, fn_96520_missing_endtable, fn_9d410_missing_text
// calls:   fn_890f0, fn_8aeb0, fn_8af50, fn_8b2f0_calling_popfocusscope_too_many_times, fn_8f920, fn_90e90, fn_90ea0, fn_95f00_missing_endmultiselect, fn_b31c0
// str 0xe7f5b "Calling End() too many times!"
// str 0xe7f79 "Must call EndChild() and not End()!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_960f0_calling_end_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 960f0 */ push(r13);
    /* 960f2 */ push(r12);
    /* 960f4 */ push(rbp);
    /* 960f5 */ push(rbx);
    /* 960f6 */ push(rcx);
    /* 960f7 */ rbx = *(u64*)(g_143850);
    /* 960fe */ /* cmp *(u32*)(rbx + 0x1360), 0x1 */
    /* 96105 */ if (((s32)*(u32*)(rbx + 0x1360) > (s32)0x1)) goto L_96123;
    /* 96107 */ /* cmp *(u8*)(rbx + 0x12E9), 0x0 */
    /* 9610e */ if ((*(u8*)(rbx + 0x12E9) == 0x0)) goto L_96123;
    /* 96110 */ pop(rdx);
    /* 96111 */ rdi = (u64)&str_e7f5b; /* "Calling End() too many times!" */
    /* 96118 */ pop(rbx);
    /* 96119 */ pop(rbp);
    /* 9611a */ pop(r12);
    /* 9611c */ pop(r13);
    /* 9611e */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_96123:
    /* 96123 */ rdi = (u64)(rbx + 0x1360);
    /* 9612a */ rbp = *(u64*)(rbx + 0x1390);
    /* 96131 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 96136 */ /* asm: r12, rax */
    /* 96138 */ /* test *(u8*)(rbp + 0x17), 0x1 */
    /* 9613c */ if (((*(u8*)(rbp + 0x17) & 0x1) == 0)) goto L_96155;
    /* 9613e */ eax = *(u32*)(rbp + 0x10);
    /* 96141 */ /* cmp *(u32*)(rbx + 0x12E4), eax */
    /* 96147 */ if ((*(u32*)(rbx + 0x12E4) == eax)) goto L_96155;
    /* 96149 */ rdi = (u64)&str_e7f79; /* "Must call EndChild() and not End()!" */
    /* 96150 */ fn_8af50(a0, a1, a2, a3, a4, a5);

    L_96155:
    /* 96155 */ /* cmp *(u64*)(rbp + 0x1C0), 0x0 */
    /* 9615d */ if ((*(u64*)(rbp + 0x1C0) == 0x0)) goto L_96164;
    /* 9615f */ fn_b31c0(a0, a1, a2, a3, a4, a5);

    L_96164:
    /* 96164 */ /* cmp *(u8*)(rbp + 0xD2), 0x0 */
    /* 9616b */ if ((*(u8*)(rbp + 0xD2) != 0x0)) goto L_96172;
    /* 9616d */ fn_890f0(a0, a1, a2, a3, a4, a5);

    L_96172:
    /* 96172 */ fn_8b2f0_calling_popfocusscope_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 96177 */ /* cmp *(u8*)(r12 + 0x6E), 0x0 */
    /* 9617d */ if ((*(u8*)(r12 + 0x6E) == 0x0)) goto L_9618d;
    /* 9617f */ /* cmp *(u64*)(rbp + 0x3B0), rbp */
    /* 96186 */ if ((*(u64*)(rbp + 0x3B0) != rbp)) goto L_9618d;
    /* 96188 */ fn_90ea0(a0, a1, a2, a3, a4, a5);

    L_9618d:
    /* 9618d */ /* cmp *(u8*)(rbp + 0xD2), 0x0 */
    /* 96194 */ if ((*(u8*)(rbp + 0xD2) == 0x0)) goto L_961a4;
    /* 96196 */ rax = (u64)(rbp + 0x2C8);
    /* 9619d */ *(u64*)(rbp + 0x2C0) = rax;

    L_961a4:
    /* 961a4 */ /* cmp *(u64*)(rbx + 0x2668), rbp */
    /* 961ab */ if ((*(u64*)(rbx + 0x2668) != rbp)) goto L_961b2;
    /* 961ad */ fn_8f920(a0, a1, a2, a3, a4, a5);

    L_961b2:
    /* 961b2 */ /* cmp *(u8*)(rbp + 0x159), 0x0 */
    /* 961b9 */ if ((*(u8*)(rbp + 0x159) == 0x0)) goto L_961c0;
    /* 961bb */ fn_8aeb0(a0, a1, a2, a3, a4, a5);

    L_961c0:
    /* 961c0 */ push(0x14);
    /* 961c2 */ rdi = (u64)(rbx + 0x1D70);
    /* 961c9 */ rsi = (u64)(r12 + 0x8);
    /* 961ce */ pop(rcx);
    /* 961cf */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* 961d1 */ /* test *(u8*)(rbp + 0x17), 0x10 */
    /* 961d5 */ if (((*(u8*)(rbp + 0x17) & 0x10) == 0)) goto L_961dd;
    /* 961d7 */ *(u32*)(rbx + 0x246C)--;

    L_961dd:
    /* 961dd */ /* test *(u8*)(rbp + 0x17), 0x4 */
    /* 961e1 */ if (((*(u8*)(rbp + 0x17) & 0x4) == 0)) goto L_961e9;
    /* 961e3 */ *(u32*)(rbx + 0x1EB0)--;

    L_961e9:
    /* 961e9 */ /* cmp *(u8*)(rbx + 0x84), 0x0 */
    /* 961f0 */ if ((*(u8*)(rbx + 0x84) == 0x0)) goto L_961fc;
    /* 961f2 */ rdi = (u64)(r12 + 0x58);
    /* 961f7 */ fn_95f00_missing_endmultiselect(a0, a1, a2, a3, a4, a5);

    L_961fc:
    /* 961fc */ *(u32*)(rbx + 0x1360)--;
    /* 96202 */ edi = 0x0;
    /* 96207 */ if (/* e */ flags) goto L_96218;
    /* 96209 */ rdi = (u64)(rbx + 0x1360);
    /* 96210 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 96215 */ rdi = *(u64*)(rax);

    L_96218:
    /* 96218 */ pop(rax);
    /* 96219 */ pop(rbx);
    /* 9621a */ pop(rbp);
    /* 9621b */ pop(r12);
    /* 9621d */ pop(r13);
    /* 9621f */ return fn_90ef0(a0, a1, a2, a3, a4, a5); /* tail */
}
