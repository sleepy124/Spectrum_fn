// fn_96520_missing_endtable
// address 0x96520  size 0x85  instructions 38
// callers: fn_9d410_missing_text
// calls:   fn_8af50, fn_960f0_calling_end_too_many_times, fn_962d0, fn_b4060_endtable_call_should_only_done
// str 0xe7e4d "Missing EndTable()"
// str 0xe7f9d "Missing EndChild()"
// str 0xe7fb0 "Missing End()"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_96520_missing_endtable(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 96520 */ push(rbp);
    /* 96521 */ rbp = rdi;
    /* 96524 */ push(rbx);
    /* 96525 */ push(rcx);
    /* 96526 */ rbx = *(u64*)(g_143850);

    L_9652d:
    /* 9652d */ eax = (s16)*(u16*)(rbp);
    /* 96531 */ /* cmp *(u32*)(rbx + 0x1360), eax */
    /* 96537 */ if (((s32)*(u32*)(rbx + 0x1360) <= (s32)eax)) goto L_96594;
    /* 96539 */ rax = *(u64*)(rbx + 0x1390);
    /* 96540 */ /* test *(u8*)(rax + 0x17), 0x1 */
    /* 96544 */ if (((*(u8*)(rax + 0x17) & 0x1) == 0)) goto L_96581;
    /* 96546 */ rdx = *(u64*)(rbx + 0x21C8);
    /* 9654d */ /* test rdx, rdx */
    /* 96550 */ if (((rdx & rdx) == 0)) goto L_9656e;
    /* 96552 */ /* cmp *(u64*)(rdx + 0x188), rax */
    /* 96559 */ if ((*(u64*)(rdx + 0x188) != rax)) goto L_9656e;
    /* 9655b */ rdi = (u64)&str_e7e4d; /* "Missing EndTable()" */
    /* 96562 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 96567 */ fn_b4060_endtable_call_should_only_done(a0, a1, a2, a3, a4, a5);
    /* 9656c */ goto L_9652d;

    L_9656e:
    /* 9656e */ rdi = (u64)&str_e7f9d; /* "Missing EndChild()" */
    /* 96575 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 9657a */ fn_962d0(a0, a1, a2, a3, a4, a5);
    /* 9657f */ goto L_9652d;

    L_96581:
    /* 96581 */ rdi = (u64)&str_e7fb0; /* "Missing End()" */
    /* 96588 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 9658d */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 96592 */ goto L_9652d;

    L_96594:
    /* 96594 */ if (/* ne */ flags) goto L_965a1;
    /* 96596 */ pop(rdx);
    /* 96597 */ rdi = rbp;
    /* 9659a */ pop(rbx);
    /* 9659b */ pop(rbp);
    /* 9659c */ return fn_95f00_missing_endmultiselect(a0, a1, a2, a3, a4, a5); /* tail */

    L_965a1:
    /* 965a1 */ pop(rax);
    /* 965a2 */ pop(rbx);
    /* 965a3 */ pop(rbp);
    /* 965a4 */ return rax;
}
