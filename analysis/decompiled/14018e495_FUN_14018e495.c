// FUN_14018e495 @ 14018e495 size=113

void FUN_14018e495(undefined1 *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_3 < 0) {
    uVar4 = 0;
LAB_14018e4a8:
    FUN_14046a627(uVar4,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_3 == 0) {
    lVar2 = 1;
    lVar3 = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      uVar4 = 1;
      goto LAB_14018e4a8;
    }
    FUN_140469a10(lVar2,param_2,param_3);
    lVar3 = param_3;
  }
  *param_1 = 3;
  *(longlong *)(param_1 + 8) = lVar3;
  *(longlong *)(param_1 + 0x10) = lVar2;
  *(longlong *)(param_1 + 0x18) = param_3;
  return;
}


