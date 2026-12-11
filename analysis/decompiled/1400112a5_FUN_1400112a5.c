// FUN_1400112a5 @ 1400112a5 size=154

void FUN_1400112a5(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_3 == 0) {
    lVar2 = 1;
    uVar3 = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar2,param_2,param_3);
    uVar3 = param_3;
  }
  uVar4 = 0x3f;
  if (uVar3 >> 10 != 0) {
    for (; (uVar3 >> 10) >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar5 = (uVar4 ^ 0xffffffffffffffc0) + 0x41;
  uVar4 = 7;
  if (uVar5 < 7) {
    uVar4 = uVar5;
  }
  *param_1 = lVar2;
  param_1[1] = param_3;
  param_1[2] = uVar3;
  param_1[3] = (uVar4 & 0xffffffff) * 4 + 1;
  return;
}


