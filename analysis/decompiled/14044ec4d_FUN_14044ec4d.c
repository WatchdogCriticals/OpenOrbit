// FUN_14044ec4d @ 14044ec4d size=657

undefined8
FUN_14044ec4d(longlong param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
             longlong *param_5,ulonglong param_6)

{
  ulonglong uVar1;
  ulonglong *puVar2;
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
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong *puVar35;
  ulonglong uVar36;
  longlong lVar37;
  ulonglong uVar38;
  bool bVar39;
  undefined1 auStack_40 [16];
  
  param_6 = param_6 & 0xffffffff;
  puVar35 = (ulonglong *)((ulonglong)(auStack_40 + param_6 * -8) & 0xfffffffffffffc00);
  for (puVar2 = (ulonglong *)
                ((longlong)puVar35 +
                ((ulonglong)(auStack_40 + (0x10 - (longlong)puVar35)) & 0xfffffffffffff000));
      puVar35 < puVar2; puVar2 = puVar2 + -0x200) {
  }
  puVar2[param_6 + 1] = (ulonglong)register0x00000020;
  lVar37 = *param_5;
  uVar36 = *param_3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *param_2;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar36;
  uVar30 = SUB168(auVar3 * auVar11,8);
  uVar29 = SUB168(auVar3 * auVar11,0);
  uVar33 = lVar37 * uVar29;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *param_4;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar33;
  uVar38 = param_2[1];
  uVar31 = SUB168(auVar4 * auVar12,8) + (ulonglong)CARRY8(uVar29,SUB168(auVar4 * auVar12,0));
  uVar29 = 1;
  while( true ) {
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar31;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar30;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar31;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar38;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar36;
    auVar22 = auVar5 * auVar13 + auVar22;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = auVar22._0_8_;
    uVar30 = auVar22._8_8_;
    uVar32 = uVar29 + 1;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_4[uVar29];
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar33;
    auVar6 = auVar6 * auVar14;
    if (uVar32 == param_6) break;
    uVar38 = param_2[uVar32];
    auVar21 = auVar6 + auVar19 + auVar21;
    uVar31 = auVar21._8_8_;
    puVar2[uVar29 - 1] = auVar21._0_8_;
    uVar29 = uVar32;
  }
  uVar38 = *param_2;
  auVar3 = auVar22 + auVar6 + auVar23;
  puVar2[uVar29 - 1] = auVar3._0_8_;
  puVar2[param_6 - 1] = auVar3._8_8_;
  puVar2[param_6] =
       (ulonglong)
       CARRY8(auVar6._8_8_ + (ulonglong)CARRY8(uVar31,auVar6._0_8_) +
              (ulonglong)CARRY8(uVar31 + auVar6._0_8_,auVar22._0_8_),uVar30);
  uVar36 = 1;
  do {
    uVar29 = param_3[uVar36];
    auVar24._8_8_ = 0;
    auVar24._0_8_ = *puVar2;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar38;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar29;
    auVar24 = auVar7 * auVar15 + auVar24;
    uVar30 = auVar24._0_8_;
    uVar33 = auVar24._8_8_;
    uVar34 = lVar37 * uVar30;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = *param_4;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar34;
    uVar38 = param_2[1];
    uVar32 = SUB168(auVar8 * auVar16,8) + (ulonglong)CARRY8(uVar30,SUB168(auVar8 * auVar16,0));
    uVar30 = puVar2[1];
    uVar31 = 1;
    while( true ) {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = uVar32;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uVar30;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar33;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = uVar32;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar38;
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uVar29;
      auVar27 = auVar9 * auVar17 + auVar26 + auVar27;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = auVar27._0_8_;
      uVar33 = auVar27._8_8_;
      uVar1 = uVar31 + 1;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = param_4[uVar31];
      auVar18._8_8_ = 0;
      auVar18._0_8_ = uVar34;
      auVar10 = auVar10 * auVar18;
      if (uVar1 == param_6) break;
      uVar38 = param_2[uVar1];
      auVar25 = auVar10 + auVar20 + auVar25;
      uVar30 = puVar2[uVar1];
      uVar32 = auVar25._8_8_;
      puVar2[uVar31 - 1] = auVar25._0_8_;
      uVar31 = uVar1;
    }
    uVar38 = *param_2;
    auVar3 = auVar27 + auVar10 + auVar28;
    uVar29 = puVar2[uVar1];
    puVar2[uVar31 - 1] = auVar3._0_8_;
    uVar30 = auVar3._8_8_;
    puVar2[param_6 - 1] = uVar30 + uVar29;
    puVar2[param_6] =
         (ulonglong)
         CARRY8(auVar10._8_8_ + (ulonglong)CARRY8(uVar32,auVar10._0_8_) +
                (ulonglong)CARRY8(uVar32 + auVar10._0_8_,auVar27._0_8_),uVar33) +
         (ulonglong)CARRY8(uVar30,uVar29);
    uVar36 = uVar36 + 1;
  } while (uVar36 < param_6);
  bVar39 = false;
  lVar37 = 0;
  uVar36 = *puVar2;
  uVar38 = param_6;
  do {
    uVar29 = (ulonglong)bVar39;
    uVar30 = uVar36 - param_4[lVar37];
    bVar39 = uVar36 < param_4[lVar37] || uVar30 < uVar29;
    *(ulonglong *)(param_1 + lVar37 * 8) = uVar30 - uVar29;
    uVar36 = puVar2[lVar37 + 1];
    lVar37 = lVar37 + 1;
    uVar38 = uVar38 - 1;
  } while (uVar38 != 0);
  lVar37 = 0;
  uVar38 = param_6;
  do {
    uVar29 = *(ulonglong *)(param_1 + lVar37 * 8);
    uVar30 = puVar2[lVar37];
    puVar2[lVar37] = param_6;
    *(ulonglong *)(param_1 + lVar37 * 8) =
         uVar30 & uVar36 - bVar39 | uVar29 & (uVar36 - bVar39 ^ 0xffffffffffffffff);
    lVar37 = lVar37 + 1;
    uVar38 = uVar38 - 1;
  } while (uVar38 != 0);
  return 1;
}


