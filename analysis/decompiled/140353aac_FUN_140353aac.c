// FUN_140353aac @ 140353aac size=530

void FUN_140353aac(undefined8 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  undefined1 local_40;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  local_60 = 0;
  local_88 = 0;
  uStack_80 = 1;
  local_78 = 0;
  local_40 = 0x80;
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      local_60 = uVar4;
      if ((0x20 < (ulonglong)*(byte *)(uVar1 + uVar4)) ||
         ((0x100002600U >> ((ulonglong)*(byte *)(uVar1 + uVar4) & 0x3f) & 1) == 0))
      goto LAB_140353b36;
      uVar4 = uVar4 + 1;
    } while (uVar2 != uVar4);
    local_60 = uVar2;
  }
LAB_140353b36:
  local_70 = uVar1;
  local_68 = uVar2;
  uStack_58 = local_60;
  local_50 = uVar1;
  local_48 = uVar2;
  uVar4 = FUN_14034eb37();
  if (uVar4 == 0) {
    uVar4 = local_60 - uStack_58;
    if (((local_60 < uStack_58) || (local_48 < local_60)) ||
       ((uStack_58 != local_48 &&
        (((uStack_58 != 0 && (*(char *)(local_50 + uStack_58) < -0x40)) ||
         ((local_60 != local_48 && (*(char *)(local_50 + local_60) < -0x40)))))))) {
      FUN_14046c1c0(local_50);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar8 = local_50 + uStack_58;
    uVar5 = FUN_140350c98(&local_88);
    if (uVar5 != 0) {
      uVar4 = uVar5;
      lVar8 = 0;
    }
  }
  else {
    lVar8 = 0;
  }
  uVar5 = uStack_80;
  FUN_1400011d8(local_88,uStack_80,1,1);
  if (lVar8 == 0) {
    param_1[1] = uVar4;
    *param_1 = 0;
  }
  else {
    if (uVar2 <= uVar4) {
      local_78 = param_2[2];
      local_88 = *param_2;
      uStack_80 = param_2[1];
      uVar7 = FUN_14034f6f0();
      *param_1 = uVar7;
      param_1[1] = uVar5;
      return;
    }
    if (uVar4 == 0) {
      lVar6 = 1;
      local_88 = 0;
    }
    else {
      lVar6 = FUN_140361f10(0,uVar4);
      if (lVar6 == 0) {
        FUN_14046a627(1,uVar4);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(lVar6,lVar8,uVar4);
      local_88 = uVar4;
      uVar5 = lVar8;
    }
    uStack_80 = lVar6;
    local_78 = uVar4;
    uVar7 = FUN_14034f6f0();
    *param_1 = uVar7;
    param_1[1] = uVar5;
  }
  FUN_1400011d8(*param_2,uVar1,1,1);
  return;
}


