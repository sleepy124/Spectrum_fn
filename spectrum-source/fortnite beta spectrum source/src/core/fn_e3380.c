// fn_e3380
// address 0xe3380  size 0x89  instructions 44
// callers: (none)
// global g_dfcc40 (width 4)
// global g_dfcc90 (width 8)
// global g_dfcca0 (width 8)
// global g_dfccb0 (width 8)
// global g_dfccc0 (width 8)
// global g_dfcd80 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_e3380(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* e3380 */ rsp -= 0xE8;
    /* e3387 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* e338c */ /* test eax, eax */
    /* e338e */ if (((eax & eax) != 0)) goto L_ext_e3d0f; /* outside */
    /* e3394 */ eax = *(u32*)(g_dfcc40);
    /* e339a */ /* test eax, eax */
    /* e339c */ if (((eax & eax) != 0)) goto L_ext_e3d0f; /* outside */
    /* e33a2 */ push(0x1);
    /* e33a4 */ pop(rax);
    /* e33a5 */ /* asm: dword ptr [rip + 0xd199d5], eax */
    /* e33ab */ /* test eax, eax */
    /* e33ad */ if (((eax & eax) != 0)) goto L_ext_e3d0f; /* outside */
    /* e33b3 */ fn_6c5d5(a0, a1, a2, a3, a4, a5);
    /* e33b8 */ /* test eax, eax */
    /* e33ba */ if (((eax & eax) == 0)) goto L_ext_e3cfd; /* outside */
    /* e33c0 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* e33c5 */ /* asm: r13, rax */
    /* e33c7 */ /* test r12b, r12b */
    /* e33ca */ if (((r12b & r12b) != 0)) goto L_e33f9;
    /* e33cc */ /* cmp *(u64*)(g_dfcc90), rbx */
    /* e33d3 */ if ((*(u64*)(g_dfcc90) != rbx)) goto L_ext_e3409; /* outside */
    /* e33d5 */ rax = *(u64*)(g_dfcca0);
    /* e33dc */ rdx = (u64)(rax - 0x1);
    /* e33e0 */ /* cmp rdx, r13 */
    /* e33e3 */ if (((u64)rdx >= (u64)r13)) goto L_ext_e3409; /* outside */
    /* e33e5 */ rdx = r13;
    /* e33e8 */ rdx -= rax;
    /* e33eb */ /* cmp rdx, 0xC34F */
    /* e33f2 */ if (((u64)rdx > (u64)0xC34F)) goto L_ext_e3409; /* outside */
    /* e33f4 */ goto L_ext_e3cfd;

    L_e33f9:
    /* e33f9 */ *(u64*)(g_dfcc90) = rbx;
    /* e3400 */ *(u64*)(g_dfcca0) = r13;
    /* e3407 */ goto L_ext_e3431;
    /* e3409 */ /* cmp *(u64*)(g_dfccb0), rbx */
    /* e3410 */ if ((*(u64*)(g_dfccb0) != rbx)) goto L_ext_e3431; /* outside */
    /* e3412 */ rax = *(u64*)(g_dfccc0);
    /* e3419 */ /* cmp r13, rax */
    /* e341c */ if (((u64)r13 < (u64)rax)) goto L_ext_e3431; /* outside */
    /* e341e */ rdx = r13;
    /* e3421 */ rdx -= rax;
    /* e3424 */ /* cmp rdx, 0x7CF */
    /* e342b */ if (((u64)rdx <= (u64)0x7CF)) goto L_ext_e3cfd; /* outside */
    /* e3431 */ rdi = rbx;
    /* e3434 */ fn_dc0a0_spectrum_imgui_canvas_triangles_only(a0, a1, a2, a3, a4, a5);
}
