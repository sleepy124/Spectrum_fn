// fn_b1470_table
// address 0xb1470  size 0x77  instructions 26
// callers: fn_8e830_window
// calls:   fn_86410, fn_8d9d0, fn_d5a00
// str 0xef4a3 "Table"
// global g_adab0 (width 8)
// global g_adb60 (width 8)
// global g_addc0 (width 8)
// global g_b4a70 (width 8)
// global g_b4b50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1470_table(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1470 */ rsp -= 0x58;
    /* b1474 */ esi ^= esi;
    /* b1476 */ push(0x48);
    /* b1478 */ pop(rdx);
    /* b1479 */ rdi = (u64)(rsp + 0x8);
    /* b147e */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b1483 */ rdi = (u64)&str_ef4a3; /* "Table" */
    /* b148a */ edx ^= edx;
    /* b148c */ esi ^= esi;
    /* b148e */ *(u64*)(rsp + 0x8) = rdi;
    /* b1493 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* b1498 */ rdi = (u64)(rsp + 0x8);
    /* b149d */ *(u32*)(rsp + 0x10) = eax;
    /* b14a1 */ rax = (u64)&g_addc0;
    /* b14a8 */ *(u64*)(rsp + 0x18) = rax;
    /* b14ad */ rax = (u64)&g_b4a70;
    /* b14b4 */ *(u64*)(rsp + 0x28) = rax;
    /* b14b9 */ rax = (u64)&g_adb60;
    /* b14c0 */ *(u64*)(rsp + 0x30) = rax;
    /* b14c5 */ rax = (u64)&g_adab0;
    /* b14cc */ *(u64*)(rsp + 0x38) = rax;
    /* b14d1 */ rax = (u64)&g_b4b50;
    /* b14d8 */ *(u64*)(rsp + 0x40) = rax;
    /* b14dd */ fn_8d9d0(a0, a1, a2, a3, a4, a5);
    /* b14e2 */ rsp += 0x58;
    /* b14e6 */ return rax;
}
