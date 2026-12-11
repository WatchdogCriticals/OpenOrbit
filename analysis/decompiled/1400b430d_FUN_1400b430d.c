// FUN_1400b430d @ 1400b430d size=397

void FUN_1400b430d(ulonglong *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  lVar6 = *param_2;
  lVar5 = param_2[2];
  if (lVar6 == 0) {
    if (lVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)(param_2[3] - lVar5) >> 3;
    }
  }
  else {
    uVar4 = (ulonglong)(param_2[1] - lVar6) >> 3;
    if (lVar5 != 0) {
      uVar4 = uVar4 + ((ulonglong)(param_2[3] - lVar5) >> 3);
    }
  }
  uVar3 = uVar4 * 8;
  if (0x7ffffffffffffff8 < uVar3 || (byte)(uVar4 >> 0x3d) != 0) {
    uVar2 = 0;
LAB_1400b4386:
    FUN_14046a627(uVar2,uVar3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar3 == 0) {
    uStack_40 = 8;
    uVar4 = 0;
  }
  else {
    uStack_40 = FUN_140361f10(0,uVar3);
    if (uStack_40 == 0) {
      uVar2 = 8;
      goto LAB_1400b4386;
    }
  }
  local_38 = 0;
  local_48 = uVar4;
  if (lVar6 == 0) {
    if (lVar5 == 0) {
      local_38 = 0;
      goto LAB_1400b4450;
    }
    uVar3 = (ulonglong)(param_2[3] - lVar5) >> 3;
  }
  else {
    uVar3 = (ulonglong)(param_2[1] - lVar6) >> 3;
    if (lVar5 != 0) {
      uVar3 = uVar3 + ((ulonglong)(param_2[3] - lVar5) >> 3);
    }
  }
  if (uVar4 < uVar3) {
    FUN_14046c962(&local_48,0,uVar3,8,8);
  }
  else {
    local_38 = 0;
  }
  if ((lVar6 != 0) && (lVar6 != param_2[1])) {
    uVar4 = (ulonglong)(param_2[1] - lVar6) >> 3;
    do {
      *(longlong *)(uStack_40 + local_38 * 8) = lVar6;
      local_38 = local_38 + 1;
      lVar6 = lVar6 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if ((lVar5 != 0) && (lVar5 != param_2[3])) {
    uVar4 = (ulonglong)(param_2[3] - lVar5) >> 3;
    do {
      *(longlong *)(uStack_40 + local_38 * 8) = lVar5;
      local_38 = local_38 + 1;
      lVar5 = lVar5 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_1400b4450:
  param_1[2] = local_38;
  *param_1 = local_48;
  param_1[1] = uStack_40;
  return;
}


