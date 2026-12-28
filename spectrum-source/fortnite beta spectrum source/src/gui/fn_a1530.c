// fn_a1530
// address 0xa1530  size 0x39  instructions 260
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_d59e0
// global g_e93b8 (width 4)
// global g_e93bc (width 4)
// global g_e93c0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a1530(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a1530 */ push(r13);
    /* a1532 */ push(r12);
    /* a1534 */ r12 = rdi;
    /* a1537 */ push(rbp);
    /* a1538 */ push(rbx);
    /* a1539 */ ebx = (u64)(rsi + 0x1F);
    /* a153c */ push(rdx);
    /* a153d */ ecx = *(u32*)(rdi + 0x4);
    /* a1540 */ ebx >>= 0x5;
    /* a1543 */ /* cmp ebx, ecx */
    /* a1545 */ if (((s32)ebx <= (s32)ecx)) goto L_ext_a15a5; /* outside */
    /* a1547 */ /* test ecx, ecx */
    /* a1549 */ if (((ecx & ecx) != 0)) goto L_a1555;
    /* a154b */ push(0x8);
    /* a154d */ pop(rbp);
    /* a154e */ /* cmp ebx, ebp */
    /* a1550 */ if (((s32)ebx >= (s32)ebp)) ebp = ebx;
    /* a1553 */ goto L_ext_a1569;

    L_a1555:
    /* a1555 */ eax = ecx;
    /* a1557 */ push(0x2);
    /* a1559 */ pop(rsi);
    /* a155a */ /* sign extend for idiv */
    /* a155b */ /* rax = rdx:rax s/ esi */
    /* a155d */ ebp = (u64)(rax rcx);
    /* a1560 */ /* cmp ebp, ebx */
    /* a1562 */ if (((s32)ebp < (s32)ebx)) ebp = ebx;
    /* a1565 */ /* cmp ecx, ebp */
    /* a1567 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_a15a5; /* outside */
    /* a1569 */ rdi = (s32)ebp;
    /* a156c */ rdi <<= 0x2;
    /* a1570 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a1575 */ rsi = *(u64*)(r12 + 0x8);
    /* a157a */ /* asm: r13, rax */
    /* a157c */ /* test rsi, rsi */
    /* a157f */ if (((rsi & rsi) == 0)) goto L_ext_a159b; /* outside */
    /* a1581 */ rdx = (s32)*(u32*)(r12);
    /* a1585 */ rdi = r13;
    /* a1588 */ rdx <<= 0x2;
    /* a158c */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a1591 */ rdi = *(u64*)(r12 + 0x8);
    /* a1596 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a159b */ *(u64*)(r12 + 0x8) = r13;
    /* a15a0 */ *(u32*)(r12 + 0x4) = ebp;
    /* a15a5 */ *(u32*)(r12) = ebx;
    /* a15a9 */ rdi = *(u64*)(r12 + 0x8);
    /* a15ae */ rdx = (s32)ebx;
    /* a15b1 */ esi ^= esi;
    /* a15b3 */ pop(rax);
    /* a15b4 */ rdx <<= 0x2;
    /* a15b8 */ pop(rbx);
    /* a15b9 */ pop(rbp);
    /* a15ba */ pop(r12);
    /* a15bc */ pop(r13);
    /* a15be */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
    /* a15d0 */ push(r15);
    /* a15d2 */ r9 = rdi;
    /* a15d5 */ push(r14);
    /* a15d7 */ push(r13);
    /* a15d9 */ push(r12);
    /* a15db */ push(rbp);
    /* a15dc */ push(rbx);
    /* a15dd */ push(rdx);
    /* a15de */ /* test rdi, rdi */
    /* a15e1 */ if (((rdi & rdi) != 0)) goto L_ext_a15ea; /* outside */
    /* a15e3 */ fn_86ee0(a0, a1, a2, a3, a4, a5);
    /* a15e8 */ /* asm: r9, rax */
    /* a15ea */ rax = 0x3F8000003F000000;
    /* a15f4 */ xmm9 = 0;
    /* a15f8 */ rsi = 0x3F0A3D713EF5C28F;
    /* a1602 */ r10 = 0x3F170A3D3E851EB8;
    /* a160c */ *(u64*)(r9 + 0x114) = rax;
    /* a1613 */ ebx = 0x7F;
    /* a1618 */ rax = 0x3D75C28F3D75C28F;
    /* a1622 */ rcx = 0x3F2B851F3F7AE148;
    /* a162c */ *(u64*)(r9 + 0x11C) = rax;
    /* a1633 */ rbx <<= 0x37;
    /* a1637 */ rax = 0x3F70A3D73D75C28F;
    /* a1641 */ r14 = 0x3F8000003F800000;
    /* a164b */ *(u64*)(r9 + 0x124) = rax;
    /* a1652 */ rax = 0x3DA3D70A3DA3D70A;
    /* a165c */ r15 = 0x3F0000003F000000;
    /* a1666 */ rdx = 0x3ECCCCCD3F7AE148;
    /* a1670 */ *(u64*)(r9 + 0x13C) = rax;
    /* a1677 */ rbp = (u64)(r9 + 0x1AC);
    /* a167e */ rax = 0x3F70A3D73DA3D70A;
    /* a1688 */ r13 = 0x3E9EB8523E9EB852;
    /* a1692 */ *(u64*)(r9 + 0x144) = rax;
    /* a1699 */ rdi = (u64)(r9 + 0x27C);
    /* a16a0 */ rax = 0x3EDC28F63EDC28F6;
    /* a16aa */ r11 = 0x3F8000003F7AE148;
    /* a16b4 */ *(u64*)(r9 + 0x14C) = rax;
    /* a16bb */ rax = 0x3E947AE13E23D70A;
    /* a16c5 */ *(u64*)(r9 + 0x16C) = rax;
    /* a16cc */ *(u64*)(r9 + 0x1AC) = rax;
    /* a16d3 */ rax = 0x3F8000003EF5C28F;
    /* a16dd */ *(u64*)(r9 + 0x1B4) = rax;
    /* a16e4 */ eax = 0xFC0A3D7;
    /* a16e9 */ rax <<= 0x22;
    /* a16ed */ *(u64*)(r9 + 0x174) = rsi;
    /* a16f4 */ rsi = 0x3D23D70A3D23D70A;
    /* a16fe */ *(u64*)(r9 + 0x1C4) = rax;
    /* a1705 */ rax = 0x3E0F5C293E0F5C29;
    /* a170f */ *(u64*)(r9 + 0x1CC) = rax;
    /* a1716 */ rax = 0x3F8000003E0F5C29;
    /* a1720 */ *(u64*)(r9 + 0x1D4) = rax;
    /* a1727 */ rax = 0x3CA3D70A3CA3D70A;
    /* a1731 */ *(u64*)(r9 + 0x1DC) = rax;
    /* a1738 */ rax = 0x3F07AE143CA3D70A;
    /* a1742 */ *(u64*)(r9 + 0x1E4) = rax;
    /* a1749 */ rax = 0x3F8000003E9EB852;
    /* a1753 */ *(u64*)(r9 + 0x1F4) = rax;
    /* a175a */ rax = 0x3ED1EB853ED1EB85;
    /* a1764 */ *(u64*)(r9 + 0x1FC) = rax;
    /* a176b */ rax = 0x3F8000003ED1EB85;
    /* a1775 */ *(u64*)(r9 + 0x19C) = rsi;
    /* a177c */ rsi = 0x3F8000003D23D70A;
    /* a1786 */ *(u64*)(r9 + 0x204) = rax;
    /* a178d */ rax = 0x3F028F5C3F028F5C;
    /* a1797 */ *(u64*)(r9 + 0x194) = rcx;
    /* a179e */ *(u64*)(r9 + 0xFC) = r14;
    /* a17a5 */ *(u64*)(r9 + 0x104) = r14;
    /* a17ac */ *(u64*)(r9 + 0x10C) = r15;
    /* a17b3 */ *(u64*)(r9 + 0x154) = r15;
    /* a17ba */ *(u64*)(r9 + 0x184) = rdx;
    /* a17c1 */ *(u64*)(r9 + 0x1A4) = rsi;
    /* a17c8 */ rsi = rbp;
    /* a17cb */ *(u64*)(r9 + 0x1EC) = r13;
    /* a17d2 */ *(u64*)(r9 + 0x17C) = r10;
    /* a17d9 */ *(u64*)(r9 + 0x18C) = r10;
    /* a17e0 */ *(v4f32*)(r9 + 0x12C) = xmm9;
    /* a17e8 */ *(v4f32*)(r9 + 0x15C) = xmm9;
    /* a17f0 */ *(u64*)(r9 + 0x1BC) &= 0x0;
    /* a17f8 */ *(u64*)(r9 + 0x20C) = rax;
    /* a17ff */ xmm0 = *(v4f32*)(r9 + 0x14C);
    /* a1807 */ rax = 0x3F8000003F028F5C;
    /* a1811 */ *(u64*)(r9 + 0x214) = rax;
    /* a1818 */ rax = 0x3F051EB83E75C28F;
    /* a1822 */ *(u64*)(r9 + 0x22C) = rax;
    /* a1829 */ rax = 0x3F8000003F6147AE;
    /* a1833 */ *(u64*)(r9 + 0x234) = rax;
    /* a183a */ rax = 0x3F07AE143D75C28F;
    /* a1844 */ *(u64*)(r9 + 0x26C) = rax;
    /* a184b */ rax = 0x3E9EB8523F7AE148;
    /* a1855 */ *(u64*)(r9 + 0x284) = rax;
    /* a185c */ rax = 0x3F4CCCCD3F7AE148;
    /* a1866 */ *(u64*)(r9 + 0x294) = rax;
    /* a186d */ rax = 0x3ECCCCCD3DCCCCCD;
    /* a1877 */ *(u64*)(r9 + 0x2BC) = rax;
    /* a187e */ *(u64*)(r9 + 0x2CC) = rax;
    /* a1885 */ rax = 0x3F8000003F400000;
    /* a188f */ *(u64*)(r9 + 0x28C) = r10;
    /* a1896 */ *(u64*)(r9 + 0x2D4) = rax;
    /* a189d */ rax = 0x3E4CCCCD3F7AE148;
    /* a18a7 */ *(v4f32*)(r9 + 0x2AC) = xmm0;
    /* a18af */ xmm0 = *(v4f32*)(r9 + 0x28C);
    /* a18b7 */ *(u64*)(r9 + 0x254) = rdx;
    /* a18be */ rdx = 0x3F47AE143F400000;
    /* a18c8 */ *(u64*)(r9 + 0x2E4) = rax;
    /* a18cf */ rax = 0x3F7333333F7AE148;
    /* a18d9 */ *(u64*)(r9 + 0x2C4) = rdx;
    /* a18e0 */ *(u64*)(r9 + 0x2F4) = rcx;
    /* a18e7 */ *(u64*)(r9 + 0x304) = rax;
    /* a18ee */ *(u64*)(r9 + 0x21C) = r10;
    /* a18f5 */ *(u64*)(r9 + 0x224) = r11;
    /* a18fc */ *(u64*)(r9 + 0x23C) = r10;
    /* a1903 */ *(u64*)(r9 + 0x244) = r11;
    /* a190a */ *(u64*)(r9 + 0x24C) = r10;
    /* a1911 */ *(u64*)(r9 + 0x25C) = r10;
    /* a1918 */ *(u64*)(r9 + 0x264) = r11;
    /* a191f */ *(u64*)(r9 + 0x274) = r11;
    /* a1926 */ *(u64*)(r9 + 0x27C) = r10;
    /* a192d */ *(u64*)(r9 + 0x29C) = r10;
    /* a1934 */ *(u64*)(r9 + 0x2A4) = r11;
    /* a193b */ *(u64*)(r9 + 0x2DC) = r10;
    /* a1942 */ *(u64*)(r9 + 0x2EC) = r10;
    /* a1949 */ *(u64*)(r9 + 0x2FC) = r10;
    /* a1950 */ *(v4f32*)(r9 + 0x30C) = xmm0;
    /* a1958 */ xmm0 = *(f32*)(g_e93b8);
    /* a1960 */ fn_9e810(a0, a1, a2, a3, a4, a5);
    /* a1965 */ rsi = rbp;
    /* a1968 */ rdi = (u64)(r9 + 0x29C);
    /* a196f */ rbp = (u64)(r9 + 0x19C);
    /* a1976 */ *(f64*)(r9 + 0x31C) = xmm0;
    /* a197f */ xmm0 = *(f32*)(g_e93bc);
    /* a1987 */ *(f64*)(r9 + 0x324) = xmm1;
    /* a1990 */ fn_9e810(a0, a1, a2, a3, a4, a5);
    /* a1995 */ xmm10 = *(v4f32*)(r9 + 0x29C);
    /* a199d */ rsi = rbp;
    /* a19a0 */ rdi = (u64)(r9 + 0x31C);
    /* a19a7 */ *(f64*)(r9 + 0x32C) = xmm0;
    /* a19b0 */ xmm0 = *(f32*)(g_e93b8);
    /* a19b8 */ *(f64*)(r9 + 0x334) = xmm1;
    /* a19c1 */ *(v4f32*)(r9 + 0x33C) = xmm10;
    /* a19c9 */ fn_9e810(a0, a1, a2, a3, a4, a5);
    /* a19ce */ rsi = rbp;
    /* a19d1 */ rdi = (u64)(r9 + 0x32C);
    /* a19d8 */ *(f64*)(r9 + 0x34C) = xmm0;
    /* a19e1 */ xmm0 = *(f32*)(g_e93c0);
    /* a19e9 */ *(f64*)(r9 + 0x354) = xmm1;
    /* a19f2 */ fn_9e810(a0, a1, a2, a3, a4, a5);
    /* a19f7 */ *(u64*)(r9 + 0x36C) = r15;
    /* a19fe */ rax = 0x3F1C28F63F1C28F6;
    /* a1a08 */ rcx = 0x3F3333333F666666;
    /* a1a12 */ *(u64*)(r9 + 0x37C) = rax;
    /* a1a19 */ rax = 0x3F8000003F1C28F6;
    /* a1a23 */ rdx = 0x3F19999A3F800000;
    /* a1a2d */ rsi = 0x3F8000003E4CCCCD;
    /* a1a37 */ *(u64*)(r9 + 0x384) = rax;
    /* a1a3e */ rax = 0x3EDC28F63F800000;
    /* a1a48 */ *(u64*)(r9 + 0x38C) = rax;
    /* a1a4f */ rax = 0x3F8000003EB33333;
    /* a1a59 */ *(u64*)(r9 + 0x394) = rax;
    /* a1a60 */ *(u64*)(r9 + 0x3D4) = rax;
    /* a1a67 */ rax = 0x3E6B851F3E6B851F;
    /* a1a71 */ *(u64*)(r9 + 0x3DC) = rax;
    /* a1a78 */ rax = 0x3F8000003E800000;
    /* a1a82 */ *(u64*)(r9 + 0x3E4) = rax;
    /* a1a89 */ rax = 0x3D75C28F3F800000;
    /* a1a93 */ *(u64*)(r9 + 0x39C) = rcx;
    /* a1a9a */ rcx = 0x3E428F5C3E428F5C;
    /* a1aa4 */ *(u64*)(r9 + 0x404) = rax;
    /* a1aab */ rax = 0x3EB333333F7AE148;
    /* a1ab5 */ *(u64*)(r9 + 0x3A4) = rbx;
    /* a1abc */ *(u64*)(r9 + 0x3B4) = rbx;
    /* a1ac3 */ rbx = 0x3E4CCCCD3F4CCCCD;
    /* a1acd */ *(u64*)(r9 + 0x3CC) = r13;
    /* a1ad4 */ *(u64*)(r9 + 0x3FC) = r14;
    /* a1adb */ *(u64*)(r9 + 0x374) = 0x3F000000;
    /* a1ae6 */ *(u64*)(r9 + 0x3AC) = rdx;
    /* a1aed */ *(u64*)(r9 + 0x3BC) = rcx;
    /* a1af4 */ *(u64*)(r9 + 0x3C4) = rsi;
    /* a1afb */ *(u64*)(r9 + 0x41C) = r10;
    /* a1b02 */ *(f64*)(r9 + 0x35C) = xmm0;
    /* a1b0b */ *(f64*)(r9 + 0x364) = xmm1;
    /* a1b14 */ *(v4f32*)(r9 + 0x3EC) = xmm9;
    /* a1b1c */ *(v4f32*)(r9 + 0x40C) = xmm10;
    /* a1b24 */ *(u64*)(r9 + 0x424) = rax;
    /* a1b2b */ eax = 0x1FB33333;
    /* a1b30 */ rax <<= 0x21;
    /* a1b34 */ *(u64*)(r9 + 0x42C) = r14;
    /* a1b3b */ *(u64*)(r9 + 0x434) = rax;
    /* a1b42 */ rax = 0x3F3333333F800000;
    /* a1b4c */ *(u64*)(r9 + 0x454) = rax;
    /* a1b53 */ rax = 0x3F4CCCCD3F4CCCCD;
    /* a1b5d */ *(u64*)(r9 + 0x45C) = rax;
    /* a1b64 */ *(u64*)(r9 + 0x46C) = rax;
    /* a1b6b */ rax = 0x3EB333333F4CCCCD;
    /* a1b75 */ *(u64*)(r9 + 0x43C) = r10;
    /* a1b7c */ *(u64*)(r9 + 0x444) = r11;
    /* a1b83 */ *(u64*)(r9 + 0x44C) = r14;
    /* a1b8a */ *(u64*)(r9 + 0x464) = rbx;
    /* a1b91 */ *(u64*)(r9 + 0x474) = rax;
    /* a1b98 */ pop(rax);
    /* a1b99 */ pop(rbx);
    /* a1b9a */ pop(rbp);
    /* a1b9b */ pop(r12);
    /* a1b9d */ pop(r13);
    /* a1b9f */ pop(r14);
    /* a1ba1 */ pop(r15);
    /* a1ba3 */ return rax;
}
