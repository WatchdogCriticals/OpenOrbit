// FUN_14032418a @ 14032418a size=247

void FUN_14032418a(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar7 = param_3 * 0x20;
  if (0x7ffffffffffffff8 < uVar7 || param_3 >> 0x3b != 0) {
    uVar6 = 0;
LAB_1403241c4:
    FUN_14046a627(uVar6,uVar7);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (uVar7 == 0) {
    uVar4 = 8;
    uVar5 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,uVar7);
    if (uVar4 == 0) {
      uVar6 = 8;
      goto LAB_1403241c4;
    }
    uVar5 = param_3;
    if (param_3 != 0) {
      uVar9 = 0;
      uVar8 = param_3;
      do {
        if (uVar7 == uVar9) break;
        uVar2 = *(undefined4 *)(param_2 + 0x18);
        FUN_1403de402(&local_60,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
        *(undefined8 *)(uVar4 + uVar9) = local_60;
        ((undefined8 *)(uVar4 + uVar9))[1] = uStack_58;
        puVar1 = (undefined4 *)(uVar4 + 0x10 + uVar9);
        *puVar1 = local_50;
        puVar1[1] = uStack_4c;
        puVar1[2] = uVar2;
        puVar1[3] = uStack_44;
        uVar9 = uVar9 + 0x20;
        uVar8 = uVar8 - 1;
        param_2 = param_2 + 0x20;
        uStack_48 = uVar2;
      } while (uVar8 != 0);
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


