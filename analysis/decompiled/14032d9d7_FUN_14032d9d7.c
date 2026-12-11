// FUN_14032d9d7 @ 14032d9d7 size=257

void FUN_14032d9d7(ulonglong *param_1,longlong *param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  lVar3 = param_3 * 0x18;
  if (0x555555555555555 < param_3) {
    uVar5 = 0;
LAB_14032da04:
    FUN_14046a627(uVar5,lVar3);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (lVar3 == 0) {
    uVar4 = 8;
    uVar6 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,lVar3);
    if (uVar4 == 0) {
      uVar5 = 8;
      goto LAB_14032da04;
    }
    if (param_3 != 0) {
      lVar7 = 0;
      uVar6 = param_3;
      do {
        if (lVar3 == lVar7) break;
        if (*param_2 == -1) {
          local_70 = 0xffffffffffffffff;
          uStack_68 = param_2[1];
          local_60 = param_2[2];
        }
        else {
          FUN_1403de402(&local_70);
        }
        uVar6 = uVar6 - 1;
        param_2 = param_2 + 3;
        puVar1 = (undefined4 *)(uVar4 + lVar7);
        local_48 = local_60;
        local_58 = (undefined4)local_70;
        uStack_54 = local_70._4_4_;
        uStack_50 = (undefined4)uStack_68;
        uStack_4c = uStack_68._4_4_;
        *(longlong *)(puVar1 + 4) = local_60;
        *puVar1 = (undefined4)local_70;
        puVar1[1] = local_70._4_4_;
        puVar1[2] = (undefined4)uStack_68;
        puVar1[3] = uStack_68._4_4_;
        lVar7 = lVar7 + 0x18;
      } while (uVar6 != 0);
    }
    uVar6 = param_3;
  }
  *param_1 = uVar6;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


