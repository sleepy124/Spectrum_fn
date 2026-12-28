// fn_bda94
// address 0xbda94  size 0x2  instructions 136
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bda94(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bda94 */ if (/* e */ flags) goto L_ext_bdacc; /* outside */
    /* bda96 */ edi--;
    /* bda98 */ if (/* e */ flags) goto L_ext_bdae4; /* outside */
    /* bda9a */ goto L_ext_bdac9;
    /* bda9c */ /* cmp edi, 0x3 */
    /* bda9f */ if ((edi != 0x3)) goto L_ext_bdb39; /* outside */
    /* bdaa5 */ goto L_ext_bdb1a;
    /* bdaa7 */ /* cmp edi, 0x8 */
    /* bdaaa */ if ((edi == 0x8)) goto L_ext_bdbc3; /* outside */
    /* bdab0 */ if (/* g */ flags) goto L_ext_bdac0; /* outside */
    /* bdab2 */ /* cmp edi, 0x6 */
    /* bdab5 */ if ((edi != 0x6)) goto L_ext_bdb9c; /* outside */
    /* bdabb */ goto L_ext_bdb78;
    /* bdac0 */ /* cmp edi, 0x9 */
    /* bdac3 */ if ((edi == 0x9)) goto L_ext_bdbf4; /* outside */
    /* bdac9 */ eax ^= eax;
    /* bdacb */ return rax;
    /* bdacc */ /* test rdx, rdx */
    /* bdacf */ if (((rdx & rdx) == 0)) goto L_ext_bdad7; /* outside */
    /* bdad1 */ al = *(u8*)(rdx);
    /* bdad3 */ /* cmp *(u8*)(rsi), al */
    /* bdad5 */ if (((s8)*(u8*)(rsi) < (s8)al)) goto L_ext_bdafa; /* outside */
    /* bdad7 */ /* test rcx, rcx */
    /* bdada */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdadc */ al = *(u8*)(rcx);
    /* bdade */ /* cmp *(u8*)(rsi), al */
    /* bdae0 */ if (((s8)*(u8*)(rsi) <= (s8)al)) goto L_ext_bdac9; /* outside */
    /* bdae2 */ goto L_ext_bdafa;
    /* bdae4 */ /* test rdx, rdx */
    /* bdae7 */ if (((rdx & rdx) == 0)) goto L_ext_bdaef; /* outside */
    /* bdae9 */ al = *(u8*)(rdx);
    /* bdaeb */ /* cmp *(u8*)(rsi), al */
    /* bdaed */ if (((u8)*(u8*)(rsi) < (u8)al)) goto L_ext_bdafa; /* outside */
    /* bdaef */ /* test rcx, rcx */
    /* bdaf2 */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdaf4 */ al = *(u8*)(rcx);
    /* bdaf6 */ /* cmp al, *(u8*)(rsi) */
    /* bdaf8 */ if (((u8)al >= (u8)*(u8*)(rsi))) goto L_ext_bdac9; /* outside */
    /* bdafa */ *(u8*)(rsi) = al;
    /* bdafc */ goto L_ext_bdb55;
    /* bdafe */ /* test rdx, rdx */
    /* bdb01 */ if (((rdx & rdx) == 0)) goto L_ext_bdb0b; /* outside */
    /* bdb03 */ ax = *(u16*)(rdx);
    /* bdb06 */ /* cmp *(u16*)(rsi), ax */
    /* bdb09 */ if (((s16)*(u16*)(rsi) < (s16)ax)) goto L_ext_bdb34; /* outside */
    /* bdb0b */ /* test rcx, rcx */
    /* bdb0e */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdb10 */ ax = *(u16*)(rcx);
    /* bdb13 */ /* cmp *(u16*)(rsi), ax */
    /* bdb16 */ if (((s16)*(u16*)(rsi) <= (s16)ax)) goto L_ext_bdac9; /* outside */
    /* bdb18 */ goto L_ext_bdb34;
    /* bdb1a */ /* test rdx, rdx */
    /* bdb1d */ if (((rdx & rdx) == 0)) goto L_ext_bdb27; /* outside */
    /* bdb1f */ ax = *(u16*)(rdx);
    /* bdb22 */ /* cmp *(u16*)(rsi), ax */
    /* bdb25 */ if (((u16)*(u16*)(rsi) < (u16)ax)) goto L_ext_bdb34; /* outside */
    /* bdb27 */ /* test rcx, rcx */
    /* bdb2a */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdb2c */ ax = *(u16*)(rcx);
    /* bdb2f */ /* cmp ax, *(u16*)(rsi) */
    /* bdb32 */ if (((u16)ax >= (u16)*(u16*)(rsi))) goto L_ext_bdac9; /* outside */
    /* bdb34 */ *(u16*)(rsi) = ax;
    /* bdb37 */ goto L_ext_bdb55;
    /* bdb39 */ /* test rdx, rdx */
    /* bdb3c */ if (((rdx & rdx) == 0)) goto L_ext_bdb44; /* outside */
    /* bdb3e */ eax = *(u32*)(rdx);
    /* bdb40 */ /* cmp *(u32*)(rsi), eax */
    /* bdb42 */ if (((s32)*(u32*)(rsi) < (s32)eax)) goto L_ext_bdb53; /* outside */
    /* bdb44 */ /* test rcx, rcx */
    /* bdb47 */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdb49 */ eax = *(u32*)(rcx);
    /* bdb4b */ /* cmp *(u32*)(rsi), eax */
    /* bdb4d */ if (((s32)*(u32*)(rsi) <= (s32)eax)) goto L_ext_bdac9; /* outside */
    /* bdb53 */ *(u32*)(rsi) = eax;
    /* bdb55 */ al = 0x1;
    /* bdb57 */ return rax;
    /* bdb58 */ /* test rdx, rdx */
    /* bdb5b */ if (((rdx & rdx) == 0)) goto L_ext_bdb63; /* outside */
    /* bdb5d */ eax = *(u32*)(rdx);
    /* bdb5f */ /* cmp *(u32*)(rsi), eax */
    /* bdb61 */ if (((u32)*(u32*)(rsi) < (u32)eax)) goto L_ext_bdb53; /* outside */
    /* bdb63 */ /* test rcx, rcx */
    /* bdb66 */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdb6c */ eax = *(u32*)(rcx);
    /* bdb6e */ /* cmp eax, *(u32*)(rsi) */
    /* bdb70 */ if (((u32)eax >= (u32)*(u32*)(rsi))) goto L_ext_bdac9; /* outside */
    /* bdb76 */ goto L_ext_bdb53;
    /* bdb78 */ /* test rdx, rdx */
    /* bdb7b */ if (((rdx & rdx) == 0)) goto L_ext_bdb85; /* outside */
    /* bdb7d */ rax = *(u64*)(rdx);
    /* bdb80 */ /* cmp *(u64*)(rsi), rax */
    /* bdb83 */ if (((s64)*(u64*)(rsi) < (s64)rax)) goto L_ext_bdbbe; /* outside */
    /* bdb85 */ /* test rcx, rcx */
    /* bdb88 */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdb8e */ rax = *(u64*)(rcx);
    /* bdb91 */ /* cmp *(u64*)(rsi), rax */
    /* bdb94 */ if (((s64)*(u64*)(rsi) <= (s64)rax)) goto L_ext_bdac9; /* outside */
    /* bdb9a */ goto L_ext_bdbbe;
    /* bdb9c */ /* test rdx, rdx */
    /* bdb9f */ if (((rdx & rdx) == 0)) goto L_ext_bdba9; /* outside */
    /* bdba1 */ rax = *(u64*)(rdx);
    /* bdba4 */ /* cmp *(u64*)(rsi), rax */
    /* bdba7 */ if (((u64)*(u64*)(rsi) < (u64)rax)) goto L_ext_bdbbe; /* outside */
    /* bdba9 */ /* test rcx, rcx */
    /* bdbac */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdbb2 */ rax = *(u64*)(rcx);
    /* bdbb5 */ /* cmp rax, *(u64*)(rsi) */
    /* bdbb8 */ if (((u64)rax >= (u64)*(u64*)(rsi))) goto L_ext_bdac9; /* outside */
    /* bdbbe */ *(u64*)(rsi) = rax;
    /* bdbc1 */ goto L_ext_bdb55;
    /* bdbc3 */ /* test rdx, rdx */
    /* bdbc6 */ if (((rdx & rdx) == 0)) goto L_ext_bdbd1; /* outside */
    /* bdbc8 */ xmm0 = *(f32*)(rdx);
    /* bdbcc */ /* asm: xmm0, dword ptr [rsi] */
    /* bdbcf */ if (/* a */ flags) goto L_ext_bdbeb; /* outside */
    /* bdbd1 */ /* test rcx, rcx */
    /* bdbd4 */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdbda */ xmm0 = *(f32*)(rcx);
    /* bdbde */ xmm1 = *(f32*)(rsi);
    /* bdbe2 */ /* asm: xmm1, xmm0 */
    /* bdbe5 */ if (/* be */ flags) goto L_ext_bdac9; /* outside */
    /* bdbeb */ *(f32*)(rsi) = xmm0;
    /* bdbef */ goto L_ext_bdb55;
    /* bdbf4 */ /* test rdx, rdx */
    /* bdbf7 */ if (((rdx & rdx) == 0)) goto L_ext_bdc03; /* outside */
    /* bdbf9 */ xmm0 = *(f64*)(rdx);
    /* bdbfd */ /* asm: xmm0, xmmword ptr [rsi] */
    /* bdc01 */ if (/* a */ flags) goto L_ext_bdc1e; /* outside */
    /* bdc03 */ /* test rcx, rcx */
    /* bdc06 */ if (((rcx & rcx) == 0)) goto L_ext_bdac9; /* outside */
    /* bdc0c */ xmm0 = *(f64*)(rcx);
    /* bdc10 */ xmm1 = *(f64*)(rsi);
    /* bdc14 */ /* asm: xmm1, xmm0 */
    /* bdc18 */ if (/* be */ flags) goto L_ext_bdac9; /* outside */
    /* bdc1e */ *(f64*)(rsi) = xmm0;
    /* bdc22 */ goto L_ext_bdb55;
}
