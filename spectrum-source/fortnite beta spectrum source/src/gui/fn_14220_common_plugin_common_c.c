// fn_14220_common_plugin_common_c
// address 0x14220  size 0x9f  instructions 31
// callers: (none)
// str 0x32502 "(%s:%d) Notify text:\n%s\n"
// str 0x33aa9 "../../common/plugin_common.c"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14220_common_plugin_common_c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14220 */ push(rbp);
    /* 14221 */ rbp = rsp;
    /* 14224 */ rsp -= 0xC40;
    /* 1422b */ *(u64*)(rbp - 0x8) = rdi;
    /* 1422f */ *(u64*)(rbp - 0x10) = rsi;
    /* 14233 */ rcx = *(u64*)(rbp - 0x10);
    /* 14237 */ rdi = (u64)&str_32502; /* "(%s:%d) Notify text:\n%s\n" */
    /* 1423e */ rsi = (u64)&str_33aa9; /* "../../common/plugin_common.c" */
    /* 14245 */ edx = 0xA;
    /* 1424a */ al = 0x0;
    /* 1424c */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 14251 */ *(u32*)(rbp - 0xC40) = 0x0;
    /* 1425b */ *(u32*)(rbp - 0xC18) = 0x0;
    /* 14265 */ *(u8*)(rbp - 0xC14) = 0x1;
    /* 1426c */ *(u32*)(rbp - 0xC30) = 0xFFFFFFFF;
    /* 14276 */ rdi = (u64)(rbp - 0xC40);
    /* 1427d */ rdi += 0x2D;
    /* 14281 */ rsi = *(u64*)(rbp - 0x10);
    /* 14285 */ fn_15c50(a0, a1, a2, a3, a4, a5);
    /* 1428a */ rdi = (u64)(rbp - 0xC40);
    /* 14291 */ rdi += 0x42D;
    /* 14298 */ rsi = *(u64*)(rbp - 0x8);
    /* 1429c */ fn_15c50(a0, a1, a2, a3, a4, a5);
    /* 142a1 */ ecx ^= ecx;
    /* 142a3 */ rsi = (u64)(rbp - 0xC40);
    /* 142aa */ edx = 0xC30;
    /* 142af */ edi = ecx;
    /* 142b1 */ fn_15c60(a0, a1, a2, a3, a4, a5);
    /* 142b6 */ rsp += 0xC40;
    /* 142bd */ pop(rbp);
    /* 142be */ return rax;
}
