// FUN_1402d4593 @ 1402d4593 size=158

void FUN_1402d4593(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_4 < 0) {
    uVar4 = 0;
LAB_1402d45a8:
    FUN_14046a627(uVar4,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_4 == 0) {
    lVar2 = 1;
    lVar3 = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_4);
    if (lVar2 == 0) {
      uVar4 = 1;
      goto LAB_1402d45a8;
    }
    FUN_140469a10(lVar2,param_3,param_4);
    lVar3 = param_4;
  }
  FUN_1400011d8(param_2[9],param_2[10],1,1);
  param_2[9] = lVar3;
  param_2[10] = lVar2;
  param_2[0xb] = param_4;
  for (lVar3 = 0xd; lVar3 != 0; lVar3 = lVar3 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


