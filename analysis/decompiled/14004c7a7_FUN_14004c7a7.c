// FUN_14004c7a7 @ 14004c7a7 size=172

void FUN_14004c7a7(longlong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_30;
  longlong local_28;
  
  local_30 = param_3 - param_2;
  if (local_30 < 0) {
    uVar3 = 0;
LAB_14004c7b8:
    FUN_14046a627(uVar3,local_30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (local_30 == 0) {
    lVar2 = 0;
    local_30 = 0;
    local_28 = 1;
  }
  else {
    local_28 = FUN_140361f10(0,local_30);
    if (local_28 == 0) {
      uVar3 = 1;
      goto LAB_14004c7b8;
    }
    lVar2 = 0;
    do {
      *(byte *)(local_28 + lVar2) =
           ((byte)(*(byte *)(param_2 + lVar2) + 0xbf) < 0x1a) << 5 | *(byte *)(param_2 + lVar2);
      lVar2 = lVar2 + 1;
    } while (local_30 != lVar2);
  }
  param_1[2] = lVar2;
  *param_1 = local_30;
  param_1[1] = local_28;
  return;
}


