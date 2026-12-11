// FUN_14018bfcc @ 14018bfcc size=396

void FUN_14018bfcc(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 local_88 [3];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar2 = param_3 * 0x48;
  if (0x1c71c71c71c71c7 < param_3) {
    uVar6 = 0;
LAB_14018bffc:
    FUN_14046a627(uVar6,lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar2 == 0) {
    uVar3 = 8;
    uVar5 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,lVar2);
    if (uVar3 == 0) {
      uVar6 = 8;
      goto LAB_14018bffc;
    }
    uVar5 = param_3;
    if (param_3 != 0) {
      lVar11 = 0;
      uVar9 = param_3;
      lVar10 = param_2;
      do {
        if (lVar2 == lVar11) break;
        FUN_140004610(&local_b8,*(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar10 + 0x10));
        FUN_140004610(&local_a0,*(undefined8 *)(lVar10 + 0x20),*(undefined8 *)(lVar10 + 0x28));
        if (*(longlong *)(lVar10 + 0x30) == -1) {
          local_d0 = 0xffffffffffffffff;
        }
        else {
          FUN_140004610(&local_d0,*(undefined8 *)(param_2 + 0x38 + lVar11),
                        *(undefined8 *)(param_2 + 0x40 + lVar11));
        }
        uVar9 = uVar9 - 1;
        lVar10 = lVar10 + 0x48;
        local_88[2] = local_a8;
        local_88[0] = local_b8;
        local_88[1] = uStack_b0;
        local_60 = local_90;
        local_70 = local_a0;
        uStack_6c = uStack_9c;
        uStack_68 = uStack_98;
        uStack_64 = uStack_94;
        local_48 = local_c0;
        local_58 = local_d0;
        local_50 = local_c8;
        puVar7 = local_88;
        puVar8 = (undefined8 *)(uVar3 + lVar11);
        for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        lVar11 = lVar11 + 0x48;
      } while (uVar9 != 0);
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar3;
  param_1[2] = param_3;
  return;
}


