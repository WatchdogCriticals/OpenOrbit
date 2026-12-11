// FUN_140444780 @ 140444780 size=544

ulonglong FUN_140444780(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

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
  ulonglong in_RAX;
  longlong unaff_RBP;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  
  uVar12 = 0;
  uVar13 = 0;
  lVar15 = 0;
  if (param_3 == 0xd) {
    return *(longlong *)(unaff_RBP + 0xa8) * (*(ulonglong *)((longlong)param_1 + 5) >> 0x18);
  }
  for (; 0xf < param_3; param_3 = param_3 - 0x10) {
    uVar17 = uVar13 + param_1[1];
    uVar14 = uVar17 + CARRY8(uVar12,*param_1);
    lVar15 = lVar15 + 1 +
             (ulonglong)
             (CARRY8(uVar13,param_1[1]) || CARRY8(uVar17,(ulonglong)CARRY8(uVar12,*param_1)));
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(ulonglong *)(unaff_RBP + 0xa0);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar12 + *param_1;
    uVar13 = SUB168(auVar1 * auVar5,0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *(ulonglong *)(unaff_RBP + 0xa0);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar14;
    auVar9._8_8_ = *(ulonglong *)(unaff_RBP + 0xa0) * lVar15;
    auVar9._0_8_ = SUB168(auVar1 * auVar5,8);
    auVar9 = auVar2 * auVar6 + auVar9;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = auVar9._0_8_;
    uVar17 = auVar9._8_8_;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(unaff_RBP + 0xa8);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar12 + *param_1;
    auVar10 = auVar3 * auVar7 + auVar10;
    uVar16 = auVar10._0_8_;
    uVar12 = auVar10._8_8_;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(ulonglong *)(unaff_RBP + 0xa8);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar14;
    in_RAX = SUB168(auVar4 * auVar8,0);
    uVar14 = uVar17 + in_RAX;
    uVar18 = uVar14 + uVar12;
    uVar12 = *(ulonglong *)(unaff_RBP + 0xa8) * lVar15 +
             SUB168(auVar4 * auVar8,8) + (ulonglong)CARRY8(uVar17,in_RAX) +
             (ulonglong)CARRY8(uVar14,uVar12);
    uVar17 = uVar18 >> 2 | uVar12 << 0x3e;
    uVar14 = uVar17 + (uVar18 & 0xfffffffffffffffc);
    uVar11 = (uVar12 >> 2) + uVar12 + (ulonglong)CARRY8(uVar17,uVar18 & 0xfffffffffffffffc);
    uVar12 = uVar13 + uVar14;
    uVar17 = (ulonglong)CARRY8(uVar13,uVar14);
    uVar14 = uVar16 + uVar11;
    uVar13 = uVar14 + uVar17;
    lVar15 = (uVar18 & 3) + (ulonglong)(CARRY8(uVar16,uVar11) || CARRY8(uVar14,uVar17));
    param_1 = param_1 + 2;
  }
  if (param_3 != 0) {
    uVar17 = 0;
    uVar14 = 0;
    lVar15 = (longlong)param_1 + param_3;
    do {
      uVar14 = uVar14 << 8 | uVar17 >> 0x38;
      uVar17 = uVar17 << 8 ^ (ulonglong)*(byte *)(lVar15 + -1);
      lVar15 = lVar15 + -1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    in_RAX = *(longlong *)(unaff_RBP + 0xa8) * (uVar13 + uVar14 + (ulonglong)CARRY8(uVar12,uVar17));
  }
  return in_RAX;
}


