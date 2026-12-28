// fn_8a880
// address 0x8a880  size 0x24  instructions 19
// callers: fn_99e40_navupdatewindowing
// calls:   fn_8a200
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a880(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a880 */ push(rbp);
    /* 8a881 */ ebp = esi;
    /* 8a883 */ push(rbx);
    /* 8a884 */ ebx = edi;
    /* 8a886 */ push(r8);
    /* 8a888 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a88d */ /* cmp *(u8*)(rax), 0x0 */
    /* 8a890 */ if ((*(u8*)(rax) == 0x0)) goto L_8a89e;
    /* 8a892 */ pop(rcx);
    /* 8a893 */ esi = ebp;
    /* 8a895 */ edi = ebx;
    /* 8a897 */ pop(rbx);
    /* 8a898 */ pop(rbp);
    /* 8a899 */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */

    L_8a89e:
    /* 8a89e */ pop(rdx);
    /* 8a89f */ eax ^= eax;
    /* 8a8a1 */ pop(rbx);
    /* 8a8a2 */ pop(rbp);
    /* 8a8a3 */ return rax;
}
