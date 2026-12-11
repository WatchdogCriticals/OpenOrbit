// FUN_1403971d6 @ 1403971d6 size=506

void FUN_1403971d6(ulonglong *param_1,ulonglong *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar3 = param_2[3];
  uVar12 = uVar3 * 0x40;
  if (0x7ffffffffffffff8 < uVar12 || uVar3 >> 0x3a != 0) {
    uVar8 = 0;
LAB_140397217:
    FUN_14046a627(uVar8,uVar12);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if (uVar12 == 0) {
    uVar6 = 8;
    uVar7 = 0;
  }
  else {
    uVar6 = FUN_140361f10(0,uVar12);
    uVar7 = uVar3;
    if (uVar6 == 0) {
      uVar8 = 8;
      goto LAB_140397217;
    }
  }
  uVar12 = *param_2;
  uVar4 = param_2[1];
  if (uVar3 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    uVar9 = uVar12;
    if (param_2[2] < uVar12) {
      uVar9 = 0;
    }
    uVar9 = param_2[2] - uVar9;
    uVar13 = uVar12 - uVar9;
    lVar16 = uVar3 - uVar13;
    if (uVar3 < uVar13 || lVar16 == 0) {
      lVar16 = 0;
      uVar10 = uVar9 + uVar3;
    }
    else {
      uVar10 = uVar12;
    }
    if (uVar9 != uVar10) {
      if (uVar3 < uVar13) {
        uVar13 = uVar3;
      }
      lVar14 = 0;
      lVar11 = 0;
      do {
        FUN_1403e1865(&local_80,*(undefined8 *)(uVar4 + uVar9 * 8 + lVar11));
        puVar2 = (undefined8 *)(uVar6 + 0x30 + lVar11 * 8);
        *puVar2 = local_50;
        puVar2[1] = uStack_48;
        puVar2 = (undefined8 *)(uVar6 + 0x20 + lVar11 * 8);
        *puVar2 = local_60;
        puVar2[1] = uStack_58;
        puVar2 = (undefined8 *)(uVar6 + 0x10 + lVar11 * 8);
        *puVar2 = local_70;
        puVar2[1] = uStack_68;
        puVar1 = (undefined4 *)(uVar6 + lVar11 * 8);
        *puVar1 = local_80;
        puVar1[1] = uStack_7c;
        puVar1[2] = uStack_78;
        puVar1[3] = uStack_74;
        lVar14 = lVar14 + -1;
        lVar11 = lVar11 + 8;
      } while (uVar13 * 8 != lVar11);
      uVar15 = -lVar14;
    }
    if (lVar16 != 0) {
      lVar14 = uVar6 + uVar15 * 0x40;
      uVar15 = uVar15 + (lVar16 * 8 - 8U >> 3) + 1;
      lVar11 = 0;
      do {
        FUN_1403e1865(&local_80,*(undefined8 *)(uVar4 + lVar11));
        puVar2 = (undefined8 *)(lVar14 + 0x30 + lVar11 * 8);
        *puVar2 = local_50;
        puVar2[1] = uStack_48;
        puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar11 * 8);
        *puVar2 = local_60;
        puVar2[1] = uStack_58;
        puVar2 = (undefined8 *)(lVar14 + 0x10 + lVar11 * 8);
        *puVar2 = local_70;
        puVar2[1] = uStack_68;
        puVar1 = (undefined4 *)(lVar14 + lVar11 * 8);
        *puVar1 = local_80;
        puVar1[1] = uStack_7c;
        puVar1[2] = uStack_78;
        puVar1[3] = uStack_74;
        lVar11 = lVar11 + 8;
      } while (lVar16 * 8 != lVar11);
    }
  }
  FUN_1400011d8(uVar12,uVar4,8,8);
  param_1[2] = uVar15;
  *param_1 = uVar7;
  param_1[1] = uVar6;
  return;
}


