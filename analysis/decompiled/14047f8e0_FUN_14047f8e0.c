// FUN_14047f8e0 @ 14047f8e0 size=1729

/* WARNING: Removing unreachable block (ram,0x00014047fea5) */
/* WARNING: Removing unreachable block (ram,0x00014047fce2) */
/* WARNING: Removing unreachable block (ram,0x00014047fc4b) */
/* WARNING: Removing unreachable block (ram,0x00014047fb43) */
/* WARNING: Removing unreachable block (ram,0x00014047f9bc) */
/* WARNING: Removing unreachable block (ram,0x00014047f9a5) */
/* WARNING: Removing unreachable block (ram,0x00014047f953) */
/* WARNING: Removing unreachable block (ram,0x00014047f93b) */
/* WARNING: Removing unreachable block (ram,0x00014047f91c) */
/* WARNING: Removing unreachable block (ram,0x00014047f8fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14047f8e0(void)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong local_68;
  
  puVar1 = (uint *)cpuid_basic_info(0);
  uVar13 = *puVar1;
  uVar8 = *(ulonglong *)(puVar1 + 1);
  uVar6 = puVar1[3];
  uVar14 = 0;
  if (uVar13 != 0) {
    lVar2 = cpuid_Version_info(1);
    uVar9 = *(uint *)(lVar2 + 8);
    uVar7 = *(uint *)(lVar2 + 0xc);
    uVar14 = 0;
    if (uVar13 < 7) {
      local_68 = 0;
      uVar4 = 0;
      uVar15 = 0;
      uVar5 = 0;
    }
    else {
      lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar4 = *(uint *)(lVar2 + 8);
      puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
      uVar15 = *puVar1;
      uVar5 = puVar1[2];
      uVar14 = (ulonglong)*(uint *)(lVar2 + 4);
      local_68 = (ulonglong)*(uint *)(lVar2 + 0xc);
    }
    uVar16 = 0;
    piVar3 = (int *)cpuid(0x80000000);
    if (*piVar3 != 0) {
      lVar2 = cpuid(0x80000001);
      uVar16 = *(uint *)(lVar2 + 0xc);
    }
    uVar12 = (uint)uVar14;
    uVar11 = (uVar12 & 0x800) >> 4 |
             uVar12 >> 0xd & 0x40 | (uVar7 & 0x400000) >> 0xe | uVar7 >> 0xb & 4;
    uVar17 = local_68 << 0x16;
    uVar18 = (ulonglong)(uVar9 >> 0x12 & 0x20);
    uVar19 = ((ulonglong)uVar7 << 0x25 | (ulonglong)uVar9) & 0x1000000000000010 |
             (ulonglong)(uVar7 >> 0x19 & 1) | (ulonglong)(uVar7 & 0x20000000) << 0x19 |
             (ulonglong)(uVar7 >> 0x1c & 4) | uVar18;
    if ((local_68 & 0x800000) != 0) {
      lVar2 = cpuid(0x19);
      uVar11 = *(uint *)(lVar2 + 8);
      uVar18 = (ulonglong)(*(uint *)(lVar2 + 4) & 4);
    }
    uVar19 = (ulonglong)
             (uVar9 >> 0x13 & 0xc0 |
              uVar7 >> 9 & 0x800 | uVar7 >> 9 & 0x400 | uVar7 & 0x202 | (uVar7 & 1) << 8 |
              (uint)(uVar14 >> 0xf) & 8 | (uint)(uVar14 >> 0x10) & 0x2000) |
             (ulonglong)(uVar12 & 8) << 0x35 | uVar19 | (ulonglong)(uVar9 & 0x1000000) << 0x25 |
             (ulonglong)(uVar12 & 0x100) << 0x31 | (ulonglong)((uint)uVar17 & 0x40000000) |
             (ulonglong)((uint)uVar17 & 0x80000000) | uVar17 & 0x100000000 |
             (ulonglong)(uVar16 & 0x20) << 0x35;
    if ((uVar6 == 0x444d4163 && uVar8 == 0x69746e6568747541) ||
       (uVar10 = uVar8 ^ 0x6e65476e6f677948, uVar6 == 0x656e6975 && uVar10 == 0)) {
      uVar10 = (ulonglong)(uVar16 & 0x200000) << 0x26 | (ulonglong)((uVar16 & 0x40) << 6);
      uVar16 = uVar16 & 0x800;
      uVar19 = uVar19 | uVar10;
    }
    if ((~uVar7 & 0xc000000) == 0) {
      uVar9 = FUN_14037ce40(uVar10,uVar11,uVar18,uVar16);
      uVar18 = uVar19;
      if (((~uVar9 & 0x60000) == 0) &&
         (uVar18 = uVar19 | (ulonglong)(uVar5 & 0x100) << 0x27 |
                            (ulonglong)(uVar15 & 0x200000) << 0x19 |
                            (ulonglong)(uVar4 & 0x400000) << 0x17 |
                            (ulonglong)(uVar4 & 0x3000000) << 0x13, 0x1d < uVar13)) {
        puVar1 = (uint *)cpuid(0x1e);
        uVar16 = *puVar1;
        uVar18 = uVar18 | (ulonglong)(uVar16 & 0x100) << 0x2a |
                          (ulonglong)(uVar16 & 0x80) << 0x29 | (ulonglong)(uVar16 & 0x10) << 0x2d;
      }
      uVar19 = uVar18 | 0x8000000000000;
      if ((uVar5 & 0x200000) == 0) {
        uVar19 = uVar18;
      }
      if ((uVar9 & 0x80000) == 0) {
        uVar19 = uVar18;
      }
      if ((uVar9 & 6) == 6) {
        uVar18 = uVar19 | 0x4000000000000000;
        if (0xc < uVar13) {
          puVar1 = (uint *)cpuid_Processor_Extended_States_info(0xd);
          uVar18 = uVar19 | 0xc000000000000000;
          if ((*puVar1 & 1) == 0) {
            uVar18 = uVar19 | 0x4000000000000000;
          }
        }
        uVar18 = (ulonglong)(uVar15 & 0x800000) << 0xf |
                 (ulonglong)(uVar15 & 0x10) << 0x24 |
                 (ulonglong)((uVar12 & 0x20) << 10) |
                 (ulonglong)(uVar7 >> 0xe & 0x4000) | (ulonglong)(uVar7 & 0x1000) << 0x2b | uVar18;
        uVar19 = uVar18 | 0x40000000000;
        if ((uVar5 & 0x10) == 0) {
          uVar19 = uVar18;
        }
        uVar19 = (ulonglong)((uVar15 & 7) << 0x10) | (ulonglong)(uVar5 & 0x20) << 0x22 |
                 (ulonglong)(uVar5 & 0x400) << 0x1f | uVar19;
        if ((~uVar7 & 0x20001000) == 0 && (uVar9 & 0xe0) == 0xe0) {
          uVar19 = uVar19 | ((uint)(uVar14 >> 7) & 0x800000 |
                            (uint)(uVar14 >> 8) & 0x100000 |
                            (uint)(uVar14 >> 6) & 0x200000 |
                            (uint)(uVar14 >> 4) & 0x400000 |
                            (uVar12 & 0x200000) << 5 |
                            (uVar12 & 0x20000) * 0x80 + (uVar12 & 0x10000) * 8);
          uVar18 = uVar19 | 0x2000000;
          if (uVar14 < 0x80000000) {
            uVar18 = uVar19;
          }
          uVar13 = (uint)local_68;
          uVar19 = uVar17 & 0x600000000 |
                   (ulonglong)((uVar13 & 0x40) << 0x17 | (uVar13 & 2) << 0x1a) |
                   (ulonglong)((uVar13 & 0x4000) << 0xe) | (ulonglong)(uVar4 & 0x100) << 0x1c |
                   (ulonglong)(uVar4 & 0x800000) << 0xe | (ulonglong)(uVar15 & 0x20) << 0x1e |
                   uVar18;
          if ((uVar5 & 0x80000) != 0) {
            lVar2 = cpuid(0x24);
            uVar13 = -(uint)((*(uint *)(lVar2 + 4) & 0xfe) == 0);
            uVar9 = -(uint)((~uVar15 & 0x800010) != 0);
            uVar7 = -(uint)((uVar5 & 0x10) == 0);
            uVar19 = uVar19 | ((ulonglong)uVar7 & 0x100000) << 0x20 |
                              ~CONCAT44(uVar7,uVar7) &
                              (((ulonglong)uVar9 & 0x100000) << 0x20 |
                              ~CONCAT44(uVar9,uVar9) &
                              (~CONCAT44(uVar13,uVar13) & (ulonglong)DAT_14048e7a0 |
                              ((ulonglong)uVar13 & 0x100000) << 0x20));
          }
        }
      }
    }
    uVar14 = uVar19 & 0xfcffffffffffbfff;
    if ((uVar19 & 0x4000) != 0) {
      uVar14 = uVar19;
    }
    if (uVar6 != 0x6c65746e || uVar8 != 0x49656e69756e6547) {
      uVar14 = uVar19;
    }
  }
  DAT_1405cbcc8 = uVar14 | 0x8000000000000000;
  return uVar14;
}


