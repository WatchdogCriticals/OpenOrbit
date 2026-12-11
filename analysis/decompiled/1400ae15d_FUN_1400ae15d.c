// FUN_1400ae15d @ 1400ae15d size=156

void FUN_1400ae15d(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  cVar2 = FUN_1403de293(param_2,param_3);
  if (cVar2 == '\0') {
    if (param_3 < 0) {
      uVar5 = 0;
LAB_1400ae196:
      FUN_14046a627(uVar5,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_3 == 0) {
      lVar3 = 1;
      lVar4 = 0;
    }
    else {
      lVar3 = FUN_140361f10(0,param_3);
      if (lVar3 == 0) {
        uVar5 = 1;
        goto LAB_1400ae196;
      }
      FUN_140469a10(lVar3,param_2,param_3);
      lVar4 = param_3;
    }
    *param_1 = 0x8000000000000025;
    param_1[1] = lVar4;
    param_1[2] = lVar3;
    param_1[3] = param_3;
  }
  else {
    param_1[1] = param_2;
    param_1[2] = param_3;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


