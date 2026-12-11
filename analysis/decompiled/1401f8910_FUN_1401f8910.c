// FUN_1401f8910 @ 1401f8910 size=347

void FUN_1401f8910(ulonglong *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined1 uVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 local_98 [4];
  undefined1 local_78 [24];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 local_47;
  
  lVar8 = param_3 * 0x58;
  if (0x1745d1745d1745d < param_3) {
    uVar6 = 0;
LAB_1401f8938:
    FUN_14046a627(uVar6,lVar8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (lVar8 == 0) {
    uVar3 = 8;
    uVar5 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,lVar8);
    if (uVar3 == 0) {
      uVar6 = 8;
      goto LAB_1401f8938;
    }
    uVar5 = param_3;
    if (param_3 != 0) {
      lVar11 = 0;
      uVar7 = param_3;
      do {
        if (lVar8 == lVar11) break;
        puVar10 = (undefined8 *)(uVar3 + lVar11);
        uVar6 = param_2[7];
        uVar1 = *(undefined1 *)(param_2 + 10);
        FUN_140004610(local_78,param_2[5],param_2[6]);
        lVar11 = lVar11 + 0x58;
        local_60 = uVar6;
        local_48 = uVar1;
        local_58 = param_2[8];
        local_47 = *(undefined1 *)((longlong)param_2 + 0x51);
        local_50 = param_2[9];
        local_98[0] = *param_2;
        local_98[1] = param_2[1];
        local_98[2] = param_2[2];
        local_98[3] = param_2[3];
        puVar9 = local_98;
        for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        uVar7 = uVar7 - 1;
        param_2 = param_2 + 0xb;
      } while (uVar7 != 0);
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar3;
  param_1[2] = param_3;
  return;
}


