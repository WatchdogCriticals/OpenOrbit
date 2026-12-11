// FUN_140437fba @ 140437fba size=687

void FUN_140437fba(longlong *param_1,longlong param_2,int param_3,char param_4)

{
  undefined1 auVar1 [16];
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  char cVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  byte bVar28;
  int iVar29;
  ulonglong uVar30;
  byte bVar31;
  uint uVar32;
  longlong lVar33;
  bool bVar34;
  ulonglong uVar35;
  
  iVar29 = (param_3 + -0x433) * 0x4d105;
  cVar23 = (char)(param_3 + -0x433);
  if (param_4 == '\0') {
    iVar29 = iVar29 + -0x20000 >> 0x14;
    cVar23 = (char)((uint)(iVar29 * 0xfcad95 + 0xfcad95) >> 0x10) + cVar23;
    iVar20 = SUB164(ZEXT416(0x12eU - iVar29) * ZEXT816(0x924924928000000),8);
    uVar35 = *(ulonglong *)(&DAT_1405782c8 + (ulonglong)((0x12eU - iVar29) + iVar20 * -0x1c) * 8);
    uVar32 = iVar20 << 4;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulonglong *)(&DAT_1405783b0 + uVar32);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar35;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = SUB168(auVar6 * auVar16,8);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar35;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = *(ulonglong *)(&DAT_1405783a8 + uVar32);
    auVar25 = auVar7 * auVar17 + auVar26;
    uVar30 = auVar25._0_8_;
    if (-1 < auVar25._8_8_) {
      auVar25._8_8_ = auVar25._8_8_ * 2 | uVar30 >> 0x3f;
      auVar25._0_8_ = uVar30 * 2 | *(ulonglong *)(&DAT_1405783b0 + uVar32) * uVar35 >> 0x3f;
    }
    uVar35 = param_2 << (cVar23 + 7U & 0x3f);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar25._8_8_;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar35;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar25._0_8_ -
                   (ulonglong)
                   ((*(uint *)(&DAT_140578518 + (ulonglong)(0x124U - iVar29 >> 5) * 4) >>
                     (0x124U - iVar29 & 0x1f) & 1) != 0);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar35;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = SUB168(auVar9 * auVar19,8);
    auVar6 = auVar8 * auVar18 + auVar27 >> 6;
    uVar35 = auVar6._0_8_;
    uVar30 = auVar25._8_8_ >> (-cVar23 & 0x3fU);
    lVar33 = auVar6._8_8_ + (ulonglong)CARRY8(uVar30,uVar35);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar35;
    bVar31 = SUB161(auVar10 * ZEXT816(10),8) +
             (0x8000000000000001 < SUB168(auVar10 * ZEXT816(10),0));
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar35 - (uVar30 >> 1);
    bVar28 = SUB161(auVar11 * ZEXT816(10),8) + (1 < SUB168(auVar11 * ZEXT816(10),0));
    if (bVar28 < bVar31) {
      bVar28 = bVar31;
    }
    bVar34 = CARRY8(uVar30,uVar35) || uVar35 < uVar30 >> 1;
  }
  else {
    iVar29 = iVar29 >> 0x14;
    cVar23 = (char)((uint)(iVar29 * 0xfcad95 + 0xfcad95) >> 0x10) + cVar23;
    iVar20 = SUB164(ZEXT416(0x12eU - iVar29) * ZEXT816(0x924924928000000),8);
    uVar35 = *(ulonglong *)(&DAT_1405782c8 + (ulonglong)((0x12eU - iVar29) + iVar20 * -0x1c) * 8);
    uVar32 = iVar20 << 4;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(ulonglong *)(&DAT_1405783b0 + uVar32);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar35;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = SUB168(auVar1 * auVar12,8);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar35;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = *(ulonglong *)(&DAT_1405783a8 + uVar32);
    auVar21 = auVar2 * auVar13 + auVar22;
    uVar30 = auVar21._0_8_;
    if (-1 < auVar21._8_8_) {
      auVar21._8_8_ = auVar21._8_8_ * 2 | uVar30 >> 0x3f;
      auVar21._0_8_ = uVar30 * 2 | *(ulonglong *)(&DAT_1405783b0 + uVar32) * uVar35 >> 0x3f;
    }
    uVar35 = param_2 << (cVar23 + 7U & 0x3f);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = auVar21._8_8_;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar35;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar21._0_8_ -
                   (ulonglong)
                   ((*(uint *)(&DAT_140578518 + (ulonglong)(0x124U - iVar29 >> 5) * 4) >>
                     (0x124U - iVar29 & 0x1f) & 1) != 0);
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar35;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = SUB168(auVar4 * auVar15,8);
    auVar6 = auVar3 * auVar14 + auVar24 >> 6;
    uVar35 = auVar6._0_8_;
    uVar30 = (auVar21._8_8_ >> (-cVar23 & 0x3fU)) + (ulonglong)(~(uint)param_2 & 1);
    lVar33 = auVar6._8_8_ + (ulonglong)CARRY8(uVar30,uVar35);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar35;
    bVar28 = 2;
    if (uVar35 != 0x4000000000000000) {
      bVar28 = SUB161(auVar5 * ZEXT816(10),8) +
               (0x7ffffffffffffff9 < SUB168(auVar5 * ZEXT816(10),0));
    }
    bVar34 = CARRY8(uVar30,uVar35) || uVar35 < uVar30;
  }
  *param_1 = lVar33;
  *(int *)(param_1 + 1) = iVar29;
  *(byte *)((longlong)param_1 + 0xc) = bVar28;
  *(byte *)((longlong)param_1 + 0xd) = bVar34 ^ 1;
  return;
}


