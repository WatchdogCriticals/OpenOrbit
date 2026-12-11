// FUN_140001770 @ 140001770 size=539

void FUN_140001770(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulonglong local_98;
  ulonglong local_90;
  longlong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong *local_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_78 = param_2;
  uStack_70 = param_3;
  FUN_14001c9f0(&local_98,&local_78);
  uVar3 = local_90;
  uVar2 = local_98;
  if (local_98 == 0) {
    local_98 = 1;
    local_90 = 0;
LAB_1400017ec:
    param_1[1] = local_98;
    param_1[2] = local_90;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  if (local_80 == 0) goto LAB_1400017ec;
  local_68 = param_1;
  if (param_3 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = FUN_140361f10(0,param_3);
    if (uVar5 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  local_50 = 0;
  local_60 = param_3;
  uStack_58 = uVar5;
  if (param_3 < uVar3) {
    FUN_14046a690(&local_60,0,uVar3);
  }
  else {
    uVar6 = 0;
    if (uVar3 == 0) goto LAB_140001834;
  }
  uVar6 = local_50;
  uVar5 = uStack_58;
  param_3 = local_60;
  FUN_140469a10(uStack_58 + local_50,uVar2,uVar3);
LAB_140001834:
  local_50 = uVar6 + uVar3;
  if (param_3 - local_50 < 3) {
    FUN_14046a690(&local_60,local_50,3);
    uVar5 = uStack_58;
  }
  *(undefined1 *)(uVar5 + 2 + local_50) = 0xbd;
  *(undefined2 *)(uVar5 + local_50) = 0xbfef;
  local_50 = local_50 + 3;
  local_a8 = (undefined4)local_78;
  uStack_a4 = local_78._4_4_;
  uStack_a0 = (undefined4)uStack_70;
  uStack_9c = uStack_70._4_4_;
  do {
    uVar6 = local_50;
    FUN_14001c9f0(&local_98,&local_a8);
    lVar4 = local_80;
    uVar3 = local_90;
    uVar2 = local_98;
    if (local_98 == 0) {
      local_68[2] = local_50;
      *local_68 = local_60;
      local_68[1] = uStack_58;
      return;
    }
    if (local_60 - uVar6 < local_90) {
      FUN_14046a690(&local_60,uVar6,local_90);
      uVar6 = local_50;
      uVar5 = uStack_58;
LAB_1400018a1:
      FUN_140469a10(uVar5 + uVar6,uVar2,uVar3);
    }
    else if (local_90 != 0) goto LAB_1400018a1;
    local_50 = uVar6 + uVar3;
    if (lVar4 != 0) {
      if (local_60 - local_50 < 3) {
        FUN_14046a690(&local_60,local_50,3);
        uVar5 = uStack_58;
      }
      *(undefined1 *)(uVar5 + 2 + local_50) = 0xbd;
      *(undefined2 *)(uVar5 + local_50) = 0xbfef;
      local_50 = local_50 + 3;
    }
  } while( true );
}


