// fn_ba80
// address 0xba80  size 0x34  instructions 15
// callers: fn_20e0_fn_loadlevel_name_path_x
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ba80 */ push(rbp);
    /* 0ba81 */ rbp = rsp;
    /* 0ba84 */ rsp -= 0x10;
    /* 0ba88 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0ba8c */ rax = *(u64*)(rbp - 0x8);
    /* 0ba90 */ rax += 0x510;
    /* 0ba96 */ *(u64*)(rbp - 0x10) = rax;
    /* 0ba9a */ rax = *(u64*)(rbp - 0x10);
    /* 0ba9e */ rax = *(u64*)(rax);
    /* 0baa1 */ rax = *(u64*)(rax + 0xC90);
    /* 0baa8 */ rdi = *(u64*)(rbp - 0x10);
    /* 0baac */ call rax;
    /* 0baae */ rsp += 0x10;
    /* 0bab2 */ pop(rbp);
    /* 0bab3 */ return rax;
}
