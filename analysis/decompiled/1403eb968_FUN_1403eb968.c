// FUN_1403eb968 @ 1403eb968 size=230

void FUN_1403eb968(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  lVar3 = param_3 * 0x18;
  if (0x555555555555555 < param_3) {
    uVar6 = 0;
LAB_1403eb995:
    FUN_14046a627(uVar6,lVar3);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (lVar3 == 0) {
    uVar4 = 8;
    uVar5 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,lVar3);
    if (uVar4 == 0) {
      uVar6 = 8;
      goto LAB_1403eb995;
    }
    uVar5 = param_3;
    if (param_3 != 0) {
      lVar8 = 0;
      uVar7 = param_3;
      do {
        if (lVar3 == lVar8) break;
        FUN_140004610(&local_58,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
        *(undefined8 *)(uVar4 + 0x10 + lVar8) = local_48;
        puVar1 = (undefined4 *)(uVar4 + lVar8);
        *puVar1 = local_58;
        puVar1[1] = uStack_54;
        puVar1[2] = uStack_50;
        puVar1[3] = uStack_4c;
        lVar8 = lVar8 + 0x18;
        uVar7 = uVar7 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar7 != 0);
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


