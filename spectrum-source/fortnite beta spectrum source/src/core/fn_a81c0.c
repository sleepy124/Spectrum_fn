// fn_a81c0
// address 0xa81c0  size 0x66  instructions 36
// callers: (none)
// calls:   fn_8eba0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a81c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a81c0 */ /* cmp r9d, 0xFFFFFF */
    /* a81c7 */ if (((u32)r9d <= (u32)0xFFFFFF)) goto L_a8225;
    /* a81c9 */ push(r15);
    /* a81cb */ push(r14);
    /* a81cd */ r14 = rdx;
    /* a81d0 */ push(r13);
    /* a81d2 */ r13 = rcx;
    /* a81d5 */ push(r12);
    /* a81d7 */ r12 = r8;
    /* a81da */ push(rbp);
    /* a81db */ ebp = r9d;
    /* a81de */ push(rbx);
    /* a81df */ rbx = rdi;
    /* a81e2 */ rdi = (u64)(rdi + 0x50);
    /* a81e6 */ push(rax);
    /* a81e7 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a81ec */ rsi = r14;
    /* a81ef */ rdi = (u64)(rbx + 0x50);
    /* a81f3 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a81f8 */ rsi = r13;
    /* a81fb */ rdi = (u64)(rbx + 0x50);
    /* a81ff */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8204 */ rsi = r12;
    /* a8207 */ rdi = (u64)(rbx + 0x50);
    /* a820b */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8210 */ pop(rdx);
    /* a8211 */ esi = ebp;
    /* a8213 */ rdi = rbx;
    /* a8216 */ pop(rbx);
    /* a8217 */ pop(rbp);
    /* a8218 */ pop(r12);
    /* a821a */ pop(r13);
    /* a821c */ pop(r14);
    /* a821e */ pop(r15);
    /* a8220 */ return fn_a81a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a8225:
    /* a8225 */ return rax;
}
