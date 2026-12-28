// fn_6e127
// address 0x6e127  size 0xbd  instructions 46
// callers: fn_63810
// calls:   fn_6e608_gamepad_righttrigger, fn_6efe6, fn_6f2c3, fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e127(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e127 */ push(rbx);
    /* 6e128 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e12d */ /* cmp *(u32*)(rax + 0xF974), 0x0 */
    /* 6e134 */ if ((*(u32*)(rax + 0xF974) == 0x0)) goto L_6e1e2;
    /* 6e13a */ /* asm: rbx, rax */
    /* 6e13c */ *(u32*)(rbx + 0xF974) &= 0x0;
    /* 6e143 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6e148 */ /* test eax, eax */
    /* 6e14a */ if (((eax & eax) != 0)) goto L_6e1e2;
    /* 6e150 */ esi = *(u32*)(rbx + 0xF970);
    /* 6e156 */ rdi = *(u64*)(rbx + 0xF960);
    /* 6e15d */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6e162 */ /* test eax, eax */
    /* 6e164 */ if (((eax & eax) == 0)) goto L_6e1e2;
    /* 6e166 */ esi = *(u32*)(rbx + 0xF968);
    /* 6e16c */ rdi = *(u64*)(rbx + 0xF950);
    /* 6e173 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6e178 */ /* test eax, eax */
    /* 6e17a */ if (((eax & eax) == 0)) goto L_6e1e2;
    /* 6e17c */ esi = *(u32*)(rbx + 0xF96C);
    /* 6e182 */ rdi = *(u64*)(rbx + 0xF958);
    /* 6e189 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6e18e */ /* test eax, eax */
    /* 6e190 */ if (((eax & eax) == 0)) goto L_6e1e2;
    /* 6e192 */ rdi = *(u64*)(rbx + 0xF960);
    /* 6e199 */ rax = *(u64*)(rbx + 0xF950);
    /* 6e1a0 */ /* cmp *(u64*)(rdi + 0x310), rax */
    /* 6e1a7 */ if ((*(u64*)(rdi + 0x310) != rax)) goto L_6e1e2;
    /* 6e1a9 */ rdx = *(u64*)(rbx + 0xF958);
    /* 6e1b0 */ /* cmp *(u64*)(rax + 0x9F0), rdx */
    /* 6e1b7 */ if ((*(u64*)(rax + 0x9F0) != rdx)) goto L_6e1e2;
    /* 6e1b9 */ fn_6e608_gamepad_righttrigger(a0, a1, a2, a3, a4, a5);
    /* 6e1be */ /* test eax, eax */
    /* 6e1c0 */ if (((eax & eax) != 0)) goto L_6e1e2;
    /* 6e1c2 */ rdi = *(u64*)(rbx + 0xF950);
    /* 6e1c9 */ rax = *(u64*)(rdi);
    /* 6e1cc */ /* test rax, rax */
    /* 6e1cf */ if (((rax & rax) == 0)) goto L_6e1e2;
    /* 6e1d1 */ rax = *(u64*)(rax + 0xEE8);
    /* 6e1d8 */ /* test rax, rax */
    /* 6e1db */ if (((rax & rax) == 0)) goto L_6e1e2;
    /* 6e1dd */ esi ^= esi;
    /* 6e1df */ pop(rbx);
    /* 6e1e0 */ /* jmp rax */

    L_6e1e2:
    /* 6e1e2 */ pop(rbx);
    /* 6e1e3 */ return rax;
}
