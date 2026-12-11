// FUN_140352579 @ 140352579 size=126

void FUN_140352579(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_3 < 0) {
    uVar3 = 0;
LAB_14035258c:
    FUN_14046a627(uVar3,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_3 != 0) {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      uVar3 = 1;
      goto LAB_14035258c;
    }
    FUN_140469a10(lVar2,param_2,param_3);
  }
  uVar3 = FUN_14034f6f0();
  *param_1 = uVar3;
  param_1[1] = param_2;
  return;
}


