// FUN_14043f5d0 @ 14043f5d0 size=508

/* WARNING: Removing unreachable block (ram,0x00014043f78a) */
/* WARNING: Removing unreachable block (ram,0x00014043f781) */
/* WARNING: Removing unreachable block (ram,0x00014043f793) */
/* WARNING: Removing unreachable block (ram,0x00014043f750) */
/* WARNING: Removing unreachable block (ram,0x00014043f73e) */
/* WARNING: Removing unreachable block (ram,0x00014043f6ca) */
/* WARNING: Removing unreachable block (ram,0x00014043f6c1) */
/* WARNING: Removing unreachable block (ram,0x00014043f6b8) */
/* WARNING: Removing unreachable block (ram,0x00014043f695) */
/* WARNING: Removing unreachable block (ram,0x00014043f68c) */
/* WARNING: Removing unreachable block (ram,0x00014043f683) */
/* WARNING: Removing unreachable block (ram,0x00014043f637) */
/* WARNING: Removing unreachable block (ram,0x00014043f640) */
/* WARNING: Removing unreachable block (ram,0x00014043f649) */
/* WARNING: Removing unreachable block (ram,0x00014043f747) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14043f5d0(undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined8 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  auVar14 = _DAT_140589460;
  auVar4 = _DAT_140589440;
  auVar13 = *param_1;
  if (param_2 == 0x100) {
    auVar11 = param_1[1];
    iVar9 = 7;
    *param_3 = auVar13;
    param_3[1] = auVar11;
    while( true ) {
      auVar12 = pshufb(auVar11,auVar4);
      auVar21 = aesenclast(auVar12,auVar14);
      uVar10 = auVar13._0_8_;
      auVar15._0_8_ = uVar10 << 0x20;
      auVar15._8_8_ = auVar13._8_8_ << 0x20 | uVar10 >> 0x20;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = (uVar10 >> 0x20) << 0x20 | uVar10 & 0xffffffff;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar10 << 0x20;
      auVar25._0_4_ = auVar14._0_4_ << 1;
      auVar25._4_4_ = auVar14._4_4_ << 1;
      auVar25._8_4_ = auVar14._8_4_ << 1;
      auVar25._12_4_ = auVar14._12_4_ << 1;
      auVar13 = auVar5 << 0x40 ^ auVar13 ^ auVar15 ^ auVar12 << 0x40 ^ auVar21;
      param_3[2] = auVar13;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) break;
      uVar16 = auVar13._12_4_;
      auVar22._4_4_ = uVar16;
      auVar22._0_4_ = uVar16;
      auVar22._8_4_ = uVar16;
      auVar22._12_4_ = uVar16;
      auVar12 = aesenclast(auVar22,(undefined1  [16])0x0);
      uVar10 = auVar11._0_8_;
      auVar17._0_8_ = uVar10 << 0x20;
      auVar17._8_8_ = auVar11._8_8_ << 0x20 | uVar10 >> 0x20;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = (uVar10 >> 0x20) << 0x20 | uVar10 & 0xffffffff;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar10 << 0x20;
      auVar11 = auVar12 ^ auVar21 << 0x40 ^ auVar11 ^ auVar17 ^ auVar14 << 0x40;
      param_3[3] = auVar11;
      auVar14 = auVar25;
      param_3 = param_3 + 2;
    }
    *(undefined4 *)param_3[3] = 0xd;
    uVar8 = 0;
  }
  else if (param_2 == 0x80) {
    iVar9 = 8;
    *param_3 = auVar13;
    pauVar6 = param_3 + 1;
    do {
      pauVar7 = pauVar6;
      auVar11 = pshufb(auVar13,auVar4);
      auVar12 = aesenclast(auVar11,auVar14);
      auVar23._0_4_ = auVar14._0_4_ << 1;
      auVar23._4_4_ = auVar14._4_4_ << 1;
      auVar23._8_4_ = auVar14._8_4_ << 1;
      auVar23._12_4_ = auVar14._12_4_ << 1;
      uVar10 = auVar13._0_8_;
      auVar18._0_8_ = uVar10 << 0x20;
      auVar18._8_8_ = auVar13._8_8_ << 0x20 | uVar10 >> 0x20;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = (uVar10 >> 0x20) << 0x20 | uVar10 & 0xffffffff;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar10 << 0x20;
      auVar13 = auVar12 ^ auVar1 << 0x40 ^ auVar13 ^ auVar18 ^ auVar11 << 0x40;
      *pauVar7 = auVar13;
      iVar9 = iVar9 + -1;
      pauVar6 = pauVar7 + 1;
      auVar14 = auVar23;
    } while (iVar9 != 0);
    auVar14 = pshufb(auVar13,auVar4);
    auVar14 = aesenclast(auVar14,_DAT_140589470);
    auVar24._0_4_ = (int)DAT_140589470 << 1;
    auVar24._4_4_ = DAT_140589470._4_4_ << 1;
    auVar24._8_4_ = DAT_140589470._8_4_ << 1;
    auVar24._12_4_ = DAT_140589470._12_4_ << 1;
    uVar10 = auVar13._0_8_;
    auVar19._0_8_ = uVar10 << 0x20;
    auVar19._8_8_ = auVar13._8_8_ << 0x20 | uVar10 >> 0x20;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (uVar10 >> 0x20) << 0x20 | uVar10 & 0xffffffff;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar10 << 0x20;
    auVar14 = auVar14 ^ auVar3 << 0x40 ^ auVar13 ^ auVar19 ^ auVar2 << 0x40;
    pauVar7[1] = auVar14;
    auVar13 = pshufb(auVar14,auVar4);
    auVar11 = aesenclast(auVar13,auVar24);
    uVar10 = auVar14._0_8_;
    auVar20._0_8_ = uVar10 << 0x20;
    auVar20._8_8_ = auVar14._8_8_ << 0x20 | uVar10 >> 0x20;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = (uVar10 >> 0x20) << 0x20 | uVar10 & 0xffffffff;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar10 << 0x20;
    pauVar7[2] = auVar11 ^ auVar4 << 0x40 ^ auVar14 ^ auVar20 ^ auVar13 << 0x40;
    *(undefined4 *)pauVar7[7] = 9;
    uVar8 = 0;
  }
  else {
    uVar8 = 0xfffffffffffffffe;
  }
  return uVar8;
}


