// FUN_140369c50 @ 140369c50 size=178

void FUN_140369c50(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong local_30;
  
  if (param_3 == 0) {
    local_30 = 1;
  }
  else {
    local_30 = FUN_140361f10(0,param_3);
    if (local_30 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(local_30,param_2,param_3);
  }
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (lVar1 == *(longlong *)(param_1 + 0x20)) {
    FUN_14047f450(param_1 + 0x20);
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  *(undefined8 *)(lVar2 + lVar1 * 0x28) = 0;
  *(longlong *)(lVar2 + 8 + lVar1 * 0x28) = param_3;
  *(longlong *)(lVar2 + 0x10 + lVar1 * 0x28) = local_30;
  *(longlong *)(lVar2 + 0x18 + lVar1 * 0x28) = param_3;
  *(undefined1 *)(lVar2 + 0x20 + lVar1 * 0x28) = 0;
  *(longlong *)(param_1 + 0x30) = lVar1 + 1;
  return;
}


