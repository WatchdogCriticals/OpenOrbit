// FUN_140087ad0 @ 140087ad0 size=184

void FUN_140087ad0(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (param_4 < 0) {
    uVar3 = 0;
LAB_140087ae5:
    FUN_14046a627(uVar3,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_4 == 0) {
    lVar2 = 1;
    lVar4 = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_4);
    if (lVar2 == 0) {
      uVar3 = 1;
      goto LAB_140087ae5;
    }
    FUN_140469a10(lVar2,param_3,param_4);
    lVar4 = param_4;
  }
  if (*(longlong *)(param_2 + 0xe0) != -1) {
    FUN_1400011d8(*(longlong *)(param_2 + 0xe0),*(undefined8 *)(param_2 + 0xe8),1,1);
  }
  *(longlong *)(param_2 + 0xe0) = lVar4;
  *(longlong *)(param_2 + 0xe8) = lVar2;
  *(longlong *)(param_2 + 0xf0) = param_4;
  FUN_140469a10(param_1,param_2,0x270);
  return;
}


