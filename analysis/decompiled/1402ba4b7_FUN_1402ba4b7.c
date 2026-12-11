// FUN_1402ba4b7 @ 1402ba4b7 size=346

void FUN_1402ba4b7(ulonglong *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined7 uStack_47;
  
  lVar4 = param_3 * 0x48;
  if (0x1c71c71c71c71c7 < param_3) {
    uVar9 = 0;
LAB_1402ba4e7:
    FUN_14046a627(uVar9,lVar4);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (lVar4 == 0) {
    uVar7 = 8;
    uVar8 = 0;
  }
  else {
    uVar7 = FUN_140361f10(0,lVar4);
    if (uVar7 == 0) {
      uVar9 = 8;
      goto LAB_1402ba4e7;
    }
    uVar8 = param_3;
    if (param_3 != 0) {
      lVar10 = 0;
      uVar11 = param_3;
      do {
        if (lVar4 == lVar10) break;
        (**(code **)param_2[4])(local_68,param_2 + 7,param_2[5],param_2[6]);
        local_48 = *(undefined1 *)(param_2 + 8);
        uVar9 = param_2[1];
        uVar5 = param_2[2];
        uVar6 = param_2[3];
        *(undefined8 *)(uVar7 + lVar10) = *param_2;
        ((undefined8 *)(uVar7 + lVar10))[1] = uVar9;
        puVar1 = (undefined8 *)(uVar7 + 0x10 + lVar10);
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
        local_98 = local_68._0_4_;
        uStack_94 = local_68._4_4_;
        uStack_90 = local_68._8_4_;
        uStack_8c = local_68._12_4_;
        puVar2 = (undefined4 *)(uVar7 + 0x20 + lVar10);
        *puVar2 = local_98;
        puVar2[1] = uStack_94;
        puVar2[2] = uStack_90;
        puVar2[3] = uStack_8c;
        puVar1 = (undefined8 *)(uVar7 + 0x30 + lVar10);
        *puVar1 = local_58;
        puVar1[1] = uStack_50;
        *(ulonglong *)(uVar7 + 0x40 + lVar10) = CONCAT71(uStack_47,local_48);
        lVar10 = lVar10 + 0x48;
        uVar11 = uVar11 - 1;
        param_2 = param_2 + 9;
      } while (uVar11 != 0);
    }
  }
  *param_1 = uVar8;
  param_1[1] = uVar7;
  param_1[2] = param_3;
  return;
}


