// FUN_14007b6b9 @ 14007b6b9 size=249

void FUN_14007b6b9(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar6 = param_3 * 0x20;
  if (0x7ffffffffffffff8 < uVar6 || param_3 >> 0x3b != 0) {
    uVar5 = 0;
LAB_14007b6f3:
    FUN_14046a627(uVar5,uVar6);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar6 == 0) {
    uVar3 = 8;
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,uVar6);
    if (uVar3 == 0) {
      uVar5 = 8;
      goto LAB_14007b6f3;
    }
    uVar4 = param_3;
    if (param_3 != 0) {
      uVar8 = 0;
      uVar7 = param_3;
      do {
        if (uVar6 == uVar8) break;
        FUN_1403de402(&local_60,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
        uStack_48 = CONCAT31(uStack_48._1_3_,*(undefined1 *)(param_2 + 0x18));
        *(undefined8 *)(uVar3 + uVar8) = local_60;
        ((undefined8 *)(uVar3 + uVar8))[1] = uStack_58;
        puVar1 = (undefined4 *)(uVar3 + 0x10 + uVar8);
        *puVar1 = local_50;
        puVar1[1] = uStack_4c;
        puVar1[2] = uStack_48;
        puVar1[3] = uStack_44;
        uVar8 = uVar8 + 0x20;
        uVar7 = uVar7 - 1;
        param_2 = param_2 + 0x20;
      } while (uVar7 != 0);
    }
  }
  *param_1 = uVar4;
  param_1[1] = uVar3;
  param_1[2] = param_3;
  return;
}


