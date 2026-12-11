// FUN_1401dda0f @ 1401dda0f size=279

void FUN_1401dda0f(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined2 local_48;
  undefined6 uStack_46;
  
  lVar7 = param_3 * 0x38;
  if (0x249249249249249 < param_3) {
    uVar6 = 0;
LAB_1401dda34:
    FUN_14046a627(uVar6,lVar7);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (lVar7 == 0) {
    uVar4 = 8;
    uVar5 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,lVar7);
    if (uVar4 == 0) {
      uVar6 = 8;
      goto LAB_1401dda34;
    }
    uVar5 = param_3;
    if (param_3 != 0) {
      lVar8 = 0;
      uVar9 = param_3;
      do {
        if (lVar7 == lVar8) break;
        FUN_140004610(&local_78,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
        FUN_140004610(&uStack_60,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
        local_48 = *(undefined2 *)(param_2 + 0x30);
        puVar2 = (undefined8 *)(uVar4 + 0x20 + lVar8);
        *puVar2 = local_58;
        puVar2[1] = uStack_50;
        puVar2 = (undefined8 *)(uVar4 + 0x10 + lVar8);
        *puVar2 = local_68;
        puVar2[1] = uStack_60;
        puVar1 = (undefined4 *)(uVar4 + lVar8);
        *puVar1 = local_78;
        puVar1[1] = uStack_74;
        puVar1[2] = uStack_70;
        puVar1[3] = uStack_6c;
        *(ulonglong *)(uVar4 + 0x30 + lVar8) = CONCAT62(uStack_46,local_48);
        lVar8 = lVar8 + 0x38;
        uVar9 = uVar9 - 1;
        param_2 = param_2 + 0x38;
      } while (uVar9 != 0);
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


