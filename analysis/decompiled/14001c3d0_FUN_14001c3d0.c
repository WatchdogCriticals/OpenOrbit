// FUN_14001c3d0 @ 14001c3d0 size=1098

void FUN_14001c3d0(ulonglong param_1,ulonglong param_2,undefined8 param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 auStack_68 [3];
  undefined2 auStack_65 [2];
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  
  if (param_1 == 0 && param_2 == 0) {
    local_42 = CONCAT11(0x30,(undefined1)local_42);
    lVar16 = 0x26;
    goto LAB_14001c7dc;
  }
  if (param_2 < (param_1 < 10000000000000000)) {
    lVar16 = 0x27;
    uVar21 = param_1;
joined_r0x00014001c725:
    if (999 < uVar21) {
LAB_14001c740:
      do {
        uVar19 = uVar21 / 10000;
        iVar20 = (int)uVar21 + (int)uVar19 * -10000;
        uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
        *(undefined2 *)(auStack_68 + lVar16 + -3) =
             *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
        *(undefined2 *)(auStack_68 + lVar16 + -1) =
             *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
        lVar16 = lVar16 + -4;
        bVar1 = 9999999 < uVar21;
        uVar21 = uVar19;
      } while (bVar1);
    }
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_1;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = SUB168(auVar2 * ZEXT816(0xd30baf9a1e626a6d),8);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_2;
    auVar13 = auVar3 * ZEXT816(0xd30baf9a1e626a6d) + auVar13;
    uVar22 = auVar13._8_8_;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_1;
    uVar18 = SUB168(auVar4 * ZEXT816(0x39a5652fb1137856),8);
    uVar21 = (ulonglong)CARRY8(SUB168(auVar4 * ZEXT816(0x39a5652fb1137856),0),auVar13._0_8_);
    uVar19 = uVar18 + uVar22;
    auVar12[8] = CARRY8(uVar18,uVar22) || CARRY8(uVar19,uVar21);
    auVar12._0_8_ = uVar19 + uVar21;
    auVar12._9_7_ = 0;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    auVar2 = auVar5 * ZEXT816(0x39a5652fb1137856) + auVar12 >> 0x33;
    uVar21 = auVar2._0_8_;
    param_1 = uVar21 * -10000000000000000 + param_1;
    iVar20 = (int)(param_1 / 10000);
    iVar17 = (int)param_1 + iVar20 * -10000;
    uVar15 = (uint)(iVar17 * 0x147b) >> 0x13;
    local_44 = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
    local_42 = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar17) * 2);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_1 / 10000;
    iVar20 = iVar20 + (SUB164(auVar6 * ZEXT816(0xd1b71758e2197),8) >> 1) * -10000;
    uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
    local_48 = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
    local_46 = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
    iVar20 = (int)(param_1 / 100000000) +
             (uint)((param_1 / 100000000) * 0xd1b71759 >> 0x2d) * -10000;
    uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
    local_4c = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
    local_4a = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
    iVar20 = (int)(param_1 / 1000000000000);
    uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
    local_50 = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
    local_4e = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
    uVar19 = auVar2._8_8_;
    if ((uVar21 < 10000000000000000) <= uVar19) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar21;
      uVar22 = SUB168(auVar7 * ZEXT816(0xd30baf9a1e626a6d),8);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar19;
      uVar18 = SUB168(auVar8 * ZEXT816(0xd30baf9a1e626a6d),0);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar21;
      auVar14._8_8_ = 0;
      auVar14._0_8_ =
           SUB168(auVar9 * ZEXT816(0x39a5652fb1137856),8) +
           SUB168(auVar8 * ZEXT816(0xd30baf9a1e626a6d),8) + (ulonglong)CARRY8(uVar18,uVar22) +
           (ulonglong)CARRY8(SUB168(auVar9 * ZEXT816(0x39a5652fb1137856),0),uVar18 + uVar22);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar19;
      auVar14 = auVar10 * ZEXT816(0x39a5652fb1137856) + auVar14;
      uVar19 = auVar14._8_8_ * 0x2000 | auVar14._0_8_ >> 0x33;
      uVar21 = uVar19 * -10000000000000000 + uVar21;
      iVar17 = (int)(uVar21 / 10000);
      iVar20 = (int)uVar21 + iVar17 * -10000;
      uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
      local_54 = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
      local_52 = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar21 / 10000;
      iVar17 = iVar17 + (SUB164(auVar11 * ZEXT816(0xd1b71758e2197),8) >> 1) * -10000;
      uVar15 = (uint)(iVar17 * 0x147b) >> 0x13;
      local_58 = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
      local_56 = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar17) * 2);
      iVar20 = (int)(uVar21 / 100000000) +
               (uint)((uVar21 / 100000000) * 0xd1b71759 >> 0x2d) * -10000;
      uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
      local_5c = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
      local_5a = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
      iVar20 = (int)(uVar21 / 1000000000000);
      uVar15 = (uint)(iVar20 * 0x147b) >> 0x13;
      local_60 = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar15 * 2);
      local_5e = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar15 * -100 + iVar20) * 2);
      lVar16 = 7;
      uVar21 = uVar19;
      goto joined_r0x00014001c725;
    }
    lVar16 = 0x17;
    if (999 < uVar21) goto LAB_14001c740;
  }
  if (9 < uVar21) {
    iVar20 = (int)uVar21;
    uVar15 = ((uint)(uVar21 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar21 = (ulonglong)uVar15;
    *(undefined2 *)(auStack_68 + lVar16 + -1) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar20 + uVar15 * -100 & 0xffff) * 2);
    lVar16 = lVar16 + -2;
  }
  if (uVar21 != 0) {
    auStack_68[lVar16] = (&DAT_140578201)[uVar21 * 2];
    lVar16 = lVar16 + -1;
  }
LAB_14001c7dc:
  FUN_140013c00(param_3,1,1,0,auStack_68 + lVar16 + 1,0x27 - lVar16);
  return;
}


