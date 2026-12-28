// fn_b1670
// address 0xb1670  size 0x16  instructions 7
// callers: fn_99e40_navupdatewindowing
// calls:   fn_a4ca0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1670(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1670 */ push(rbx);
    /* b1671 */ rbx = rdi;
    /* b1674 */ rdi = (u64)(rdi + 0x28);
    /* b1678 */ fn_a4ca0(a0, a1, a2, a3, a4, a5);
    /* b167d */ *(u32*)(rbx + 0x4) = 0xBF800000;
    /* b1684 */ pop(rbx);
    /* b1685 */ return rax;
}
