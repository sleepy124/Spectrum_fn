// fn_861a0
// address 0x861a0  size 0x3c  instructions 38
// callers: fn_c6970
// calls:   fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_861a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 861a0 */ push(rbp);
    /* 861a1 */ rbp = rdi;
    /* 861a4 */ rsi = rdi;
    /* 861a7 */ push(rbx);
    /* 861a8 */ push(rdx);

    L_861a9:
    /* 861a9 */ al = *(u8*)(rsi);
    /* 861ab */ /* cmp al, 0x20 */
    /* 861ad */ if ((al != 0x20)) goto L_861b4;

    L_861af:
    /* 861af */ rsi++;
    /* 861b2 */ goto L_861a9;

    L_861b4:
    /* 861b4 */ /* cmp al, 0x9 */
    /* 861b6 */ if ((al == 0x9)) goto L_861af;
    /* 861b8 */ rax = rsi;

    L_861bb:
    /* 861bb */ /* cmp *(u8*)(rax), 0x0 */
    /* 861be */ if ((*(u8*)(rax) == 0x0)) goto L_861d0;
    /* 861c0 */ rax++;
    /* 861c3 */ goto L_861bb;

    L_861c5:
    /* 861c5 */ dl = *(u8*)(rax - 0x1);
    /* 861c8 */ /* cmp dl, 0x9 */
    /* 861cb */ if ((dl != 0x9)) goto L_861d7;

    L_861cd:
    /* 861cd */ rax--;

    L_861d0:
    /* 861d0 */ /* cmp rsi, rax */
    /* 861d3 */ if (((u64)rsi < (u64)rax)) goto L_861c5;
    /* 861d5 */ goto L_ext_861dc;

    L_861d7:
    /* 861d7 */ /* cmp dl, 0x20 */
    /* 861da */ if ((dl == 0x20)) goto L_861cd;
    /* 861dc */ rax -= rsi;
    /* 861df */ /* asm: rbx, rax */
    /* 861e1 */ /* cmp rsi, rbp */
    /* 861e4 */ if ((rsi == rbp)) goto L_ext_861f1; /* outside */
    /* 861e6 */ rdx = rbx;
    /* 861e9 */ rdi = rbp;
    /* 861ec */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 861f1 */ *(u8*)(rbp rbx) = 0x0;
    /* 861f6 */ pop(rax);
    /* 861f7 */ pop(rbx);
    /* 861f8 */ pop(rbp);
    /* 861f9 */ return rax;
}
