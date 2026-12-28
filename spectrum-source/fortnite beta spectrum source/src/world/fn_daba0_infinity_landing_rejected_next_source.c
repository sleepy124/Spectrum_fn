// fn_daba0_infinity_landing_rejected_next_source
// address 0xdaba0  size 0x14a  instructions 959
// callers: fn_dcd50_enabled_2fx_close_menu_last
// calls:   fn_6eba0, fn_6ec6b, fn_6efac, fn_6f1a7, fn_6f23e, fn_6f341, fn_8fa0, fn_d6740, fn_d68d0, fn_d6b40, fn_d6d30, fn_d6da0, fn_d70e0, fn_d71a0, fn_d7540, fn_d7bc0, fn_d7e30, fn_d8600, fn_d8770, fn_d8870, fn_d92c0, fn_d93a0_primitivecomponent, fn_d9450, fn_d94e0, fn_d9510, fn_d9590, fn_d9650, fn_daad0, imp_1c980, imp_1c9b0
// str 0x10619b "Infinity event binding unavailable"
// str 0x1061be "Infinity transit teleport rejected"
// str 0x1061e1 "Infinity transit | chest %.0fm"
// str 0x106200 "Infinity landed | chest %.0fm"
// str 0x106222 "Enabled; close menu to start"
// str 0x10623f "FortPlayerPawn"
// str 0x10624e "Waiting for local player"
// str 0x106267 "Stopped: vehicle damaged; toggle Off"
// str 0x10628c "Waiting for a playable driver"
// str 0x1062aa "Actor"
// str 0x1062b0 "Waiting for occupied vehicle"
// str 0x1062cd "FortAthenaVehicle"
// str 0x1062df "FortPhysicsPawn"
// str 0x1062ef "GetHealth"
// str 0x1062f9 "Vehicle health unavailable; paused"
// str 0x10631c "Infinity vehicle class check failed"
// str 0x106340 "Vehicle physics body changed"
// str 0x10635d "BuildingContainer"
// str 0x10636f "Chest class unavailable"
// str 0x106387 "Default__KismetSystemLibrary"
// str 0x1063a4 "GetObjectName"
// str 0x1063b2 "KismetSystemLibrary"
// str 0x1063c6 "chest"
// str 0x1063cc "Scanning %d containers | %d opened"
// str 0x1063ef "Target outside farm range"
// str 0x106409 "FortControllerComponent_Interaction"
// str 0x10642d "GetComponentByClass"
// str 0x106441 "ServerAttemptInteract"
// str 0x106457 "Chest requests: %d | opened: %d"
// str 0x106477 "Chest interaction unavailable"
// str 0x106495 "Infinity: no simulated vehicle body"
// str 0x1064b9 "K2_GetActorRotation"
// str 0x1064cd "Infinity bounds binding unavailable"
// str 0x1064f1 "Infinity driver check failed"
// str 0x10650e "Infinity teleport binding unavailable"
// str 0x106534 "Infinity: all landing positions rejected"
// str 0x10655d "Infinity landing rejected; next source pose %d/3"
// global g_10621e (width 8)
// global g_107ed0 (width 8)
// global g_107ed8 (width 8)
// global g_107ee0 (width 8)
// global g_107ee8 (width 4)
// global g_107eec (width 4)
// global g_107ef0 (width 8)
// global g_108290 (width 8)
// global g_141920 (width 8)
// global g_141960 (width 8)
// global g_141970 (width 8)
// global g_141990 (width 8)
// global g_d6ee10 (width 16)
// global g_d6ee18 (width 8)
// global g_d6ee1c (width 4)
// global g_d6ee20 (width 8)
// global g_d6ee28 (width 8)
// global g_d6ee30 (width 8)
// global g_d6ee38 (width 8)
// global g_d6ee40 (width 4)
// global g_d6ee44 (width 4)
// global g_d6ee48 (width 4)
// global g_d6ee4c (width 4)
// global g_d6ee50 (width 4)
// global g_d6ee54 (width 4)
// global g_d6ee58 (width 4)
// global g_d6ee60 (width 8)
// global g_d6ee68 (width 8)
// global g_d6ee78 (width 4)
// global g_d6ee7c (width 1)
// global g_d6ee7d (width 2)
// global g_d6ee7e (width 1)
// global g_d6ee80 (width 8)
// global g_d6ee88 (width 4)
// global g_d6ee8c (width 4)
// global g_d6ee90 (width 8)
// global g_d6ee98 (width 8)
// global g_d702f0 (width 1)
// global g_d70300 (width 1)
// global g_dfceb0 (width 8)
// global g_e1e0c4 (width 4)
// global g_e1e0c8 (width 4)
// global g_e1e0cc (width 4)
// global g_e1e0d0 (width 4)
// global g_e1e0d4 (width 4)
// global g_e1e0dc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_daba0_infinity_landing_rejected_next_source(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* daba0 */ push(r15);
    /* daba2 */ push(r14);
    /* daba4 */ push(r13);
    /* daba6 */ push(r12);
    /* daba8 */ push(rbp);
    /* daba9 */ push(rbx);
    /* dabaa */ rsp -= 0x288;
    /* dabb1 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* dabb6 */ /* cmp *(u32*)(g_e1e0c4), 0x0 */
    /* dabbd */ /* asm: rbp, rax */
    /* dabbf */ if (/* ne */ flags) goto L_dac05;
    /* dabc1 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dabc6 */ eax = *(u32*)(g_e1e0c4);
    /* dabcc */ *(u64*)(g_d6ee38) &= 0x0;
    /* dabd4 */ eax |= *(u32*)(g_e1e0c8);
    /* dabda */ *(u8*)(g_d6ee7c) = 0x0;
    /* dabe1 */ *(u32*)(g_d6ee78) = 0x0;
    /* dabeb */ if (/* ne */ flags) goto L_dac05;
    /* dabed */ /* cmp *(u64*)(g_d6ee20), 0x0 */
    /* dabf5 */ if ((*(u64*)(g_d6ee20) == 0x0)) goto L_dabfc;
    /* dabf7 */ fn_d94e0(a0, a1, a2, a3, a4, a5);

    L_dabfc:
    /* dabfc */ rdi = (u64)&g_10621e;
    /* dac03 */ goto L_dac38;

    L_dac05:
    /* dac05 */ rax = *(u64*)(g_141970);
    /* dac0c */ /* cmp *(u8*)(rax), 0x0 */
    /* dac0f */ if ((*(u8*)(rax) == 0x0)) goto L_dac4e;
    /* dac11 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dac16 */ rsi = (u64)&g_10621e;
    /* dac1d */ rdi = (u64)&g_dfceb0;
    /* dac24 */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* dac29 */ /* test al, al */
    /* dac2b */ if (((al & al) == 0)) goto L_ext_dbdda; /* outside */
    /* dac31 */ rdi = (u64)&str_106222; /* "Enabled; close menu to start" */

    L_dac38:
    /* dac38 */ rsp += 0x288;
    /* dac3f */ pop(rbx);
    /* dac40 */ pop(rbp);
    /* dac41 */ pop(r12);
    /* dac43 */ pop(r13);
    /* dac45 */ pop(r14);
    /* dac47 */ pop(r15);
    /* dac49 */ return fn_daad0(a0, a1, a2, a3, a4, a5); /* tail */

    L_dac4e:
    /* dac4e */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* dac53 */ *(u64*)(rsp + 0x10) = rax;
    /* dac58 */ /* asm: rdi, rax */
    /* dac5a */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dac5f */ *(u64*)(rsp) &= 0x0;
    /* dac64 */ /* test eax, eax */
    /* dac66 */ if (((eax & eax) == 0)) goto L_dac78;
    /* dac68 */ rax = *(u64*)(rsp + 0x10);
    /* dac6d */ rax = *(u64*)(rax + 0x310);
    /* dac74 */ *(u64*)(rsp) = rax;

    L_dac78:
    /* dac78 */ esi ^= esi;
    /* dac7a */ rdi = (u64)&str_10623f; /* "FortPlayerPawn" */
    /* dac81 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dac86 */ rdi = *(u64*)(rsp);
    /* dac8a */ /* asm: rsi, rax */
    /* dac8c */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* dac91 */ /* test al, al */
    /* dac93 */ if (((al & al) == 0)) goto L_dacdc;
    /* dac95 */ rdi = *(u64*)(rsp);
    /* dac99 */ rsi = (u64)(rsp + 0x60);
    /* dac9e */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* daca3 */ /* test eax, eax */
    /* daca5 */ if (((eax & eax) == 0)) goto L_dacdc;
    /* daca7 */ rax = *(u64*)(g_141920);
    /* dacae */ r14 = *(u64*)(g_141990);
    /* dacb5 */ rdi = *(u64*)(rsp);
    /* dacb9 */ eax = *(u32*)(rax);
    /* dacbb */ rax += *(u64*)(r14);
    /* dacbe */ call rax;
    /* dacc0 */ /* test al, al */
    /* dacc2 */ if (((al & al) != 0)) goto L_dacdc;
    /* dacc4 */ fn_8fa0(a0, a1, a2, a3, a4, a5);
    /* dacc9 */ /* asm: r13, rax */
    /* daccb */ rdi = r13;
    /* dacce */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dacd3 */ /* test eax, eax */
    /* dacd5 */ if (((eax & eax) != 0)) goto L_ext_dacea; /* outside */
    /* dacd7 */ goto L_ext_dba4b;

    L_dacdc:
    /* dacdc */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dace1 */ rdi = (u64)&str_10624e; /* "Waiting for local player" */
    /* dace8 */ goto L_ext_dad2a;
    /* dacea */ /* cmp *(u64*)(g_d6ee20), r13 */
    /* dacf1 */ if ((*(u64*)(g_d6ee20) != r13)) goto L_ext_dacff; /* outside */
    /* dacf3 */ eax = *(u32*)(g_d6ee40);
    /* dacf9 */ /* cmp *(u32*)(r13 + 0xC), eax */
    /* dacfd */ if ((*(u32*)(r13 + 0xC) == eax)) goto L_ext_dad15; /* outside */
    /* dacff */ fn_d94e0(a0, a1, a2, a3, a4, a5);
    /* dad04 */ eax = *(u32*)(r13 + 0xC);
    /* dad08 */ *(u64*)(g_d6ee20) = r13;
    /* dad0f */ *(u32*)(g_d6ee40) = eax;
    /* dad15 */ /* cmp *(u8*)(g_d6ee7c), 0x0 */
    /* dad1c */ if ((*(u8*)(g_d6ee7c) == 0x0)) goto L_ext_dad34; /* outside */
    /* dad1e */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dad23 */ rdi = (u64)&str_106267; /* "Stopped: vehicle damaged; toggle Off" */
    /* dad2a */ fn_daad0(a0, a1, a2, a3, a4, a5);
    /* dad2f */ goto L_ext_dbdda;
    /* dad34 */ xmm6 = *(f64*)(rsp + 0x60);
    /* dad3a */ /* asm: xmm0, dword ptr [rip + 0xd43392] */
    /* dad42 */ /* asm: xmm0, qword ptr [rip + 0x2d196] */
    /* dad4a */ rax = *(u64*)(r14);
    /* dad4d */ xmm7 = *(f64*)(rsp + 0x68);
    /* dad53 */ *(f64*)(rsp + 0x20) = xmm6;
    /* dad59 */ r12 = *(u64*)(g_141960);
    /* dad60 */ xmm6 = *(f64*)(rsp + 0x70);
    /* dad66 */ rdx = (u64)(rax + 0xA3DA5E);
    /* dad6d */ *(f64*)(rsp + 0x28) = xmm7;
    /* dad73 */ *(f64*)(rsp + 0x30) = xmm6;
    /* dad79 */ *(u64*)(r12 + 0x3990) = rax;
    /* dad81 */ rax += 0xC225AE;
    /* dad87 */ /* cmp *(u32*)(g_e1e0c4), 0x0 */
    /* dad8e */ *(u64*)(r12 + 0x800) = rdx;
    /* dad96 */ *(u64*)(r12 + 0x3980) = rax;
    /* dad9e */ *(f64*)(r12 + 0x78) = xmm0;
    /* dada5 */ *(u8*)(g_d70300) = 0x1;
    /* dadac */ if (/* e */ flags) goto L_ext_dafeb; /* outside */
    /* dadb2 */ esi ^= esi;
    /* dadb4 */ rdi = (u64)&str_10623f; /* "FortPlayerPawn" */
    /* dadbb */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dadc0 */ rdi = *(u64*)(rsp);
    /* dadc4 */ /* asm: rsi, rax */
    /* dadc6 */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* dadcb */ /* test al, al */
    /* dadcd */ if (((al & al) != 0)) goto L_ext_dade0; /* outside */
    /* dadcf */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dadd4 */ rdi = (u64)&str_10628c; /* "Waiting for a playable driver" */
    /* daddb */ goto L_ext_dad2a;
    /* dade0 */ rax = *(u64*)(rsp);
    /* dade4 */ esi ^= esi;
    /* dade6 */ rdi = (u64)&str_1062aa; /* "Actor" */
    /* daded */ rbx = *(u64*)(rax + 0x2CF0);
    /* dadf4 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dadf9 */ /* asm: rsi, rax */
    /* dadfb */ rdi = rbx;
    /* dadfe */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* dae03 */ /* test al, al */
    /* dae05 */ if (((al & al) != 0)) goto L_ext_dae18; /* outside */
    /* dae07 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dae0c */ rdi = (u64)&str_1062b0; /* "Waiting for occupied vehicle" */
    /* dae13 */ goto L_ext_dad2a;
    /* dae18 */ /* cmp *(u64*)(g_d6ee38), rbx */
    /* dae1f */ if ((*(u64*)(g_d6ee38) != rbx)) goto L_ext_dae2c; /* outside */
    /* dae21 */ eax = *(u32*)(g_d6ee48);
    /* dae27 */ /* cmp *(u32*)(rbx + 0xC), eax */
    /* dae2a */ if ((*(u32*)(rbx + 0xC) == eax)) goto L_ext_dae31; /* outside */
    /* dae2c */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dae31 */ rsi = (u64)(rsp + 0x60);
    /* dae36 */ rdi = rbx;
    /* dae39 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* dae3e */ /* test eax, eax */
    /* dae40 */ if (((eax & eax) == 0)) goto L_ext_dba4b; /* outside */
    /* dae46 */ /* cmp *(u32*)(g_e1e0dc), 0x0 */
    /* dae4d */ if ((*(u32*)(g_e1e0dc) == 0x0)) goto L_ext_daf4f; /* outside */
    /* dae53 */ rax = (u64)&str_1062cd; /* "FortAthenaVehicle" */
    /* dae5a */ r15d ^= r15d;
    /* dae5d */ *(u32*)(rsp + 0x150) = 0xBF800000;
    /* dae68 */ *(u64*)(rsp + 0x180) = rax;
    /* dae70 */ rax = (u64)&str_1062df; /* "FortPhysicsPawn" */
    /* dae77 */ *(u64*)(rsp + 0x188) = rax;
    /* dae7f */ r8 = *(u64*)(rsp r15 + 0x180);
    /* dae87 */ esi ^= esi;
    /* dae89 */ rdi = r8;
    /* dae8c */ *(u64*)(rsp + 0x8) = r8;
    /* dae91 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dae96 */ rdi = rbx;
    /* dae99 */ /* asm: rsi, rax */
    /* dae9b */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* daea0 */ /* test al, al */
    /* daea2 */ if (((al & al) == 0)) goto L_ext_daec0; /* outside */
    /* daea4 */ push(0x1);
    /* daea6 */ pop(rcx);
    /* daea7 */ rsi = (u64)&str_1062ef; /* "GetHealth" */
    /* daeae */ push(0x4);
    /* daeb0 */ pop(rdx);
    /* daeb1 */ rdi = *(u64*)(rsp + 0x8);
    /* daeb6 */ fn_d9590(a0, a1, a2, a3, a4, a5);
    /* daebb */ /* test rax, rax */
    /* daebe */ if (((rax & rax) != 0)) goto L_ext_daecc; /* outside */
    /* daec0 */ /* cmp r15, 0x8 */
    /* daec4 */ if ((r15 == 0x8)) goto L_ext_daede; /* outside */
    /* daec6 */ push(0x8);
    /* daec8 */ pop(r15);
    /* daeca */ goto L_ext_dae7f;
    /* daecc */ rdx = (u64)(rsp + 0x150);
    /* daed4 */ /* asm: rsi, rax */
    /* daed6 */ rdi = rbx;
    /* daed9 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* daede */ xmm0 = *(f32*)(rsp + 0x150);
    /* daee7 */ xmm2 = 0;
    /* daeea */ /* asm: xmm0, xmm2 */
    /* daeed */ if (/* be */ flags) goto L_ext_daefc; /* outside */
    /* daeef */ xmm1 = *(f32*)(g_107ee8);
    /* daef7 */ /* asm: xmm1, xmm0 */
    /* daefa */ if (/* a */ flags) goto L_ext_daf0d; /* outside */
    /* daefc */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* daf01 */ rdi = (u64)&str_1062f9; /* "Vehicle health unavailable; paused" */
    /* daf08 */ goto L_ext_dad2a;
    /* daf0d */ /* cmp *(u64*)(g_d6ee38), rbx */
    /* daf14 */ if ((*(u64*)(g_d6ee38) != rbx)) goto L_ext_daf47; /* outside */
    /* daf16 */ eax = *(u32*)(rbx + 0xC);
    /* daf19 */ /* cmp *(u32*)(g_d6ee48), eax */
    /* daf1f */ if ((*(u32*)(g_d6ee48) != eax)) goto L_ext_daf47; /* outside */
    /* daf21 */ xmm1 = *(f32*)(g_d6ee78);
    /* daf29 */ /* asm: xmm1, xmm2 */
    /* daf2c */ if (/* be */ flags) goto L_ext_daf47; /* outside */
    /* daf2e */ /* asm: xmm1, dword ptr [rip + 0x2cfb6] */
    /* daf36 */ /* asm: xmm1, xmm0 */
    /* daf39 */ if (/* be */ flags) goto L_ext_daf47; /* outside */
    /* daf3b */ *(u8*)(g_d6ee7c) = 0x1;
    /* daf42 */ goto L_ext_dad1e;
    /* daf47 */ *(f32*)(g_d6ee78) = xmm0;
    /* daf4f */ eax = *(u32*)(rbx + 0xC);
    /* daf52 */ rdi = (u64)(r12 + 0x2EA8);
    /* daf5a */ *(u64*)(g_d6ee38) = rbx;
    /* daf61 */ rsi = (u64)(rsp + 0x180);
    /* daf69 */ *(u64*)(rsp + 0x180) = rbx;
    /* daf71 */ *(u32*)(g_d6ee48) = eax;
    /* daf77 */ rax = *(u64*)(r14);
    /* daf7a */ rax += 0xA3DA5E;
    /* daf80 */ call rax;
    /* daf82 */ rdi = rbx;
    /* daf85 */ fn_d6740(a0, a1, a2, a3, a4, a5);
    /* daf8a */ /* test al, al */
    /* daf8c */ if (((al & al) != 0)) goto L_ext_daf9f; /* outside */
    /* daf8e */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* daf93 */ rdi = (u64)&str_10631c; /* "Infinity vehicle class check failed" */
    /* daf9a */ goto L_ext_dad2a;
    /* daf9f */ /* cmp *(u8*)(g_d6ee7e), 0x0 */
    /* dafa6 */ if ((*(u8*)(g_d6ee7e) == 0x0)) goto L_ext_dafed; /* outside */
    /* dafa8 */ fn_d93a0_primitivecomponent(a0, a1, a2, a3, a4, a5);
    /* dafad */ /* test al, al */
    /* dafaf */ if (((al & al) != 0)) goto L_ext_dafc2; /* outside */
    /* dafb1 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dafb6 */ rdi = (u64)&str_106340; /* "Vehicle physics body changed" */
    /* dafbd */ goto L_ext_dad2a;
    /* dafc2 */ rdi = *(u64*)(g_d6ee38);
    /* dafc9 */ rsi = rbp;
    /* dafcc */ *(u8*)(g_d702f0) = 0x0;
    /* dafd3 */ fn_d71a0(a0, a1, a2, a3, a4, a5);
    /* dafd8 */ /* cmp *(u8*)(g_d702f0), 0x0 */
    /* dafdf */ if ((*(u8*)(g_d702f0) == 0x0)) goto L_ext_dafed; /* outside */
    /* dafe1 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dafe6 */ goto L_ext_db8e8;
    /* dafeb */ ebx ^= ebx;
    /* dafed */ rdi = *(u64*)(g_d6ee28);
    /* daff4 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* daff9 */ /* test eax, eax */
    /* daffb */ if (((eax & eax) != 0)) goto L_ext_db012; /* outside */
    /* daffd */ esi ^= esi;
    /* dafff */ rdi = (u64)&str_10635d; /* "BuildingContainer" */
    /* db006 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* db00b */ *(u64*)(g_d6ee28) = rax;
    /* db012 */ rdi = *(u64*)(g_d6ee28);
    /* db019 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* db01e */ /* test eax, eax */
    /* db020 */ if (((eax & eax) != 0)) goto L_ext_db033; /* outside */
    /* db022 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db027 */ rdi = (u64)&str_10636f; /* "Chest class unavailable" */
    /* db02e */ goto L_ext_dad2a;
    /* db033 */ /* cmp rbp, *(u64*)(g_d6ee60) */
    /* db03a */ if (((u64)rbp < (u64)*(u64*)(g_d6ee60))) goto L_ext_db0af; /* outside */
    /* db03c */ rdi = *(u64*)(g_d6ee10);
    /* db043 */ /* test rdi, rdi */
    /* db046 */ if (((rdi & rdi) == 0)) goto L_ext_db04d; /* outside */
    /* db048 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* db04d */ rsi = *(u64*)(g_d6ee28);
    /* db054 */ rdi = r13;
    /* db057 */ fn_6ec6b(a0, a1, a2, a3, a4, a5);
    /* db05c */ *(u32*)(g_d6ee4c) &= 0x0;
    /* db063 */ *(u64*)(g_d6ee10) = rax;
    /* db06a */ rax = (u64)(rbp + 0x1E8480);
    /* db071 */ *(u64*)(g_d6ee18) = rdx;
    /* db078 */ *(u64*)(g_d6ee60) = rax;
    /* db07f */ eax = *(u32*)(g_d6ee18);
    /* db085 */ /* cmp eax, 0x8000 */
    /* db08a */ if (((u32)eax > (u32)0x8000)) goto L_ext_db094; /* outside */
    /* db08c */ /* cmp eax, *(u32*)(g_d6ee1c) */
    /* db092 */ if (((s32)eax <= (s32)*(u32*)(g_d6ee1c))) goto L_ext_db0af; /* outside */
    /* db094 */ rdi = *(u64*)(g_d6ee10);
    /* db09b */ /* test rdi, rdi */
    /* db09e */ if (((rdi & rdi) == 0)) goto L_ext_db0a5; /* outside */
    /* db0a0 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* db0a5 */ xmm0 = 0;
    /* db0a8 */ *(v4f32*)(g_d6ee10) = xmm0;
    /* db0af */ rdi = *(u64*)(g_d6ee30);
    /* db0b6 */ /* test rdi, rdi */
    /* db0b9 */ if (((rdi & rdi) == 0)) goto L_ext_dbb5f; /* outside */
    /* db0bf */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* db0c4 */ /* test eax, eax */
    /* db0c6 */ if (((eax & eax) == 0)) goto L_ext_db0e7; /* outside */
    /* db0c8 */ rax = *(u64*)(g_d6ee30);
    /* db0cf */ ecx = *(u32*)(g_d6ee44);
    /* db0d5 */ /* cmp *(u32*)(rax + 0xC), ecx */
    /* db0d8 */ if ((*(u32*)(rax + 0xC) != ecx)) goto L_ext_db0e7; /* outside */
    /* db0da */ /* test *(u8*)(rax + 0xD12), 0x8 */
    /* db0e1 */ if (((*(u8*)(rax + 0xD12) & 0x8) == 0)) goto L_ext_db1b6; /* outside */
    /* db0e7 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db0ec */ rdi = *(u64*)(g_d6ee30);
    /* db0f3 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* db0f8 */ /* test eax, eax */
    /* db0fa */ if (((eax & eax) == 0)) goto L_ext_db11d; /* outside */
    /* db0fc */ rax = *(u64*)(g_d6ee30);
    /* db103 */ ecx = *(u32*)(g_d6ee44);
    /* db109 */ /* cmp *(u32*)(rax + 0xC), ecx */
    /* db10c */ if ((*(u32*)(rax + 0xC) != ecx)) goto L_ext_db11d; /* outside */
    /* db10e */ /* test *(u8*)(rax + 0xD12), 0x8 */
    /* db115 */ if (((*(u8*)(rax + 0xD12) & 0x8) == 0)) goto L_ext_db11d; /* outside */
    /* db117 */ *(u32*)(g_d6ee54)++;
    /* db11d */ *(u64*)(g_d6ee30) &= 0x0;
    /* db125 */ *(u32*)(g_d6ee58) &= 0x0;
    /* db12c */ *(u32*)(g_d6ee8c) &= 0x0;
    /* db133 */ goto L_ext_dbb5f;
    /* db138 */ rdx = *(u64*)(g_d6ee10);
    /* db13f */ rax = (s64)eax;
    /* db141 */ rsi = *(u64*)(g_d6ee28);
    /* db148 */ r12 = *(u64*)(rdx rax * 8);
    /* db14c */ rdi = r12;
    /* db14f */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* db154 */ *(u8*)(rsp + 0x43) = al;
    /* db158 */ /* test al, al */
    /* db15a */ if (((al & al) != 0)) goto L_ext_dbbcc; /* outside */
    /* db160 */ xmm6 = *(f64*)(rsp + 0x18);
    /* db166 */ *(f64*)(rsp + 0x8) = xmm6;
    /* db16c */ r12 = r13;
    /* db16f */ eax = *(u32*)(g_d6ee4c);
    /* db175 */ xmm5 = *(f64*)(rsp + 0x8);
    /* db17b */ r13 = r12;
    /* db17e */ eax++;
    /* db180 */ *(f64*)(rsp + 0x18) = xmm5;
    /* db186 */ *(u32*)(g_d6ee4c) = eax;
    /* db18c */ /* cmp *(u32*)(rsp + 0x44), eax */
    /* db190 */ if (((s32)*(u32*)(rsp + 0x44) > (s32)eax)) goto L_ext_db138; /* outside */
    /* db192 */ /* test r13, r13 */
    /* db195 */ if (((r13 & r13) == 0)) goto L_ext_db1b6; /* outside */
    /* db197 */ eax = *(u32*)(r13 + 0xC);
    /* db19b */ *(u64*)(g_d6ee30) = r13;
    /* db1a2 */ *(u32*)(g_d6ee58) &= 0x0;
    /* db1a9 */ *(u32*)(g_d6ee44) = eax;
    /* db1af */ *(u32*)(g_d6ee8c) &= 0x0;
    /* db1b6 */ rdi = *(u64*)(g_d6ee30);
    /* db1bd */ /* test rdi, rdi */
    /* db1c0 */ if (((rdi & rdi) != 0)) goto L_ext_db1f1; /* outside */
    /* db1c2 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db1c7 */ push(0x40);
    /* db1c9 */ r8d = *(u32*)(g_d6ee54);
    /* db1d0 */ eax ^= eax;
    /* db1d2 */ ecx = *(u32*)(g_d6ee18);
    /* db1d8 */ rdx = (u64)&str_1063cc; /* "Scanning %d containers | %d opened" */
    /* db1df */ pop(rsi);
    /* db1e0 */ rdi = (u64)&g_dfceb0;
    /* db1e7 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* db1ec */ goto L_ext_dbdda;
    /* db1f1 */ /* cmp rbp, *(u64*)(g_d6ee68) */
    /* db1f8 */ if (((u64)rbp < (u64)*(u64*)(g_d6ee68))) goto L_ext_dbdda; /* outside */
    /* db1fe */ rsi = (u64)(rsp + 0x90);
    /* db206 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* db20b */ /* test eax, eax */
    /* db20d */ if (((eax & eax) == 0)) goto L_ext_db57d; /* outside */
    /* db213 */ xmm5 = *(f64*)(rsp + 0x90);
    /* db21c */ rsp -= 0x20;
    /* db220 */ xmm4 = *(f64*)(rsp + 0xB8);
    /* db229 */ xmm3 = *(f64*)(rsp + 0xC0);
    /* db232 */ xmm0 = xmm5;
    /* db235 */ /* asm: xmm0, qword ptr [rsp + 0x80] */
    /* db23e */ *(f64*)(rsp + 0xC8) = xmm0;
    /* db247 */ xmm0 = xmm4;
    /* db24a */ /* asm: xmm0, qword ptr [rsp + 0x88] */
    /* db253 */ *(f64*)(rsp + 0xD0) = xmm0;
    /* db25c */ xmm0 = xmm3;
    /* db25f */ /* asm: xmm0, qword ptr [rsp + 0x90] */
    /* db268 */ *(f64*)(rsp + 0xD8) = xmm0;
    /* db271 */ rax = *(u64*)(rsp + 0xD8);
    /* db279 */ xmm0 = *(v4f32*)(rsp + 0xC8);
    /* db281 */ *(u64*)(rsp + 0x10) = rax;
    /* db286 */ *(v4f32*)(rsp) = xmm0;
    /* db28a */ fn_d9650(a0, a1, a2, a3, a4, a5);
    /* db28f */ edx = *(u32*)(g_e1e0c4);
    /* db295 */ rsp += 0x20;
    /* db299 */ r12 = xmm0;
    /* db29e */ /* test edx, edx */
    /* db2a0 */ if (((edx & edx) == 0)) goto L_ext_db2ac; /* outside */
    /* db2a2 */ /* asm: xmm0, dword ptr [rip + 0xd42e22] */
    /* db2aa */ goto L_ext_db2b4;
    /* db2ac */ xmm0 = *(f64*)(g_107ed0);
    /* db2b4 */ /* asm: xmm0, qword ptr [rip + 0x2cc24] */
    /* db2bc */ xmm6 = r12;
    /* db2c1 */ /* asm: xmm6, xmm0 */
    /* db2c5 */ if (/* be */ flags) goto L_ext_db2e0; /* outside */
    /* db2c7 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db2cc */ rdi = rbp;
    /* db2cf */ fn_d9510(a0, a1, a2, a3, a4, a5);
    /* db2d4 */ rdi = (u64)&str_1063ef; /* "Target outside farm range" */
    /* db2db */ goto L_ext_dad2a;
    /* db2e0 */ /* asm: xmm5, qword ptr [rsp + 0x20] */
    /* db2e6 */ /* asm: xmm4, qword ptr [rsp + 0x28] */
    /* db2ec */ rsp -= 0x20;
    /* db2f0 */ rax = (s32)*(u32*)(g_e1e0d0);
    /* db2f7 */ /* asm: xmm3, qword ptr [rsp + 0x50] */
    /* db2fd */ *(f64*)(rsp + 0xE0) = xmm5;
    /* db306 */ /* asm: rax, rax, 0x3e8 */
    /* db30d */ *(f64*)(rsp + 0xE8) = xmm4;
    /* db316 */ *(f64*)(rsp + 0xF0) = xmm3;
    /* db31f */ xmm0 = *(v4f32*)(rsp + 0xE0);
    /* db327 */ rax += rbp;
    /* db32a */ *(u64*)(g_d6ee68) = rax;
    /* db331 */ rax = *(u64*)(rsp + 0xF0);
    /* db339 */ *(v4f32*)(rsp) = xmm0;
    /* db33d */ *(u64*)(rsp + 0x10) = rax;
    /* db342 */ fn_d9650(a0, a1, a2, a3, a4, a5);
    /* db347 */ xmm1 = *(f64*)(g_107ef0);
    /* db34f */ rsp += 0x20;
    /* db353 */ /* asm: xmm1, xmm0 */
    /* db357 */ if (/* b */ flags) goto L_ext_db58a; /* outside */
    /* db35d */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db362 */ esi ^= esi;
    /* db364 */ rdi = (u64)&str_106409; /* "FortControllerComponent_Interaction" */
    /* db36b */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* db370 */ push(0x2);
    /* db372 */ pop(rcx);
    /* db373 */ rdi = (u64)&str_1062aa; /* "Actor" */
    /* db37a */ push(0x10);
    /* db37c */ /* asm: r12, rax */
    /* db37e */ pop(rdx);
    /* db37f */ rsi = (u64)&str_10642d; /* "GetComponentByClass" */
    /* db386 */ fn_d9590(a0, a1, a2, a3, a4, a5);
    /* db38b */ rdi = r12;
    /* db38e */ /* asm: r13, rax */
    /* db390 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* db395 */ /* test eax, eax */
    /* db397 */ if (((eax & eax) == 0)) goto L_ext_db571; /* outside */
    /* db39d */ /* test r13, r13 */
    /* db3a0 */ if (((r13 & r13) == 0)) goto L_ext_db571; /* outside */
    /* db3a6 */ rdi = *(u64*)(rsp + 0x10);
    /* db3ab */ rsi = r13;
    /* db3ae */ rbx = (u64)(rsp + 0x180);
    /* db3b6 */ *(u64*)(rsp + 0x188) &= 0x0;
    /* db3bf */ rdx = rbx;
    /* db3c2 */ *(u64*)(rsp + 0x180) = r12;
    /* db3ca */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* db3cf */ rdi = *(u64*)(rsp + 0x188);
    /* db3d7 */ rsi = r12;
    /* db3da */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* db3df */ /* test al, al */
    /* db3e1 */ if (((al & al) == 0)) goto L_ext_db571; /* outside */
    /* db3e7 */ r12 = *(u64*)(rsp + 0x188);
    /* db3ef */ /* test r12, r12 */
    /* db3f2 */ if (((r12 & r12) == 0)) goto L_ext_db571; /* outside */
    /* db3f8 */ push(0x6);
    /* db3fa */ rsi = (u64)&str_106441; /* "ServerAttemptInteract" */
    /* db401 */ pop(rcx);
    /* db402 */ edx ^= edx;
    /* db404 */ rdi = (u64)&str_106409; /* "FortControllerComponent_Interaction" */
    /* db40b */ r13 = *(u64*)(g_d6ee30);
    /* db412 */ fn_d9590(a0, a1, a2, a3, a4, a5);
    /* db417 */ /* asm: rsi, rax */
    /* db419 */ /* test rsi, rsi */
    /* db41c */ if (((rsi & rsi) == 0)) goto L_ext_db571; /* outside */
    /* db422 */ r9d = (u16)*(u16*)(rsi + 0xB6);
    /* db42a */ eax = (u64)(r9 - 0x1);
    /* db42e */ /* cmp eax, 0xFF */
    /* db433 */ if (((u32)eax > (u32)0xFF)) goto L_ext_db571; /* outside */
    /* db439 */ /* cmp *(u8*)(rsi + 0xB4), 0x6 */
    /* db440 */ if ((*(u8*)(rsi + 0xB4) != 0x6)) goto L_ext_db571; /* outside */
    /* db446 */ eax = *(u32*)(rsi + 0xB0);
    /* db44c */ eax = ~eax;
    /* db44e */ /* test eax, 0x200040 */
    /* db453 */ if (((eax & 0x200040) != 0)) goto L_ext_db571; /* outside */
    /* db459 */ rax = *(u64*)(rsi + 0x50);
    /* db45d */ edi ^= edi;
    /* db45f */ edx ^= edx;
    /* db461 */ r11 = (u64)&g_108290;
    /* db468 */ /* test rax, rax */
    /* db46b */ if (((rax & rax) == 0)) goto L_ext_db4c9; /* outside */
    /* db46d */ /* cmp edi, 0x20 */
    /* db470 */ if ((edi == 0x20)) goto L_ext_db4c9; /* outside */
    /* db472 */ rcx = *(u64*)(rax + 0x30);
    /* db476 */ ecx &= 0x480;
    /* db47c */ /* cmp rcx, 0x80 */
    /* db483 */ if ((rcx != 0x80)) goto L_ext_db4c1; /* outside */
    /* db485 */ /* cmp edx, 0x5 */
    /* db488 */ if (((s32)edx > (s32)0x5)) goto L_ext_db571; /* outside */
    /* db48e */ r10d = edx;
    /* db491 */ ecx = *(u32*)(r11 r10 * 4);
    /* db495 */ /* cmp *(u32*)(rax + 0x28), ecx */
    /* db498 */ if ((*(u32*)(rax + 0x28) != ecx)) goto L_ext_db571; /* outside */
    /* db49e */ r8d = *(u32*)(rax + 0x3C);
    /* db4a2 */ /* test r8d, r8d */
    /* db4a5 */ if (((r8d & r8d) /* s */)) goto L_ext_db571; /* outside */
    /* db4ab */ ecx += r8d;
    /* db4ae */ /* cmp r9d, ecx */
    /* db4b1 */ if (((s32)r9d < (s32)ecx)) goto L_ext_db571; /* outside */
    /* db4b7 */ *(u32*)(rsp r10 * 4 + 0x150) = r8d;
    /* db4bf */ edx++;
    /* db4c1 */ rax = *(u64*)(rax + 0x18);
    /* db4c5 */ edi++;
    /* db4c7 */ goto L_ext_db468;
    /* db4c9 */ /* cmp edx, 0x6 */
    /* db4cc */ if ((edx != 0x6)) goto L_ext_db571; /* outside */
    /* db4d2 */ push(0x40);
    /* db4d4 */ eax ^= eax;
    /* db4d6 */ pop(rcx);
    /* db4d7 */ rdi = rbx;
    /* db4da */ /* asm: dword ptr [rdi], eax */
    /* db4dc */ rax = (s32)*(u32*)(rsp + 0x150);
    /* db4e4 */ edx = *(u32*)(g_d6ee58);
    /* db4ea */ rdi = r12;
    /* db4ed */ rcx = (s32)*(u32*)(rsp + 0x158);
    /* db4f5 */ *(u64*)(rsp rax + 0x180) = r13;
    /* db4fd */ edx &= 0x1;
    /* db500 */ push(0x2);
    /* db502 */ pop(rax);
    /* db503 */ eax -= edx;
    /* db505 */ edx = *(u32*)(g_d6ee50);
    /* db50b */ *(u8*)(rsp rcx + 0x180) = al;
    /* db512 */ rax = (s32)*(u32*)(rsp + 0x164);
    /* db51a */ *(u32*)(rsp rax + 0x180) = edx;
    /* db521 */ rdx = (u64)(rsp + 0x180);
    /* db529 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* db52e */ eax = *(u32*)(g_d6ee50);
    /* db534 */ push(0x40);
    /* db536 */ rdx = (u64)&str_106457; /* "Chest requests: %d | opened: %d" */
    /* db53d */ r8d = *(u32*)(g_d6ee54);
    /* db544 */ pop(rsi);
    /* db545 */ rdi = (u64)&g_dfceb0;
    /* db54c */ ecx = (u64)(rax + 0x1);
    /* db54f */ eax ^= eax;
    /* db551 */ *(u32*)(g_d6ee58)++;
    /* db557 */ *(u32*)(g_d6ee50) = ecx;
    /* db55d */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* db562 */ /* cmp *(u32*)(g_d6ee58), 0x7 */
    /* db569 */ if (((s32)*(u32*)(g_d6ee58) <= (s32)0x7)) goto L_ext_dbdda; /* outside */
    /* db56f */ goto L_ext_db57d;
    /* db571 */ rdi = (u64)&str_106477; /* "Chest interaction unavailable" */
    /* db578 */ goto L_ext_dad2a;
    /* db57d */ rdi = rbp;
    /* db580 */ fn_d9510(a0, a1, a2, a3, a4, a5);
    /* db585 */ goto L_ext_dbdda;
    /* db58a */ /* test edx, edx */
    /* db58c */ if (((edx & edx) == 0)) goto L_ext_dbdda; /* outside */
    /* db592 */ /* test rbx, rbx */
    /* db595 */ if (((rbx & rbx) == 0)) goto L_ext_dbdda; /* outside */
    /* db59b */ rdi = rbx;
    /* db59e */ fn_d68d0(a0, a1, a2, a3, a4, a5);
    /* db5a3 */ /* asm: r13, rax */
    /* db5a5 */ rdi = r13;
    /* db5a8 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* db5ad */ /* test eax, eax */
    /* db5af */ if (((eax & eax) != 0)) goto L_ext_db5c2; /* outside */
    /* db5b1 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db5b6 */ rdi = (u64)&str_106495; /* "Infinity: no simulated vehicle body" */
    /* db5bd */ goto L_ext_dad2a;
    /* db5c2 */ /* cmp *(u64*)(g_d6ee80), r13 */
    /* db5c9 */ if ((*(u64*)(g_d6ee80) != r13)) goto L_ext_db5d4; /* outside */
    /* db5cb */ fn_d93a0_primitivecomponent(a0, a1, a2, a3, a4, a5);
    /* db5d0 */ /* test al, al */
    /* db5d2 */ if (((al & al) != 0)) goto L_ext_db5ea; /* outside */
    /* db5d4 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db5d9 */ eax = *(u32*)(r13 + 0xC);
    /* db5dd */ *(u64*)(g_d6ee80) = r13;
    /* db5e4 */ *(u32*)(g_d6ee88) = eax;
    /* db5ea */ rdi = (u64)(rsp + 0x150);
    /* db5f2 */ eax ^= eax;
    /* db5f4 */ push(0xC);
    /* db5f6 */ pop(rcx);
    /* db5f7 */ /* asm: dword ptr [rdi], eax */
    /* db5f9 */ rsi = (u64)&str_1064b9; /* "K2_GetActorRotation" */
    /* db600 */ rdi = (u64)(rsp + 0x180);
    /* db608 */ push(0xC);
    /* db60a */ pop(rcx);
    /* db60b */ /* asm: dword ptr [rdi], eax */
    /* db60d */ rdi = (u64)(rsp + 0xD8);
    /* db615 */ push(0x6);
    /* db617 */ pop(rcx);
    /* db618 */ /* asm: dword ptr [rdi], eax */
    /* db61a */ rdi = (u64)(rsp + 0xF0);
    /* db622 */ push(0x6);
    /* db624 */ pop(rcx);
    /* db625 */ /* asm: dword ptr [rdi], eax */
    /* db627 */ rdi = (u64)(rsp + 0x108);
    /* db62f */ push(0x6);
    /* db631 */ pop(rcx);
    /* db632 */ /* asm: dword ptr [rdi], eax */
    /* db634 */ push(0x1);
    /* db636 */ rdi = (u64)&str_1062aa; /* "Actor" */
    /* db63d */ pop(rcx);
    /* db63e */ push(0x18);
    /* db640 */ pop(rdx);
    /* db641 */ fn_d9590(a0, a1, a2, a3, a4, a5);
    /* db646 */ /* asm: r13, rax */
    /* db648 */ /* test r13, r13 */
    /* db64b */ if (((r13 & r13) == 0)) goto L_ext_db777; /* outside */
    /* db651 */ rsi = (u64)(rsp + 0x150);
    /* db659 */ rdi = rbx;
    /* db65c */ fn_d6b40(a0, a1, a2, a3, a4, a5);
    /* db661 */ /* test al, al */
    /* db663 */ if (((al & al) == 0)) goto L_ext_db777; /* outside */
    /* db669 */ rdi = *(u64*)(g_d6ee30);
    /* db670 */ rsi = (u64)(rsp + 0x180);
    /* db678 */ fn_d6b40(a0, a1, a2, a3, a4, a5);
    /* db67d */ /* test al, al */
    /* db67f */ if (((al & al) == 0)) goto L_ext_db777; /* outside */
    /* db685 */ rsp -= 0x20;
    /* db689 */ rax = *(u64*)(rsp + 0x180);
    /* db691 */ xmm0 = *(v4f32*)(rsp + 0x170);
    /* db699 */ *(u64*)(rsp + 0x10) = rax;
    /* db69e */ *(v4f32*)(rsp) = xmm0;
    /* db6a2 */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* db6a7 */ rsp += 0x20;
    /* db6ab */ /* test al, al */
    /* db6ad */ if (((al & al) == 0)) goto L_ext_db777; /* outside */
    /* db6b3 */ rsp -= 0x20;
    /* db6b7 */ rax = *(u64*)(rsp + 0x198);
    /* db6bf */ xmm0 = *(v4f32*)(rsp + 0x188);
    /* db6c7 */ *(u64*)(rsp + 0x10) = rax;
    /* db6cc */ *(v4f32*)(rsp) = xmm0;
    /* db6d0 */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* db6d5 */ rsp += 0x20;
    /* db6d9 */ /* test al, al */
    /* db6db */ if (((al & al) == 0)) goto L_ext_db777; /* outside */
    /* db6e1 */ rsp -= 0x20;
    /* db6e5 */ rax = *(u64*)(rsp + 0x1B0);
    /* db6ed */ xmm0 = *(v4f32*)(rsp + 0x1A0);
    /* db6f5 */ *(u64*)(rsp + 0x10) = rax;
    /* db6fa */ *(v4f32*)(rsp) = xmm0;
    /* db6fe */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* db703 */ rsp += 0x20;
    /* db707 */ /* test al, al */
    /* db709 */ if (((al & al) == 0)) goto L_ext_db777; /* outside */
    /* db70b */ rsp -= 0x20;
    /* db70f */ rax = *(u64*)(rsp + 0x1C8);
    /* db717 */ xmm0 = *(v4f32*)(rsp + 0x1B8);
    /* db71f */ *(u64*)(rsp + 0x10) = rax;
    /* db724 */ *(v4f32*)(rsp) = xmm0;
    /* db728 */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* db72d */ rsp += 0x20;
    /* db731 */ /* test al, al */
    /* db733 */ if (((al & al) == 0)) goto L_ext_db777; /* outside */
    /* db735 */ rdx = (u64)(rsp + 0x108);
    /* db73d */ rsi = r13;
    /* db740 */ rdi = rbx;
    /* db743 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* db748 */ rsp -= 0x20;
    /* db74c */ rdx = *(u64*)(rsp + 0x138);
    /* db754 */ xmm3 = *(v4f32*)(rsp + 0x128);
    /* db75c */ *(u64*)(rsp + 0x10) = rdx;
    /* db761 */ *(v4f32*)(rsp) = xmm3;
    /* db765 */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* db76a */ rsp += 0x20;
    /* db76e */ /* test al, al */
    /* db770 */ if (((al & al) != 0)) goto L_ext_db788; /* outside */
    /* db772 */ goto L_ext_dba4b;
    /* db777 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db77c */ rdi = (u64)&str_1064cd; /* "Infinity bounds binding unavailable" */
    /* db783 */ goto L_ext_dad2a;
    /* db788 */ xmm2 = *(f64*)(rsp + 0x20);
    /* db78e */ xmm4 = *(f64*)(rsp + 0x28);
    /* db794 */ rsp -= 0x30;
    /* db798 */ xmm5 = *(f64*)(rsp + 0x60);
    /* db79e */ ecx = *(u32*)(g_d6ee8c);
    /* db7a4 */ *(f64*)(rsp + 0xA8) = xmm2;
    /* db7ad */ *(f64*)(rsp + 0xB0) = xmm4;
    /* db7b6 */ *(f64*)(rsp + 0xB8) = xmm5;
    /* db7bf */ xmm0 = *(v4f32*)(rsp + 0xA8);
    /* db7c7 */ rax = *(u64*)(rsp + 0xB8);
    /* db7cf */ r9 = (u64)(rsp + 0x120);
    /* db7d7 */ *(v4f32*)(rsp + 0x18) = xmm3;
    /* db7dc */ r8 = (u64)(rsp + 0x108);
    /* db7e4 */ *(u64*)(rsp + 0x10) = rax;
    /* db7e9 */ *(v4f32*)(rsp) = xmm0;
    /* db7ed */ *(u64*)(rsp + 0x28) = rdx;
    /* db7f2 */ push(0x1);
    /* db7f4 */ pop(rdx);
    /* db7f5 */ rsi = (u64)(rsp + 0x1B0);
    /* db7fd */ rdi = (u64)(rsp + 0x180);
    /* db805 */ fn_d7bc0(a0, a1, a2, a3, a4, a5);
    /* db80a */ rdi = rbx;
    /* db80d */ *(u8*)(g_d702f0) = 0x0;
    /* db814 */ xmm0 = *(f64*)(rsp + 0x110);
    /* db81d */ /* asm: xmm0, qword ptr [rsp + 0x98] */
    /* db826 */ xmm2 = *(f64*)(rsp + 0x108);
    /* db82f */ /* asm: xmm2, qword ptr [rsp + 0x90] */
    /* db838 */ /* asm: xmm2, qword ptr [rsp + 0x180] */
    /* db841 */ xmm1 = xmm0;
    /* db844 */ xmm0 = *(f64*)(rsp + 0x118);
    /* db84d */ /* asm: xmm0, qword ptr [rsp + 0xa0] */
    /* db856 */ /* asm: xmm0, qword ptr [rsp + 0x190] */
    /* db85f */ /* asm: xmm1, qword ptr [rsp + 0x188] */
    /* db868 */ *(f64*)(rsp + 0x108) = xmm2;
    /* db871 */ *(f64*)(rsp + 0x118) = xmm0;
    /* db87a */ rax = *(u64*)(rsp + 0x118);
    /* db882 */ *(f64*)(rsp + 0x110) = xmm1;
    /* db88b */ xmm0 = *(v4f32*)(rsp + 0x108);
    /* db893 */ *(u64*)(rsp + 0x28) = rax;
    /* db898 */ rax = *(u64*)(rsp + 0xA0);
    /* db8a0 */ *(v4f32*)(rsp + 0x18) = xmm0;
    /* db8a5 */ xmm0 = *(v4f32*)(rsp + 0x90);
    /* db8ad */ *(u64*)(rsp + 0x10) = rax;
    /* db8b2 */ *(v4f32*)(rsp) = xmm0;
    /* db8b6 */ fn_d7540(a0, a1, a2, a3, a4, a5);
    /* db8bb */ rsp += 0x30;
    /* db8bf */ /* asm: r13d, eax */
    /* db8c1 */ /* test r13d, r13d */
    /* db8c4 */ if (((r13d & r13d) /* s */)) goto L_ext_db8cf; /* outside */
    /* db8c6 */ /* cmp *(u8*)(g_d702f0), 0x0 */
    /* db8cd */ if ((*(u8*)(g_d702f0) == 0x0)) goto L_ext_db8f4; /* outside */
    /* db8cf */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db8d4 */ /* cmp *(u8*)(g_d702f0), 0x0 */
    /* db8db */ rdi = (u64)&str_1061be; /* "Infinity transit teleport rejected" */
    /* db8e2 */ if (/* e */ flags) goto L_ext_dad2a; /* outside */
    /* db8e8 */ rdi = (u64)&str_10619b; /* "Infinity event binding unavailable" */
    /* db8ef */ goto L_ext_dad2a;
    /* db8f4 */ /* test r13d, r13d */
    /* db8f7 */ if (((r13d & r13d) != 0)) goto L_ext_dbb1e; /* outside */
    /* db8fd */ *(u64*)(rsp + 0x120) = 0x0;
    /* db909 */ rsp -= 0x20;
    /* db90d */ rdi = rbx;
    /* db910 */ *(u64*)(rsp + 0x148) = 0x0;
    /* db91c */ *(u64*)(rsp + 0x150) = 0x0;
    /* db928 */ rax = *(u64*)(rsp + 0x150);
    /* db930 */ xmm0 = *(v4f32*)(rsp + 0x140);
    /* db938 */ *(u64*)(rsp + 0x10) = rax;
    /* db93d */ *(v4f32*)(rsp) = xmm0;
    /* db941 */ fn_d6da0(a0, a1, a2, a3, a4, a5);
    /* db946 */ rsi = *(u64*)(rsp + 0x20);
    /* db94b */ rdi = *(u64*)(rsp + 0x30);
    /* db950 */ rdx = rbx;
    /* db953 */ rsp += 0x20;
    /* db957 */ *(u8*)(g_d6ee7d) = 0x1;
    /* db95e */ fn_d6d30(a0, a1, a2, a3, a4, a5);
    /* db963 */ /* test al, al */
    /* db965 */ if (((al & al) != 0)) goto L_ext_db978; /* outside */
    /* db967 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db96c */ rdi = (u64)&str_1064f1; /* "Infinity driver check failed" */
    /* db973 */ goto L_ext_dad2a;
    /* db978 */ *(u8*)(rsp + 0x5F) = 0x0;
    /* db97d */ rdx = (u64)(rsp + 0x5F);
    /* db982 */ rsp -= 0x20;
    /* db986 */ rdi = rbx;
    /* db989 */ rax = *(u64*)(rsp + 0x120);
    /* db991 */ xmm0 = *(v4f32*)(rsp + 0x110);
    /* db999 */ rsi = (u64)(rsp + 0xF8);
    /* db9a1 */ *(u64*)(rsp + 0x10) = rax;
    /* db9a6 */ *(v4f32*)(rsp) = xmm0;
    /* db9aa */ fn_d7e30(a0, a1, a2, a3, a4, a5);
    /* db9af */ rsp += 0x20;
    /* db9b3 */ /* test al, al */
    /* db9b5 */ if (((al & al) == 0)) goto L_ext_db9c7; /* outside */
    /* db9b7 */ /* cmp *(u8*)(rsp + 0x5F), 0x0 */
    /* db9bc */ if ((*(u8*)(rsp + 0x5F) == 0x0)) goto L_ext_db9c7; /* outside */
    /* db9be */ /* cmp *(u8*)(g_d702f0), 0x0 */
    /* db9c5 */ if ((*(u8*)(g_d702f0) == 0x0)) goto L_ext_dba36; /* outside */
    /* db9c7 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* db9cc */ ecx = *(u32*)(g_d6ee8c);
    /* db9d2 */ rdx = (u64)(rbp + 0x1E8480);
    /* db9d9 */ /* cmp *(u8*)(g_d702f0), 0x0 */
    /* db9e0 */ *(u64*)(g_d6ee68) = rdx;
    /* db9e7 */ rdi = (u64)&str_10650e; /* "Infinity teleport binding unavailable" */
    /* db9ee */ eax = (u64)(rcx + 0x1);
    /* db9f1 */ *(u32*)(g_d6ee8c) = eax;
    /* db9f7 */ if (/* ne */ flags) goto L_ext_dad2a; /* outside */
    /* db9fd */ /* cmp eax, 0x2 */
    /* dba00 */ if (((s32)eax <= (s32)0x2)) goto L_ext_dba16; /* outside */
    /* dba02 */ rdi = rbp;
    /* dba05 */ fn_d9510(a0, a1, a2, a3, a4, a5);
    /* dba0a */ rdi = (u64)&str_106534; /* "Infinity: all landing positions rejected" */
    /* dba11 */ goto L_ext_dad2a;
    /* dba16 */ push(0x40);
    /* dba18 */ ecx += 0x2;
    /* dba1b */ rdx = (u64)&str_10655d; /* "Infinity landing rejected; next source p" */
    /* dba22 */ pop(rsi);
    /* dba23 */ rdi = (u64)&g_dfceb0;
    /* dba2a */ eax ^= eax;
    /* dba2c */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* dba31 */ goto L_ext_dbdda;
    /* dba36 */ rsi = *(u64*)(rsp);
    /* dba3a */ rdi = *(u64*)(rsp + 0x10);
    /* dba3f */ rdx = rbx;
    /* dba42 */ fn_d6d30(a0, a1, a2, a3, a4, a5);
    /* dba47 */ /* test al, al */
    /* dba49 */ if (((al & al) != 0)) goto L_ext_dba55; /* outside */
    /* dba4b */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dba50 */ goto L_ext_dbdda;
    /* dba55 */ rax = *(u64*)(g_141960);
    /* dba5c */ rdi = rbx;
    /* dba5f */ xmm4 = *(f64*)(rsp + 0xE0);
    /* dba68 */ xmm3 = *(f64*)(rsp + 0xE8);
    /* dba71 */ xmm2 = *(f64*)(rsp + 0xF0);
    /* dba7a */ xmm1 = *(f64*)(rsp + 0xF8);
    /* dba83 */ xmm0 = *(f64*)(rsp + 0x100);
    /* dba8c */ xmm5 = *(f64*)(rsp + 0xD8);
    /* dba95 */ *(u8*)(rax + 0x2F68) = 0x1;
    /* dba9c */ *(f64*)(rax + 0x22EA8) = xmm4;
    /* dbaa4 */ *(f64*)(rax + 0x22EA0) = xmm5;
    /* dbaac */ *(f64*)(rax + 0x22EB0) = xmm3;
    /* dbab4 */ *(f64*)(rax + 0x22EC0) = xmm2;
    /* dbabc */ *(f64*)(rax + 0x22EC8) = xmm1;
    /* dbac4 */ *(f64*)(rax + 0x22ED0) = xmm0;
    /* dbacc */ fn_d70e0(a0, a1, a2, a3, a4, a5);
    /* dbad1 */ rsp -= 0x20;
    /* dbad5 */ rdi = rbx;
    /* dbad8 */ *(u64*)(rsp + 0x158) = 0x0;
    /* dbae4 */ *(u64*)(rsp + 0x160) = 0x0;
    /* dbaf0 */ *(u64*)(rsp + 0x168) = 0x0;
    /* dbafc */ rax = *(u64*)(rsp + 0x168);
    /* dbb04 */ xmm0 = *(v4f32*)(rsp + 0x158);
    /* dbb0c */ *(u64*)(rsp + 0x10) = rax;
    /* dbb11 */ *(v4f32*)(rsp) = xmm0;
    /* dbb15 */ fn_d6da0(a0, a1, a2, a3, a4, a5);
    /* dbb1a */ rsp += 0x20;
    /* dbb1e */ push(0x40);
    /* dbb20 */ /* test r13d, r13d */
    /* dbb23 */ pop(rsi);
    /* dbb24 */ xmm0 = r12;
    /* dbb29 */ rax = (u64)&str_1061e1; /* "Infinity transit | chest %.0fm" */
    /* dbb30 */ rdx = (u64)&str_106200; /* "Infinity landed | chest %.0fm" */
    /* dbb37 */ /* asm: xmm0, qword ptr [rip + 0x2c3a1] */
    /* dbb3f */ *(u16*)(g_d6ee7d) = 0x101;
    /* dbb48 */ if (/* ne */ flags) rdx = rax;
    /* dbb4c */ rdi = (u64)&g_dfceb0;
    /* dbb53 */ al = 0x1;
    /* dbb55 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* dbb5a */ goto L_ext_dbdda;
    /* dbb5f */ /* cmp *(u64*)(g_d6ee10), 0x0 */
    /* dbb67 */ if ((*(u64*)(g_d6ee10) == 0x0)) goto L_ext_db1b6; /* outside */
    /* dbb6d */ eax = *(u32*)(g_d6ee4c);
    /* dbb73 */ edx = *(u32*)(g_d6ee18);
    /* dbb79 */ ecx = (u64)(rax + 0x100);
    /* dbb7f */ /* cmp ecx, edx */
    /* dbb81 */ if (((s32)ecx <= (s32)edx)) edx = ecx;
    /* dbb84 */ /* cmp *(u32*)(g_e1e0c4), 0x0 */
    /* dbb8b */ *(u32*)(rsp + 0x44) = edx;
    /* dbb8f */ if (/* e */ flags) goto L_ext_dbba1; /* outside */
    /* dbb91 */ /* asm: xmm7, dword ptr [rip + 0xd42533] */
    /* dbb99 */ *(f64*)(rsp + 0x38) = xmm7;
    /* dbb9f */ goto L_ext_dbbaf;
    /* dbba1 */ xmm6 = *(f64*)(g_107ed0);
    /* dbba9 */ *(f64*)(rsp + 0x38) = xmm6;
    /* dbbaf */ xmm7 = *(f64*)(g_107ed8);
    /* dbbb7 */ r13d ^= r13d;
    /* dbbba */ r15 = (u64)&g_d6ee90;
    /* dbbc1 */ *(f64*)(rsp + 0x18) = xmm7;
    /* dbbc7 */ goto L_ext_db18c;
    /* dbbcc */ /* test *(u8*)(r12 + 0xD12), 0x8 */
    /* dbbd5 */ if (((*(u8*)(r12 + 0xD12) & 0x8) != 0)) goto L_ext_db160; /* outside */
    /* dbbdb */ edx = *(u32*)(r12 + 0xC);
    /* dbbe0 */ eax ^= eax;
    /* dbbe2 */ /* cmp r12, *(u64*)(r15 rax) */
    /* dbbe6 */ if ((r12 != *(u64*)(r15 rax))) goto L_ext_dbbff; /* outside */
    /* dbbe8 */ rcx = (u64)&g_d6ee98;
    /* dbbef */ /* cmp edx, *(u32*)(rcx rax) */
    /* dbbf2 */ if ((edx != *(u32*)(rcx rax))) goto L_ext_dbbff; /* outside */
    /* dbbf4 */ /* cmp rbp, *(u64*)(rax rcx + 0x8) */
    /* dbbf9 */ if (((u64)rbp < (u64)*(u64*)(rax rcx + 0x8))) goto L_ext_db160; /* outside */
    /* dbbff */ rax += 0x18;
    /* dbc03 */ /* cmp rax, 0xC00 */
    /* dbc09 */ if ((rax != 0xC00)) goto L_ext_dbbe2; /* outside */
    /* dbc0b */ rsi = (u64)(rsp + 0x138);
    /* dbc13 */ rdi = r12;
    /* dbc16 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* dbc1b */ /* test eax, eax */
    /* dbc1d */ if (((eax & eax) == 0)) goto L_ext_db160; /* outside */
    /* dbc23 */ xmm0 = *(f64*)(rsp + 0x138);
    /* dbc2c */ /* asm: xmm0, qword ptr [rsp + 0x60] */
    /* dbc32 */ rsp -= 0x20;
    /* dbc36 */ *(f64*)(rsp + 0x170) = xmm0;
    /* dbc3f */ xmm0 = *(f64*)(rsp + 0x160);
    /* dbc48 */ /* asm: xmm0, qword ptr [rsp + 0x88] */
    /* dbc51 */ *(f64*)(rsp + 0x178) = xmm0;
    /* dbc5a */ xmm0 = *(f64*)(rsp + 0x168);
    /* dbc63 */ /* asm: xmm0, qword ptr [rsp + 0x90] */
    /* dbc6c */ *(f64*)(rsp + 0x180) = xmm0;
    /* dbc75 */ rax = *(u64*)(rsp + 0x180);
    /* dbc7d */ xmm0 = *(v4f32*)(rsp + 0x170);
    /* dbc85 */ *(u64*)(rsp + 0x10) = rax;
    /* dbc8a */ *(v4f32*)(rsp) = xmm0;
    /* dbc8e */ fn_d9650(a0, a1, a2, a3, a4, a5);
    /* dbc93 */ xmm7 = *(f64*)(rsp + 0x38);
    /* dbc99 */ rsp += 0x20;
    /* dbc9d */ *(f64*)(rsp + 0x8) = xmm0;
    /* dbca3 */ /* asm: xmm7, xmm0 */
    /* dbca7 */ if (/* be */ flags) goto L_ext_db160; /* outside */
    /* dbcad */ xmm0 = *(f64*)(rsp + 0x38);
    /* dbcb3 */ /* asm: xmm0, qword ptr [rip + 0x2c225] */
    /* dbcbb */ /* asm: xmm0, xmmword ptr [rsp + 8] */
    /* dbcc1 */ if (/* b */ flags) goto L_ext_db160; /* outside */
    /* dbcc7 */ esi ^= esi;
    /* dbcc9 */ rdi = (u64)&str_106387; /* "Default__KismetSystemLibrary" */
    /* dbcd0 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dbcd5 */ push(0x2);
    /* dbcd7 */ pop(rcx);
    /* dbcd8 */ rdi = (u64)&str_1063b2; /* "KismetSystemLibrary" */
    /* dbcdf */ push(0x18);
    /* dbce1 */ /* asm: r14, rax */
    /* dbce3 */ pop(rdx);
    /* dbce4 */ rsi = (u64)&str_1063a4; /* "GetObjectName" */
    /* dbceb */ fn_d9590(a0, a1, a2, a3, a4, a5);
    /* dbcf0 */ rdi = r14;
    /* dbcf3 */ *(u64*)(rsp + 0x48) = rax;
    /* dbcf8 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dbcfd */ /* test eax, eax */
    /* dbcff */ if (((eax & eax) == 0)) goto L_ext_db160; /* outside */
    /* dbd05 */ rsi = *(u64*)(rsp + 0x48);
    /* dbd0a */ /* test rsi, rsi */
    /* dbd0d */ if (((rsi & rsi) == 0)) goto L_ext_db160; /* outside */
    /* dbd13 */ xmm0 = 0;
    /* dbd16 */ rdi = r14;
    /* dbd19 */ rdx = (u64)(rsp + 0x180);
    /* dbd21 */ *(u64*)(rsp + 0x180) = r12;
    /* dbd29 */ *(v4f32*)(rsp + 0x188) = xmm0;
    /* dbd31 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* dbd36 */ rdi = *(u64*)(rsp + 0x188);
    /* dbd3e */ /* test rdi, rdi */
    /* dbd41 */ if (((rdi & rdi) == 0)) goto L_ext_db160; /* outside */
    /* dbd47 */ esi = *(u32*)(rsp + 0x190);
    /* dbd4e */ eax = (u64)(rsi - 0x2);
    /* dbd51 */ /* cmp eax, 0xFD */
    /* dbd56 */ if (((u32)eax > (u32)0xFD)) goto L_ext_dbdb8; /* outside */
    /* dbd58 */ /* cmp esi, *(u32*)(rsp + 0x194) */
    /* dbd5f */ if (((s32)esi > (s32)*(u32*)(rsp + 0x194))) goto L_ext_dbdb8; /* outside */
    /* dbd61 */ eax ^= eax;
    /* dbd63 */ r9 = (u64)&str_1063c6; /* "chest" */
    /* dbd6a */ edx = (u64)(rax + 0x5);
    /* dbd6d */ /* cmp edx, esi */
    /* dbd6f */ if (((s32)edx >= (s32)esi)) goto L_ext_dbdb8; /* outside */
    /* dbd71 */ r8 = (u64)(rax rax);
    /* dbd75 */ r14b = *(u8*)(rsp + 0x43);
    /* dbd7a */ edx ^= edx;
    /* dbd7c */ r8 += rdi;
    /* dbd7f */ cx = *(u16*)(r8 rdx * 2);
    /* dbd84 */ r11d = (u64)(rcx - 0x41);
    /* dbd88 */ r10d = (u64)(rcx + 0x20);
    /* dbd8c */ /* cmp r11w, 0x1A */
    /* dbd91 */ if (((u16)r11w < (u16)0x1A)) ecx = r10d;
    /* dbd95 */ r10w = (s8)*(u8*)(r9 rdx);
    /* dbd9b */ /* cmp r10w, cx */
    /* dbd9f */ cl = ((r10w == cx) ? 1 : 0); /* sete */
    /* dbda2 */ rdx++;
    /* dbda5 */ r14d &= ecx;
    /* dbda8 */ /* cmp rdx, 0x5 */
    /* dbdac */ if ((rdx != 0x5)) goto L_ext_dbd7f; /* outside */
    /* dbdae */ rax++;
    /* dbdb1 */ /* test r14b, r14b */
    /* dbdb4 */ if (((r14b & r14b) == 0)) goto L_ext_dbd6a; /* outside */
    /* dbdb6 */ goto L_ext_dbdbb;
    /* dbdb8 */ r14d ^= r14d;
    /* dbdbb */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* dbdc0 */ /* test r14b, r14b */
    /* dbdc3 */ if (((r14b & r14b) != 0)) goto L_ext_db16f; /* outside */
    /* dbdc9 */ xmm4 = *(f64*)(rsp + 0x18);
    /* dbdcf */ *(f64*)(rsp + 0x8) = xmm4;
    /* dbdd5 */ goto L_ext_db16c;
    /* dbdda */ rsp += 0x288;
    /* dbde1 */ pop(rbx);
    /* dbde2 */ pop(rbp);
    /* dbde3 */ pop(r12);
    /* dbde5 */ pop(r13);
    /* dbde7 */ pop(r14);
    /* dbde9 */ pop(r15);
    /* dbdeb */ return rax;
}
