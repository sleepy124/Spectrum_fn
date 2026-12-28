// fn_89650
// address 0x89650  size 0x1d  instructions 7
// callers: fn_b4060_endtable_call_should_only_done
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89650(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89650 */ rdx = *(u64*)(g_143850);
    /* 89657 */ al = 0x1;
    /* 89659 */ /* cmp *(u32*)(rdx + 0x13EC), 0x0 */
    /* 89660 */ if ((*(u32*)(rdx + 0x13EC) != 0x0)) goto L_8966c;
    /* 89662 */ /* cmp *(u32*)(rdx + 0x13F0), 0x0 */
    /* 89669 */ al = ((*(u32*)(rdx + 0x13F0) != 0x0) ? 1 : 0); /* setne */

    L_8966c:
    /* 8966c */ return rax;
}
