// FUN_1403e951f @ 1403e951f size=250

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1403e951f(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 local_1028 [4088];
  undefined8 uStack_30;
  
  uStack_30 = 0x1403e9530;
  uVar2 = param_2 - (param_2 >> 1);
  uVar5 = 500000;
  if (param_2 < 500000) {
    uVar5 = param_2;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  if (uVar5 < 0x101) {
    FUN_1403e9619(param_1,param_2,local_1028,0x100,param_2 < 0x41);
    return;
  }
  uVar6 = uVar5 * 0x10;
  if (uVar6 < 0x7ffffffffffffff9 && uVar2 >> 0x3c == 0) {
    lVar3 = FUN_140361f10(0,uVar6);
    if (lVar3 != 0) {
      FUN_1403e9619(param_1,param_2,lVar3,uVar5,param_2 < 0x41);
      FUN_1400011d8(uVar5,lVar3,8,0x10);
      return;
    }
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  FUN_14046a627(uVar4,uVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


