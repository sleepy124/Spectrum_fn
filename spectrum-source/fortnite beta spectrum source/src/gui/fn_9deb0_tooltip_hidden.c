// fn_9deb0_tooltip_hidden
// address 0x9deb0  size 0x3d  instructions 14
// callers: fn_9def0_sourceextern
// calls:   fn_965b0_collapse
// str 0xe80cf "##Tooltip_Hidden"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9deb0_tooltip_hidden(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9deb0 */ push(rbx);
    /* 9deb1 */ edx = 0x2030347;
    /* 9deb6 */ rbx = *(u64*)(g_143850);
    /* 9debd */ esi ^= esi;
    /* 9debf */ rdi = (u64)&str_e80cf; /* "##Tooltip_Hidden" */
    /* 9dec6 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9decb */ edx = eax;
    /* 9decd */ rax = *(u64*)(rbx + 0x1390);
    /* 9ded4 */ *(u8*)(rax + 0xD1) = 0x1;
    /* 9dedb */ *(u8*)(rax + 0xD4) = 0x1;
    /* 9dee2 */ *(u8*)(rax + 0xEC) = 0x1;
    /* 9dee9 */ eax = edx;
    /* 9deeb */ pop(rbx);
    /* 9deec */ return rax;
}
