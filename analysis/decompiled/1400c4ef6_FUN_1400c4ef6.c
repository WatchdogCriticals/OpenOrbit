// FUN_1400c4ef6 @ 1400c4ef6 size=248

void FUN_1400c4ef6(ulonglong *param_1,undefined1 *param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar7 = param_3 * 0x20;
  if (0x7ffffffffffffff8 < uVar7 || param_3 >> 0x3b != 0) {
    uVar6 = 0;
LAB_1400c4f30:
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
      goto LAB_1400c4f30;
    }
    uVar5 = param_3;
    if (param_3 != 0) {
      uVar9 = 0;
      uVar8 = param_3;
      do {
        if (uVar7 == uVar9) break;
        local_60 = CONCAT31(local_60._1_3_,*param_2);
        FUN_140004610(&uStack_58,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
        puVar2 = (undefined8 *)(uVar4 + 0x10 + uVar9);
        *puVar2 = local_50;
        puVar2[1] = uStack_48;
        puVar1 = (undefined4 *)(uVar4 + uVar9);
        *puVar1 = local_60;
        puVar1[1] = uStack_5c;
        puVar1[2] = uStack_58;
        puVar1[3] = uStack_54;
        uVar9 = uVar9 + 0x20;
        uVar8 = uVar8 - 1;
        param_2 = param_2 + 0x20;
      } while (uVar8 != 0);
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


