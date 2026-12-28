// fn_9385b
// address 0x9385b  size 0x7a  instructions 41
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9385b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9385b */ rsp -= 0x10;
    /* 9385f */ rax = (s32)*(u32*)(rdi + 0x10);
    /* 93863 */ /* test eax, eax */
    /* 93865 */ if (((eax & eax) == 0)) goto L_9386e;
    /* 93867 */ /* cmp *(u8*)(rsi rax - 0x1), 0xA */
    /* 9386c */ if ((*(u8*)(rsi rax - 0x1) != 0xA)) goto L_9387a;

    L_9386e:
    /* 9386e */ rsi = (u64)(r14 + 0x10);
    /* 93872 */ rdi = r14;
    /* 93875 */ fn_937f0(a0, a1, a2, a3, a4, a5);

    L_9387a:
    /* 9387a */ r13 = (s32)ebp;
    /* 9387d */ rbx += r12;
    /* 93880 */ r13 += r12;

    L_93883:
    /* 93883 */ push(0xA);
    /* 93885 */ rdx = r13;
    /* 93888 */ pop(rsi);
    /* 93889 */ rdi = rbx;
    /* 9388c */ rdx -= rbx;
    /* 9388f */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* 93894 */ /* test rax, rax */
    /* 93897 */ if (((rax & rax) == 0)) goto L_938bb;
    /* 93899 */ rbx = (u64)(rax + 0x1);
    /* 9389d */ /* cmp rbx, r13 */
    /* 938a0 */ if (((u64)rbx >= (u64)r13)) goto L_93883;
    /* 938a2 */ rax = rbx;
    /* 938a5 */ rsi = (u64)(rsp + 0xC);
    /* 938aa */ rdi = r14;
    /* 938ad */ rax -= r12;
    /* 938b0 */ *(u32*)(rsp + 0xC) = eax;
    /* 938b4 */ fn_937f0(a0, a1, a2, a3, a4, a5);
    /* 938b9 */ goto L_93883;

    L_938bb:
    /* 938bb */ eax = *(u32*)(r14 + 0x10);
    /* 938bf */ /* cmp eax, ebp */
    /* 938c1 */ if (((s32)eax < (s32)ebp)) eax = ebp;
    /* 938c4 */ *(u32*)(r14 + 0x10) = eax;
    /* 938c8 */ rsp += 0x10;
    /* 938cc */ pop(rbx);
    /* 938cd */ pop(rbp);
    /* 938ce */ pop(r12);
    /* 938d0 */ pop(r13);
    /* 938d2 */ pop(r14);
    /* 938d4 */ return rax;
}
