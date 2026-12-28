// fn_6e9ea_fortcontrollercomponent_interaction
// address 0x6e9ea  size 0x71  instructions 35
// callers: fn_69c0e
// calls:   fn_6f318, fn_6f366
// str 0x73a9b "FortPlayerPawn"
// str 0x73adf "FortControllerComponent_Interaction"
// str 0x73b03 "Actor"
// str 0x745f0 "GetComponentByClass"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e9ea_fortcontrollercomponent_interaction(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e9ea */ push(r13);
    /* 6e9ec */ push(r12);
    /* 6e9ee */ push(rbp);
    /* 6e9ef */ rbp = rdx;
    /* 6e9f2 */ push(rbx);
    /* 6e9f3 */ rbx = rdi;
    /* 6e9f6 */ rdi = (u64)&str_73b03; /* "Actor" */
    /* 6e9fd */ push(rcx);
    /* 6e9fe */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6ea03 */ /* asm: r12, rax */
    /* 6ea05 */ /* test esi, esi */
    /* 6ea07 */ if (((esi & esi) == 0)) goto L_6ea1e;
    /* 6ea09 */ /* cmp esi, 0x2 */
    /* 6ea0c */ rdi = (u64)&str_73a9b; /* "FortPlayerPawn" */
    /* 6ea13 */ rax = (u64)&str_73adf; /* "FortControllerComponent_Interaction" */
    /* 6ea1a */ if (/* e */ flags) rdi = rax;

    L_6ea1e:
    /* 6ea1e */ esi = esi;
    /* 6ea20 */ r13 = (u64)(rsi + 0xC46);
    /* 6ea27 */ rax = *(u64*)(r12 r13 * 8);
    /* 6ea2b */ /* test rax, rax */
    /* 6ea2e */ if (((rax & rax) != 0)) goto L_6ea47;
    /* 6ea30 */ /* asm: rsi, rsi, 0x24 */
    /* 6ea34 */ rax = (u64)&str_745f0; /* "GetComponentByClass" */
    /* 6ea3b */ rsi += rax;
    /* 6ea3e */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 6ea43 */ *(u64*)(r12 r13 * 8) = rax;

    L_6ea47:
    /* 6ea47 */ rdx = rbp;
    /* 6ea4a */ /* asm: rsi, rax */
    /* 6ea4c */ rdi = rbx;
    /* 6ea4f */ pop(rax);
    /* 6ea50 */ pop(rbx);
    /* 6ea51 */ pop(rbp);
    /* 6ea52 */ pop(r12);
    /* 6ea54 */ pop(r13);
    /* 6ea56 */ return fn_6efac(a0, a1, a2, a3, a4, a5); /* tail */
}
