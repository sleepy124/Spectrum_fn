// fn_9d92b
// address 0x9d92b  size 0x2  instructions 58
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d92b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d92d */ fn_91410(a0, a1, a2, a3, a4, a5);
    /* 9d932 */ esi = *(u32*)(rbx + 0x1330);
    /* 9d938 */ rdi = (u64)(rbx + 0x1350);
    /* 9d93f */ fn_913c0(a0, a1, a2, a3, a4, a5);
    /* 9d944 */ rbp = *(u64*)(rbx + 0x1338);
    /* 9d94b */ rax = (s32)*(u32*)(rbx + 0x1330);
    /* 9d952 */ r13 = (u64)(rbp rax * 8);
    /* 9d957 */ /* cmp r13, rbp */
    /* 9d95a */ if ((r13 == rbp)) goto L_ext_9d981; /* outside */
    /* 9d95c */ rsi = *(u64*)(rbp);
    /* 9d960 */ /* cmp *(u8*)(rsi + 0xCC), 0x0 */
    /* 9d967 */ if ((*(u8*)(rsi + 0xCC) == 0x0)) goto L_ext_9d96f; /* outside */
    /* 9d969 */ /* test *(u8*)(rsi + 0x17), 0x1 */
    /* 9d96d */ if (((*(u8*)(rsi + 0x17) & 0x1) != 0)) goto L_ext_9d97b; /* outside */
    /* 9d96f */ rdi = (u64)(rbx + 0x1350);
    /* 9d976 */ fn_914a0(a0, a1, a2, a3, a4, a5);
    /* 9d97b */ rbp += 0x8;
    /* 9d97f */ goto L_ext_9d957;
    /* 9d981 */ eax = *(u32*)(rbx + 0x1350);
    /* 9d987 */ edx = *(u32*)(rbx + 0x1330);
    /* 9d98d */ rdi = (u64)(rbx + 0xBB8);
    /* 9d994 */ esi ^= esi;
    /* 9d996 */ *(u32*)(rbx + 0x1330) = eax;
    /* 9d99c */ eax = *(u32*)(rbx + 0x1354);
    /* 9d9a2 */ *(u32*)(rbx + 0x1350) = edx;
    /* 9d9a8 */ edx = *(u32*)(rbx + 0x1334);
    /* 9d9ae */ *(u32*)(rbx + 0x1334) = eax;
    /* 9d9b4 */ rax = *(u64*)(rbx + 0x1358);
    /* 9d9bb */ *(u32*)(rbx + 0x1354) = edx;
    /* 9d9c1 */ rdx = *(u64*)(rbx + 0x1338);
    /* 9d9c8 */ *(u64*)(rbx + 0x1338) = rax;
    /* 9d9cf */ eax = *(u32*)(rbx + 0x1380);
    /* 9d9d5 */ *(u64*)(rbx + 0x1358) = rdx;
    /* 9d9dc */ *(u32*)(rbx + 0xD0) = eax;
    /* 9d9e2 */ rax = *(u64*)(rbx + 0x38);
    /* 9d9e6 */ *(u8*)(rax + 0x20) = 0x0;
    /* 9d9ea */ rax = *(u64*)(rbx + 0xE8);
    /* 9d9f1 */ *(u8*)(rbx + 0xBB4) = 0x0;
    /* 9d9f8 */ *(u64*)(rbx + 0xAC0) = rax;
    /* 9d9ff */ *(u64*)(rbx + 0xF8) &= 0x0;
    /* 9da07 */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* 9da0c */ push(0x3);
    /* 9da0e */ pop(rsi);
    /* 9da0f */ rdi = rbx;
    /* 9da12 */ rsp += 0x10;
    /* 9da16 */ pop(rbx);
    /* 9da17 */ pop(rbp);
    /* 9da18 */ pop(r12);
    /* 9da1a */ pop(r13);
    /* 9da1c */ pop(r14);
    /* 9da1e */ return fn_87790(a0, a1, a2, a3, a4, a5); /* tail */
    /* 9da23 */ rsp += 0x10;
    /* 9da27 */ pop(rbx);
    /* 9da28 */ pop(rbp);
    /* 9da29 */ pop(r12);
    /* 9da2b */ pop(r13);
    /* 9da2d */ pop(r14);
    /* 9da2f */ return rax;
}
