// FUN_140348b5c @ 140348b5c size=170

void FUN_140348b5c(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  
  if (*param_2 == -1) {
    lVar1 = param_2[2];
    if (lVar1 < 0) {
      uVar4 = 0;
LAB_140348b90:
      FUN_14046a627(uVar4,lVar1);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (lVar1 == 0) {
      local_30 = 1;
      local_38 = 0;
    }
    else {
      lVar2 = param_2[1];
      local_30 = FUN_140361f10(0,lVar1);
      if (local_30 == 0) {
        uVar4 = 1;
        goto LAB_140348b90;
      }
      FUN_140469a10(local_30,lVar2,lVar1);
      local_38 = lVar1;
    }
    local_28 = lVar1;
  }
  else {
    FUN_140004610(&local_38,param_2[1],param_2[2]);
  }
  param_1[2] = local_28;
  *param_1 = local_38;
  param_1[1] = local_30;
  return;
}


