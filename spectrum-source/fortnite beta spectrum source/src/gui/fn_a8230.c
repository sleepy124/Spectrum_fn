// fn_a8230
// address 0xa8230  size 0x51  instructions 28
// callers: fn_a8290, fn_a83d0, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_8eba0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8230(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8230 */ /* cmp r8d, 0xFFFFFF */
    /* a8237 */ if (((u32)r8d <= (u32)0xFFFFFF)) goto L_a8280;
    /* a8239 */ push(r14);
    /* a823b */ r14 = rdx;
    /* a823e */ push(r13);
    /* a8240 */ r13 = rcx;
    /* a8243 */ push(r12);
    /* a8245 */ push(rbp);
    /* a8246 */ ebp = r8d;
    /* a8249 */ push(rbx);
    /* a824a */ rbx = rdi;
    /* a824d */ rdi = (u64)(rdi + 0x50);
    /* a8251 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8256 */ rsi = r14;
    /* a8259 */ rdi = (u64)(rbx + 0x50);
    /* a825d */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a8262 */ rsi = r13;
    /* a8265 */ rdi = (u64)(rbx + 0x50);
    /* a8269 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a826e */ esi = ebp;
    /* a8270 */ rdi = rbx;
    /* a8273 */ pop(rbx);
    /* a8274 */ pop(rbp);
    /* a8275 */ pop(r12);
    /* a8277 */ pop(r13);
    /* a8279 */ pop(r14);
    /* a827b */ return fn_a81a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a8280:
    /* a8280 */ return rax;
}
