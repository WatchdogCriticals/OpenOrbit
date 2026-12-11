// FUN_1400befc1 @ 1400befc1 size=141

void FUN_1400befc1(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar1 = param_2[2];
  if (lVar1 < 0) {
    uVar5 = 0;
LAB_1400befd7:
    FUN_14046a627(uVar5,lVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar5 = param_2[1];
  if (lVar1 == 0) {
    lVar3 = 1;
    lVar4 = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,lVar1);
    if (lVar3 == 0) {
      uVar5 = 1;
      goto LAB_1400befd7;
    }
    FUN_140469a10(lVar3,uVar5,lVar1);
    lVar4 = lVar1;
  }
  *param_1 = lVar4;
  param_1[1] = lVar3;
  param_1[2] = lVar1;
  FUN_1400011d8(*param_2,uVar5,1,1);
  return;
}


