// FUN_1403baedb @ 1403baedb size=556

void FUN_1403baedb(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  uint *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined2 local_48;
  undefined6 uStack_46;
  
  uVar11 = param_3 * 0x38;
  if (0x249249249249249 < param_3) {
    uVar9 = 0;
LAB_1403bb14a:
    FUN_14046a627(uVar9,uVar11);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (uVar11 == 0) {
    uVar4 = 8;
    uVar11 = 0;
  }
  else {
    uVar5 = param_3;
    uVar4 = FUN_140361f10(0,uVar11);
    if (uVar4 == 0) {
      uVar9 = 8;
      goto LAB_1403bb14a;
    }
    if (param_3 != 0) {
      lVar12 = uVar11 + param_2;
      lVar13 = 0;
      uVar10 = param_3;
      do {
        if (param_2 == lVar12) break;
        FUN_140004610(&local_78,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
        uVar1 = *(ulonglong *)(param_2 + 0x28);
        uVar11 = uVar1 * 0x20;
        if (0x7ffffffffffffff8 < uVar11 || uVar1 >> 0x3b != 0) {
          uVar9 = 0;
          uVar11 = uVar5;
          goto LAB_1403bb14a;
        }
        if (uVar11 == 0) {
          uVar5 = 8;
          uVar6 = 0;
        }
        else {
          puVar2 = *(uint **)(param_2 + 0x20);
          uVar5 = FUN_140361f10(0,uVar11);
          if (uVar5 == 0) {
            uVar9 = 8;
            goto LAB_1403bb14a;
          }
          uVar6 = uVar1;
          if ((uVar1 != 0) && (uVar11 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001403baffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(&DAT_140586ef8 + *(int *)(&DAT_140586ef8 + (ulonglong)*puVar2 * 4)))();
            return;
          }
        }
        uVar10 = uVar10 - 1;
        lVar7 = lVar13 * 0x38;
        lVar13 = lVar13 + 1;
        puVar8 = (undefined4 *)(lVar7 + uVar4);
        local_48 = *(undefined2 *)(param_2 + 0x30);
        param_2 = param_2 + 0x38;
        *(ulonglong *)(puVar8 + 8) = uVar5;
        *(ulonglong *)(puVar8 + 10) = uVar1;
        *(undefined8 *)(puVar8 + 4) = local_68;
        *(ulonglong *)(puVar8 + 6) = uVar6;
        *puVar8 = local_78;
        puVar8[1] = uStack_74;
        puVar8[2] = uStack_70;
        puVar8[3] = uStack_6c;
        *(ulonglong *)(puVar8 + 0xc) = CONCAT62(uStack_46,local_48);
        local_60 = uVar6;
        local_58 = uVar5;
        local_50 = uVar1;
      } while (uVar10 != 0);
    }
    uVar11 = param_3;
  }
  *param_1 = uVar11;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


