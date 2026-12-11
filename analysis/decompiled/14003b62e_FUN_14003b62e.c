// FUN_14003b62e @ 14003b62e size=251

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14003b62e(undefined8 param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 local_1028 [4088];
  undefined8 uStack_30;
  
  uStack_30 = 0x14003b63f;
  uVar3 = param_2 - (param_2 >> 1);
  uVar6 = 2000000;
  if (param_2 < 2000000) {
    uVar6 = param_2;
  }
  if (uVar6 < uVar3) {
    uVar6 = uVar3;
  }
  if (uVar6 < 0x401) {
    FUN_14003b8dd(param_1,param_2,local_1028,0x400,param_2 < 0x41);
    return;
  }
  uVar1 = uVar6 * 4;
  if (uVar1 < 0x7ffffffffffffffd && uVar3 >> 0x3e == 0) {
    lVar4 = FUN_140361f10(0,uVar1);
    if (lVar4 != 0) {
      FUN_14003b8dd(param_1,param_2,lVar4,uVar6,param_2 < 0x41);
      FUN_1400011d8(uVar6,lVar4,4,4);
      return;
    }
    uVar5 = 4;
  }
  else {
    uVar5 = 0;
  }
  FUN_14046a627(uVar5,uVar1);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


