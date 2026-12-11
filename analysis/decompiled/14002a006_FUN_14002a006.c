// FUN_14002a006 @ 14002a006 size=387

void FUN_14002a006(undefined2 *param_1,char *param_2)

{
  undefined1 uVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  undefined **ppuVar7;
  undefined4 local_50;
  undefined2 local_4c;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar2 = CONCAT71((int7)((ulonglong)in_RAX >> 8),*param_2);
  ppuVar4 = *(undefined ***)(param_2 + 0x10);
  if (*param_2 == -1) {
    ppuVar7 = *(undefined ***)(param_2 + 0x30);
    if (ppuVar4 != (undefined **)0x0 && ppuVar7 != (undefined **)0x0) {
      *param_1 = 0x5ff;
LAB_14002a138:
      (*(code *)ppuVar4[4])
                (*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x18),
                 *(undefined8 *)(param_2 + 0x20));
LAB_14002a14a:
      if (ppuVar7 == (undefined **)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014002a162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)ppuVar7[4])
                (*(undefined8 *)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x38),
                 *(undefined8 *)(param_2 + 0x40));
      return;
    }
    if (ppuVar4 == (undefined **)0x0) {
      local_28 = 0;
      uStack_20 = 0;
      ppuVar4 = &PTR_LAB_1404bfa38;
      uVar3 = 1;
      uVar1 = 0;
      goto LAB_14002a092;
    }
    uVar2 = 0;
  }
  else {
    if (ppuVar4 == (undefined **)0x0) {
      *param_1 = 0x6ff;
      FUN_14002a189(uVar2 & 0xffffffff,*(undefined8 *)(param_2 + 8));
      ppuVar7 = *(undefined ***)(param_2 + 0x30);
      goto LAB_14002a14a;
    }
    ppuVar7 = *(undefined ***)(param_2 + 0x30);
    if (ppuVar7 == (undefined **)0x0) {
      *param_1 = 0x7ff;
      FUN_14002a189(uVar2 & 0xffffffff,*(undefined8 *)(param_2 + 8));
      ppuVar7 = (undefined **)0x0;
      goto LAB_14002a138;
    }
    uStack_40 = (undefined7)((ulonglong)*(undefined8 *)(param_2 + 8) >> 8);
    uStack_48 = (undefined7)*(undefined8 *)(param_2 + 1);
    local_41 = (undefined1)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x38);
  }
  uVar1 = (undefined1)uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  local_28 = *(undefined8 *)(param_2 + 0x20);
  uStack_20 = *(undefined8 *)(param_2 + 0x28);
LAB_14002a092:
  if (ppuVar7 == (undefined **)0x0) {
    local_38 = 0;
    uStack_30 = 0;
    ppuVar7 = &PTR_LAB_1404bfa38;
    uVar5 = 1;
    uVar6 = 0xffff;
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    local_38 = *(undefined8 *)(param_2 + 0x40);
    uStack_30 = *(undefined8 *)(param_2 + 0x48);
    uVar6 = *(undefined2 *)(param_2 + 0x50);
    local_4c = *(undefined2 *)(param_2 + 0x56);
    local_50 = *(undefined4 *)(param_2 + 0x52);
  }
  *(undefined1 *)param_1 = uVar1;
  *(ulonglong *)((longlong)param_1 + 1) = CONCAT17(local_41,uStack_48);
  *(ulonglong *)(param_1 + 4) = CONCAT71(uStack_40,local_41);
  *(undefined ***)(param_1 + 8) = ppuVar4;
  *(undefined8 *)(param_1 + 0xc) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = local_28;
  *(undefined8 *)(param_1 + 0x14) = uStack_20;
  *(undefined ***)(param_1 + 0x18) = ppuVar7;
  *(undefined8 *)(param_1 + 0x1c) = uVar5;
  *(undefined8 *)(param_1 + 0x20) = local_38;
  *(undefined8 *)(param_1 + 0x24) = uStack_30;
  param_1[0x28] = uVar6;
  *(undefined4 *)(param_1 + 0x29) = local_50;
  param_1[0x2b] = local_4c;
  return;
}


