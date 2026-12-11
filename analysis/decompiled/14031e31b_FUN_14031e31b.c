// FUN_14031e31b @ 14031e31b size=321

void FUN_14031e31b(ulonglong *param_1,longlong *param_2,ulonglong param_3)

{
  undefined2 uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  uVar8 = param_3 * 0x20;
  if (0x7ffffffffffffff8 < uVar8 || param_3 >> 0x3b != 0) {
    uVar7 = 0;
LAB_14031e355:
    FUN_14046a627(uVar7,uVar8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar8 == 0) {
    uVar4 = 8;
    uVar6 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,uVar8);
    if (uVar4 == 0) {
      uVar7 = 8;
      goto LAB_14031e355;
    }
    uVar6 = param_3;
    if (param_3 != 0) {
      uVar9 = 0;
      uVar10 = param_3;
      do {
        if (uVar8 == uVar9) break;
        lVar3 = param_2[3];
        uVar1 = *(undefined2 *)((longlong)param_2 + 0x1a);
        if (*param_2 == -1) {
          local_70 = 0xffffffffffffffff;
          uStack_68 = param_2[1];
          local_60 = param_2[2];
        }
        else {
          FUN_1403de402(&local_70);
        }
        uVar10 = uVar10 - 1;
        param_2 = param_2 + 4;
        puVar5 = (undefined4 *)(uVar9 + uVar4);
        local_48 = local_60;
        local_58 = (undefined4)local_70;
        uStack_54 = local_70._4_4_;
        uStack_50 = (undefined4)uStack_68;
        uStack_4c = uStack_68._4_4_;
        *(longlong *)(puVar5 + 4) = local_60;
        *puVar5 = (undefined4)local_70;
        puVar5[1] = local_70._4_4_;
        puVar5[2] = (undefined4)uStack_68;
        puVar5[3] = uStack_68._4_4_;
        *(short *)(puVar5 + 6) = (short)lVar3;
        *(undefined2 *)((longlong)puVar5 + 0x1a) = uVar1;
        uVar9 = uVar9 + 0x20;
      } while (uVar10 != 0);
    }
  }
  *param_1 = uVar6;
  param_1[1] = uVar4;
  param_1[2] = param_3;
  return;
}


