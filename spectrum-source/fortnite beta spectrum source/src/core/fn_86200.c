// fn_86200
// address 0x86200  size 0x14  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86200(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86200 */ /* asm: rdi, rax */

    L_86202:
    /* 86202 */ dl = *(u8*)(rax);
    /* 86204 */ /* cmp dl, 0x9 */
    /* 86207 */ if ((dl != 0x9)) goto L_8620e;

    L_86209:
    /* 86209 */ rax++;
    /* 8620c */ goto L_86202;

    L_8620e:
    /* 8620e */ /* cmp dl, 0x20 */
    /* 86211 */ if ((dl == 0x20)) goto L_86209;
    /* 86213 */ return rax;
}
