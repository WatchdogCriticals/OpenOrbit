// FUN_1403893e6 @ 1403893e6 size=145

void FUN_1403893e6(longlong *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar2 = param_3 * 2;
  if (0x7ffffffffffffffe < uVar2 || param_3 < 0) {
    uVar4 = 0;
LAB_140389412:
    FUN_14046a627(uVar4,uVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar2 == 0) {
    lVar3 = 2;
    lVar5 = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,uVar2);
    lVar5 = param_3;
    if (lVar3 == 0) {
      uVar4 = 2;
      goto LAB_140389412;
    }
  }
  *param_1 = lVar5;
  param_1[1] = lVar3;
  param_1[2] = 0;
  if (param_3 != 0) {
    FUN_140469a10(lVar3,param_2,uVar2);
    param_1[2] = param_3;
  }
  return;
}


